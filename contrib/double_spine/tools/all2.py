import math, os, json, sys
from dsr import *
OUT='final'; os.makedirs(OUT,exist_ok=True)
STEP=0.06
def build3(path, joints=(0,-1), brake=False):
    pts=[]
    arc=[0.0]
    for i in range(1,len(path)): arc.append(arc[-1]+math.dist(path[i-1][0],path[i][0]))
    def frame(i):
        p,T,lat=path[i]; Nn=cross(T,lat); return p,T,lat,norm(Nn)
    for i in range(len(path)):
        p,T,lat,Nn=frame(i)
        for (off,zc,r,ramp) in ((-GAUGE,1.5,RR,PRIMARY),(GAUGE,1.5,RR,PRIMARY),(0,UZ,US,SECONDARY),(0,LZ,LS,SECONDARY)):
            for j in range(110):
                th=2*math.pi*j/110; c,s=math.cos(th),math.sin(th)
                nrm=add(mul(lat,c),mul(Nn,s))
                pts.append((add(p,mul(lat,off),mul(Nn,zc),mul(nrm,r)),nrm,ramp))
    nxt=4.0
    for i in range(len(path)):
        if arc[i]<nxt: continue
        nxt+=8.0
        p,T,lat,Nn=frame(i)
        for side in (-1,1):
            for a in range(60):
                f=a/59
                for w in (-0.65,-0.4,-0.15,0.15,0.4,0.65):
                  for t in (-0.45,0.0,0.45):
                    q=add(p,mul(T,w),mul(lat,side*GAUGE*f),mul(Nn,(UZ+US-0.5)*(1-f)+0.2*f+t))
                    pts.append((q,norm(add(mul(lat,side*0.6),mul(Nn,0.8))),SECONDARY))
        for a in range(120):
            f=-1+2*a/119
            for w in (-0.6,-0.3,0.0,0.3,0.6):
              for t in (-0.35,0.0):
                pts.append((add(p,mul(T,w),mul(lat,f*GAUGE),mul(Nn,t)),Nn,SECONDARY))
        for b in range(61):
            zz=UZ-US+0.3+(LZ+LS-0.3-(UZ-US+0.3))*b/60
            for j in range(48):
                th=2*math.pi*j/48; c,s=math.cos(th),math.sin(th)
                nrm=add(mul(T,c),mul(lat,s))
                pts.append((add(p,mul(Nn,zz),mul(nrm,0.55)),nrm,SECONDARY))
        if brake:
            # caliper boxes between the rails, sitting on the tie bar
            for side in (-1,1):
                cx=side*3.2
                for u in [k*0.25 for k in range(-12,13)]:
                    for v in [k*0.25 for k in range(-5,6)]:
                        pts.append((add(p,mul(T,u),mul(lat,cx+v*0.9),mul(Nn,2.4)),Nn,GREY))
                        pts.append((add(p,mul(T,u),mul(lat,cx+side*1.25),mul(Nn,0.3+abs(v)*0.85)),mul(lat,side),GREY))
                        pts.append((add(p,mul(T,3.0),mul(lat,cx+v*0.9),mul(Nn,0.3+(u+3)/6*2.1)),T,GREY))
    for i in joints:
        i=i if i>=0 else len(path)+i
        i=max(2,min(len(path)-3,i))
        p,T,lat,Nn=frame(i)
        for zc,r in ((UZ,US),(LZ,LS)):
            for j in range(140):
                th=2*math.pi*j/140; c,s=math.cos(th),math.sin(th)
                nrm=add(mul(lat,c),mul(Nn,s))
                pts.append((add(p,mul(Nn,zc),mul(nrm,r+0.25)),nrm,SECONDARY))
    return pts
# ---- path helpers in the vertical plane: s = forward distance (heading -x from x0), h = height
def plane(samples, x0=32, y=16):
    # samples: list of (s,h). returns path entries heading -x
    out=[]
    for i,(s,h) in enumerate(samples):
        a=samples[max(0,i-1)]; b=samples[min(len(samples)-1,i+1)]
        T=norm((-(b[0]-a[0]),0,b[1]-a[1]))
        out.append(((x0-s,y,h),T,(0,-1,0)))
    return out
def poly(length, f, s0=0, h0=0):
    n=int(length/STEP); return [(s0+length*i/n, h0+f(i/n)) for i in range(n+1)]
def bez(P0,P1,P2,P3,n=None):
    L=math.dist(P0,P3)*1.3; n=n or int(L/STEP)
    pts=[]
    for i in range(n+1):
        t=i/n; m=1-t
        pts.append(tuple(m**3*P0[k]+3*m*m*t*P1[k]+3*m*t*t*P2[k]+t**3*P3[k] for k in range(2)))
    # resample to even spacing
    acc=[0]; 
    for i in range(1,len(pts)): acc.append(acc[-1]+math.dist(pts[i-1],pts[i]))
    tot=acc[-1]; m=int(tot/STEP); res=[]; j=0
    for k in range(m+1):
        d=tot*k/m
        while j<len(acc)-2 and acc[j+1]<d: j+=1
        f=(d-acc[j])/max(1e-9,acc[j+1]-acc[j]); res.append(tuple(pts[j][q]+(pts[j+1][q]-pts[j][q])*f for q in range(2)))
    return res
