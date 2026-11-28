"""Render double spine track for every game track element, straight from the game's own vehicle path data.

For each element, variant (plain / chain / cable) and direction:
  * the centreline comes from VehicleSubpositionData (the exact path trains follow), smoothed
  * roll comes from the vehicle roll data (45 deg banks etc.)
  * the piece is rendered once, then each pixel is assigned to the track tile (sequence) its surface point lies on
  * one sprite per (element, variant, direction, sequence), plus a bounding box and support info
Outputs (in OUTDIR):
  img/<n>.png            palette sprites (deduplicated)
  sprites.json           entries to append to resources/tracks/sprites.json
  table.json             per element/variant/direction/sequence: sprite index, bbox, support extra height
"""
import math, os, sys, json, hashlib
MYARGS=sys.argv[1:]; sys.argv=["x","none"]
from all3 import *          # build3, tyres, BANK, dsr render helpers
import all4, all9

DUMP=json.load(open('../dstool/dump.json'))
EN=json.load(open('../dstool/enums.json'))
ENAME={v:k for k,v in EN['elem'].items() if k!='count'}
GNAME={v:k for k,v in EN['group'].items()}
EN_GROUPNAME=GNAME
OUTDIR=os.environ.get('OUTDIR','game')
os.makedirs(OUTDIR+'/img',exist_ok=True)

ROLL={0:0,1:22.5,2:45,3:-22.5,4:-45,5:67.5,6:90,7:112.5,8:135,9:157.5,10:-67.5,11:-90,12:-112.5,13:-135,14:-157.5}

def gauss_smooth(vals, sigma):
    """Smooth a 1-D list; odd reflection at both ends keeps the end values and end slopes."""
    n=len(vals)
    if n<3 or sigma<=0: return list(vals)
    r=int(3*sigma)+1
    w=[math.exp(-0.5*(k/sigma)**2) for k in range(-r,r+1)]
    def at(i):
        if i<0: return 2*vals[0]-vals[min(n-1,-i)]
        if i>=n: return 2*vals[-1]-vals[max(0,2*(n-1)-i)]
        return vals[i]
    out=[]
    for i in range(n):
        s=0.0; ws=0.0
        for k,wk in zip(range(-r,r+1),w):
            s+=wk*at(i+k); ws+=wk
        out.append(s/ws)
    out[0]=vals[0]; out[-1]=vals[-1]
    return out

def path_from_sub(sub, extend=0.5):
    """sub: list of [x,y,z,yaw,pitch,roll]. Returns dense path [(p,T,lat)] (lat already rolled)."""
    # drop consecutive duplicates
    pts=[]
    for e in sub:
        if pts and pts[-1][:3]==e[:3]:
            pts[-1]=e; continue
        pts.append(e)
    if len(pts)<2: pts=[sub[0],sub[-1]]
    xs=gauss_smooth([float(p[0]) for p in pts],4.0)
    ys=gauss_smooth([float(p[1]) for p in pts],4.0)
    zs=gauss_smooth([float(p[2]) for p in pts],3.0)
    rolls=gauss_smooth([math.radians(ROLL.get(p[5],0)) for p in pts],3.0)
    # yaw (32 steps per turn) unwrapped and smoothed, used for the heading on near-vertical track
    ya=[p[3]*math.pi/16 for p in pts]
    for i in range(1,len(ya)):
        while ya[i]-ya[i-1]>math.pi: ya[i]-=2*math.pi
        while ya[i]-ya[i-1]<-math.pi: ya[i]+=2*math.pi
    yaws=gauss_smooth(ya,4.0)
    # extend the ends half a unit along the end tangents so neighbouring pieces meet
    def tdir(i,j):
        v=(xs[j]-xs[i],ys[j]-ys[i],zs[j]-zs[i]); m=math.sqrt(sum(c*c for c in v)) or 1
        return tuple(c/m for c in v)
    t0=tdir(0,min(3,len(xs)-1)); t1=tdir(max(0,len(xs)-4),len(xs)-1)
    xs=[xs[0]-t0[0]*extend]+xs+[xs[-1]+t1[0]*extend]
    ys=[ys[0]-t0[1]*extend]+ys+[ys[-1]+t1[1]*extend]
    zs=[zs[0]-t0[2]*extend]+zs+[zs[-1]+t1[2]*extend]
    rolls=[rolls[0]]+rolls+[rolls[-1]]; yaws=[yaws[0]]+yaws+[yaws[-1]]
    # resample densely with linear interpolation (points are already smooth)
    out=[]
    for i in range(len(xs)-1):
        a=(xs[i],ys[i],zs[i]); b=(xs[i+1],ys[i+1],zs[i+1])
        L=math.dist(a,b); n=max(1,int(L/STEP))
        for k in range(n):
            u=k/n
            out.append(((a[0]+(b[0]-a[0])*u,a[1]+(b[1]-a[1])*u,a[2]+(b[2]-a[2])*u), rolls[i]+(rolls[i+1]-rolls[i])*u, yaws[i]+(yaws[i+1]-yaws[i])*u))
    out.append(((xs[-1],ys[-1],zs[-1]),rolls[-1],yaws[-1]))
    res=[]
    N=len(out)
    for i,(p,r,yaw) in enumerate(out):
        a=out[max(0,i-3)][0]; b=out[min(N-1,i+3)][0]
        T=norm((b[0]-a[0],b[1]-a[1],b[2]-a[2]))
        hxy=math.hypot(T[0],T[1])
        hy=(-math.cos(yaw), math.sin(yaw))
        if hxy>0.75: h=(T[0]/hxy,T[1]/hxy)
        elif hxy>0.55:
            w=(hxy-0.55)/0.2; h=norm((T[0]/hxy*w+hy[0]*(1-w),T[1]/hxy*w+hy[1]*(1-w),0))[:2]
        else: h=hy
        lat0=norm((-h[1],h[0],0.0))
        # make lat0 exactly perpendicular to T
        d=sum(x*y for x,y in zip(lat0,T)); lat0=norm(tuple(l-d*t for l,t in zip(lat0,T)))
        Nn=cross(T,lat0)
        lat=norm(add(mul(lat0,math.cos(r)),mul(Nn,-math.sin(r))))
        res.append((p,T,lat))
    return res

def rot_tile(x,y,d):
    for _ in range(d): x,y=ROT1(x,y)
    return x,y
ROT1=None   # set after calibration

def render_tagged(pts):
    """pts: (q, nrm, ramp, tag). Returns buf {(px,py): (depth, colour, tag)} using the same shading as render()."""
    sub={}
    for p,nrm,ramp,tag in pts:
        x,y,z=p
        nx,ny,nz=nrm
        if nx*VIEW[0]+ny*VIEW[1]+nz*VIEW[2] < -0.05: continue
        k=(int(math.floor((y-x)*SS)),int(math.floor(((x+y)/2-z)*SS)))
        depth=x+y+0.816*z
        if k not in sub or depth>sub[k][0]: sub[k]=(depth,ramp[0],shade_v((nx,ny,nz)),tag)
    RAMPS={243:PRIMARY,202:SECONDARY,10:GREY}
    cells={}
    for (sx,sy),v in sub.items(): cells.setdefault((sx//SS,sy//SS),[]).append(v)
    buf={}
    for k,lst in cells.items():
        if len(lst) < (SS*SS)*0.45: continue
        cnt={}
        for _,r0,_,_ in lst: cnt[r0]=cnt.get(r0,0)+1
        near=max(lst,key=lambda e:e[0])
        r0=near[1] if cnt[near[1]]*2>=len(lst)*0.6 else max(cnt,key=cnt.get)
        vals=[v for _,rr,v,_ in lst if rr==r0]
        v=sum(vals)/len(vals); ramp=RAMPS[r0]
        i=int(round(v*(len(ramp)-1)))
        buf[k]=(near[0], ramp[max(0,min(len(ramp)-1,i))], near[3])
    return buf

def features_for(name, variant):
    f=[]
    if variant=='chain': f.append(('chain',))
    if variant=='cable': f.append(('cable',))
    if name in ('brakes','diagBrakes','brakeForDrop','endStation','down25Brakes','diagDown25Brakes'): f.append(('brake',))
    if name in ('blockBrakes','diagBlockBrakes'): f+= [('brake',),('tyres',)]
    if name in ('beginStation','middleStation','endStation'): f.append(('tyres',))
    if name in ('booster','diagBooster'): f.append(('lsm',))
    return f

def make_points(path, feats, name):
    brake=any(f[0]=='brake' for f in feats)
    pts=build3(path, brake=brake)
    for f in feats:
        if f[0]=='chain': all9.chain(path,pts)
        if f[0]=='cable':
            if name=='cableLiftHill': all4.hydraulic(path[:int(len(path)*0.25)],pts)
            else: all4.hydraulic(path,pts)
        if f[0]=='tyres': tyres(path,0.25,pts); tyres(path,0.75,pts)
        if f[0]=='lsm': all4.lsm(path,pts)
    return pts

def tile_of(x,y,tiles):
    tx,ty=math.floor(x/32),math.floor(y/32)
    if (tx,ty) in tiles: return (tx,ty)
    best=None; bd=1e9
    for (ax,ay) in tiles:
        cx=min(max(x,ax*32),ax*32+32); cy=min(max(y,ay*32),ay*32+32)
        dd=(x-cx)**2+(y-cy)**2
        if dd<bd: bd=dd; best=(ax,ay)
    return best

SEEN={}      # image hash -> sprite index
SPRITES=[]   # sprites.json entries (relative path inside tracks resources)
def add_sprite(img, ox, oy):
    h=hashlib.md5(img.tobytes()+bytes(str((img.size,ox,oy)),'ascii')).hexdigest()
    if h in SEEN: return SEEN[h]
    idx=len(SPRITES)
    img.save(f'{OUTDIR}/img/{idx}.png',transparency=0)
    SPRITES.append({'path':f'track/double_spine/{idx}.png','x':ox,'y':oy,'palette':'keep'})
    SEEN[h]=idx
    return idx

def do_element(eid, variant):
    E=DUMP[eid]; name=ENAME[eid]; seqs=E['seq']
    out={}
    for d in range(4):
        sub=E['sub'][d]
        if len(sub)<2: return None
        path=path_from_sub(sub)
        feats=features_for(name,variant)
        raw=make_points(path,feats,name)
        # tiles of each sequence in this direction
        tl={}
        for si,s in enumerate(seqs):
            rx,ry=rot_tile(s['x'],s['y'],d)
            tl[(math.floor(rx/32),math.floor(ry/32))]=si
        tiles=set(tl)
        tagged=[]; boxes={}
        for q,nrm,ramp in raw:
            t=tile_of(q[0],q[1],tiles)
            si=tl[t]
            tagged.append((q,nrm,ramp,si))
            lx=q[0]-t[0]*32; ly=q[1]-t[1]*32; lz=q[2]-seqs[si]['z']
            b=boxes.get(si)
            if b is None: boxes[si]=[lx,lx,ly,ly,lz,lz]
            else:
                b[0]=min(b[0],lx); b[1]=max(b[1],lx); b[2]=min(b[2],ly); b[3]=max(b[3],ly); b[4]=min(b[4],lz); b[5]=max(b[5],lz)
        buf=render_tagged(tagged)
        per={}
        for (px,py),(dp,c,si) in buf.items(): per.setdefault(si,{})[(px,py)]=c
        # track height at each tile centre (for support extras)
        dirres=[]
        for si,s in enumerate(seqs):
            rx,ry=rot_tile(s['x'],s['y'],d); tx,ty=math.floor(rx/32),math.floor(ry/32)
            entry={'sprite':-1}
            if si in per:
                pix=per[si]
                xs=[k[0] for k in pix]; ys=[k[1] for k in pix]
                x0,y0=min(xs),min(ys)
                img=Image.new('P',(max(xs)-x0+1,max(ys)-y0+1),0); img.putpalette(pal)
                for (px,py),c in pix.items(): img.putpixel((px-x0,py-y0),c)
                # anchor: tile corner at the sequence base height
                ax=(ty*32)-(tx*32); ay=(tx*32+ty*32)//2 - s['z']
                entry['sprite']=add_sprite(img, x0-ax, y0-ay)
                b=boxes[si]
                bx0=max(0,int(math.floor(b[0]))); by0=max(0,int(math.floor(b[2])))
                bx1=min(32,int(math.ceil(b[1]))); by1=min(32,int(math.ceil(b[3])))
                bz0=int(math.floor(b[4])); bz1=int(math.ceil(b[5]))
                entry['bb']=[bx0,by0,bz0,max(1,bx1-bx0),max(1,by1-by0),max(1,bz1-bz0)]
            # support: track rail height near the tile centre
            cx,cy=tx*32+16,ty*32+16
            best=min(path,key=lambda e:(e[0][0]-cx)**2+(e[0][1]-cy)**2)
            dist=math.hypot(best[0][0]-cx,best[0][1]-cy)
            entry['supZ']=int(round(best[0][2]-s['z']))
            entry['supNear']=dist<10 and abs(best[1][2])<0.95
            dirres.append(entry)
        out[d]=dirres
    return out

def calibrate():
    """Pick the tile rotation that makes the game's own direction 1 path lie on its rotated sequence tiles."""
    global ROT1
    cands={'a':lambda x,y:(y,-x),'b':lambda x,y:(-y,x)}
    # small left turn: four tiles, asymmetric
    eid=EN['elem']['leftQuarterTurn3Tiles']; E=DUMP[eid]
    score={}
    for k,f in cands.items():
        bad=0
        for d in range(4):
            tiles=set()
            for s in E['seq']:
                x,y=s['x'],s['y']
                for _ in range(d): x,y=f(x,y)
                tiles.add((math.floor(x/32),math.floor(y/32)))
            for p in E['sub'][d]:
                if (math.floor(p[0]/32),math.floor(p[1]/32)) not in tiles: bad+=1
        score[k]=bad
    k=min(score,key=score.get); ROT1=cands[k]
    print('rotation calibration',score,'->',k, flush=True)

if __name__=='__main__':
    calibrate()
    jobs=json.load(open(MYARGS[0]))   # list of [elementName, variant]
    table={}
    for nm,variant in jobs:
        eid=EN['elem'][nm]
        r=do_element(eid,variant)
        if r is None: print('skip',nm,variant,flush=True); continue
        table[f'{nm}|{variant}']=r
        print('ok',nm,variant,len(SPRITES),flush=True)
    tag=os.path.basename(MYARGS[0]).replace('.json','')
    json.dump({'sprites':SPRITES,'table':table},open(f'{OUTDIR}/part_{tag}.json','w'))
    print('done',len(SPRITES))