D60=(1/math.sqrt(5),2/math.sqrt(5))
def seg_60_to_90(s0,h0):  return bez((s0,h0),(s0+24*D60[0],h0+24*D60[1]),(s0+32,h0+56-22),(s0+32,h0+56))
def seg_90_to_60(s0,h0):  return bez((s0,h0),(s0,h0+22),(s0+32-24*D60[0],h0+56-24*D60[1]),(s0+32,h0+56))
info={}
def emit(name, path, tiles, brake=False, dirs=range(4)):
    pts=build3(path, brake=brake)
    for d in dirs:
        buf=render(pts,d)
        sp,ox,oy=raw_sprite(buf); sp.save(f'{OUT}/{name}_{d+1}.png',transparency=0)
        info[f'{name}_{d+1}']={'size':sp.size,'offset':(ox,oy)}
        velo(to_img(buf,tiles,d)).save(f'{OUT}/{name}_d{d}_velo.png')
one=[(0,0)]
which=sys.argv[1:] or ['long','vert','turns','drop','runs']
if 'long' in which:
    emit('flat_to_steep_up_long', plane(poly(128,lambda u:8*u*u+80*u**3)), [(0,0),(-1,0),(-2,0),(-3,0)])
    emit('steep_to_flat_up_long', plane(poly(128,lambda u:256*u-248*u*u+80*u**3)), [(0,0),(-1,0),(-2,0),(-3,0)])
if 'vert' in which:
    emit('steep_to_vertical_up', plane(seg_60_to_90(0,0)), one)
    emit('vertical', plane([(32,h) for h in [k*STEP for k in range(int(32/STEP)+1)]]), one)
    emit('vertical_to_steep_up', plane(seg_90_to_60(0,0), x0=64), one)
if 'turns' in which:
    # steep (60 deg) quarter turn in one tile: arc radius 16 about the tile corner, rising 64
    n=int(25.2*2.6/STEP); path=[]
    for i in range(n+1):
        t=i/n; a=math.pi/2+t*math.pi/2
        p=(32+16*math.cos(a), 16*math.sin(a), 64*t)
        T=norm((-16*math.sin(a)*math.pi/2, 16*math.cos(a)*math.pi/2, 64))
        lat=norm((-T[1],T[0],0)); path.append((p,T,lat))
    emit('steep_turn_left', path, one)
    # vertical quarter turn: vertical track twisting 90 deg about its own axis while rising 96
    n=int(96/STEP); path=[]
    for i in range(n+1):
        t=i/n; th=t*math.pi/2
        Nn=(math.cos(th), -math.sin(th), 0.0)   # rail side turns from +x toward -y (left)
        T=(0.0,0.0,1.0); lat=cross(Nn,T)
        path.append(((12,16,96*t),T,lat))
    emit('vertical_turn_left', path, one)
if 'drop' in which:
    # holding brake for the drop: starts 24 up, eases from flat into 60 deg down, with clamp brakes
    emit('brake_for_drop', plane(poly(32,lambda u:24-8*u*u-16*u**3)), one, brake=True)
def runimg(samples, name, tiles, brakes=()):
    path=plane(samples)
    pts=build3(path, joints=tuple(range(0,len(path),int(32/STEP)))+(-1,))
    if brakes:
        bp=[e for e in path if brakes[0]<=32-e[0][0]<=brakes[1]]
        pts+=build3(bp, joints=(), brake=True)
    for d in range(2):
        velo(to_img(render(pts,d),tiles,d)).save(f'{OUT}/{name}_d{d}_velo.png')
if 'runs' in which:
    # climb: flat, long base to 60, one 60 tile, 60->90, two vertical
    s=[]; s+=poly(32,lambda u:0.0)
    s+=poly(128,lambda u:8*u*u+80*u**3,s0=32)[1:]
    s+=poly(32,lambda u:64*u,s0=160,h0=88)[1:]
    s+=seg_60_to_90(192,152)[1:]
    top=s[-1]; s+=[(top[0],top[1]+k*STEP) for k in range(1,int(64/STEP)+1)]
    runimg(s,'climbrun',[(-k,0) for k in range(7)])
    # dive drop: flat, holding brake into 60 down, 60->90 down, vertical down, 90->60 down, long base out
    s=[]; H=24+56+96+56+88
    s+=poly(32,lambda u:H)
    s+=poly(32,lambda u:H-24*(8*u*u+16*u**3)/24,s0=32,h0=0)[1:]
    a=s[-1]
    d1=seg_60_to_90(0,0); s+=[(a[0]+p[0],a[1]-p[1]) for p in d1[1:]]
    a=s[-1]; s+=[(a[0],a[1]-k*STEP) for k in range(1,int(96/STEP)+1)]
    a=s[-1]; d2=seg_90_to_60(0,0); s+=[(a[0]+p[0],a[1]-p[1]) for p in d2[1:]]
    a=s[-1]; s+=[(a[0]+p[0],a[1]-(p[1]-0)) for p in poly(128,lambda u:256*u-248*u*u+80*u**3)[1:]]
    a=s[-1]; s+=[(a[0]+p[0],a[1]) for p in poly(32,lambda u:0.0)[1:]]
    runimg(s,'droprun',[(-k,0) for k in range(int(s[-1][0]//32)+1)], brakes=(32,64))
old={}
if os.path.exists(f'{OUT}/offsets.json'): old=json.load(open(f'{OUT}/offsets.json'))
old.update(info); json.dump(old,open(f'{OUT}/offsets.json','w'),indent=1)
print('done',len(info))
