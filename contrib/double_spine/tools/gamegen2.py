"""Fast (numpy) version of gamegen: same outputs, same layout."""
import math, os, sys, json, hashlib
ARGS=sys.argv[1:]
import gamegen as G
import numpy as np
import npgeom as NG
import invpath
INV_GROUPS={'verticalLoop','halfLoop','halfLoopMedium','halfLoopLarge','corkscrew','corkscrewLarge','barrelRoll','heartlineRoll','zeroGRoll','zeroGRollLarge','diveLoop','quarterLoop','twist'}
from PIL import Image
from dsr import pal

def feature_spec(name, variant):
    brake = name in ('brakes','diagBrakes','brakeForDrop','endStation','blockBrakes','diagBlockBrakes','down25Brakes','diagDown25Brakes')
    tyre = ()
    if name in ('blockBrakes','diagBlockBrakes'): tyre=(0.5,)
    if name in ('beginStation','middleStation','endStation'): tyre=(0.25,0.75)
    feat=None; rng=None
    if variant=='chain': feat=NG.chain
    if variant=='cable': feat=NG.cable
    if name in ('booster','diagBooster','poweredLift'): feat=NG.lsm
    return brake, tyre, feat

def do_element(eid, variant):
    E=G.DUMP[eid]; name=G.ENAME[eid]; seqs=E['seq']
    out={}
    for d in range(4):
        sub=E['sub'][d]
        if len(sub)<2: return None
        grp=G.EN_GROUPNAME[E['group']]
        path=invpath.path_inverting(sub,name) if grp in INV_GROUPS else G.path_from_sub(sub)
        brake,tyre,feat=feature_spec(name,variant)
        rng=None
        if name=='cableLiftHill' and feat is NG.cable: rng=(0,int(len(path)*0.25))
        P,N,C=NG.build(path, brake=brake, tyre_fracs=tyre, feature=feat, feature_range=rng)
        tl={}
        for si,s in enumerate(seqs):
            rx,ry=G.rot_tile(s['x'],s['y'],d)
            tl[(math.floor(rx/32),math.floor(ry/32))]=si
        tiles=np.array(list(tl.keys()))            # (k,2)
        sidx=np.array(list(tl.values()))
        # assign each point to the nearest sequence tile (distance to tile rectangle)
        x=P[:,0][:,None]; y=P[:,1][:,None]
        cx=np.clip(x, tiles[:,0]*32, tiles[:,0]*32+32); cy=np.clip(y, tiles[:,1]*32, tiles[:,1]*32+32)
        dd=(x-cx)**2+(y-cy)**2
        ti=np.argmin(dd,axis=1)
        tag=sidx[ti]
        buf=NG.render(P,N,C,tag)
        per={}
        for (px,py),(dp,c,si) in buf.items(): per.setdefault(si,{})[(px,py)]=c
        dirres=[]
        pathP=np.array([e[0] for e in path]); pathT=np.array([e[1] for e in path])
        for si,s in enumerate(seqs):
            rx,ry=G.rot_tile(s['x'],s['y'],d); tx,ty=math.floor(rx/32),math.floor(ry/32)
            entry={'sprite':-1}
            if si in per:
                pix=per[si]
                xs=[k[0] for k in pix]; ys=[k[1] for k in pix]
                x0,y0=min(xs),min(ys)
                img=Image.new('P',(max(xs)-x0+1,max(ys)-y0+1),0); img.putpalette(pal)
                for (px,py),c in pix.items(): img.putpixel((px-x0,py-y0),c)
                ax=(ty*32)-(tx*32); ay=(tx*32+ty*32)//2 - s['z']
                entry['sprite']=G.add_sprite(img, x0-ax, y0-ay)
                m=tag==si
                Q=P[m]
                lx=Q[:,0]-tx*32; ly=Q[:,1]-ty*32; lz=Q[:,2]-s['z']
                bx0=max(0,int(math.floor(lx.min()))); by0=max(0,int(math.floor(ly.min())))
                bx1=min(32,int(math.ceil(lx.max()))); by1=min(32,int(math.ceil(ly.max())))
                bz0=int(math.floor(lz.min())); bz1=int(math.ceil(lz.max()))
                entry['bb']=[bx0,by0,bz0,max(1,bx1-bx0),max(1,by1-by0),max(1,bz1-bz0)]
            ccx,ccy=tx*32+16,ty*32+16
            dist2=(pathP[:,0]-ccx)**2+(pathP[:,1]-ccy)**2
            j=int(np.argmin(dist2))
            entry['supZ']=int(round(pathP[j,2]-s['z']))
            entry['supNear']=bool(math.sqrt(dist2[j])<10 and abs(pathT[j,2])<0.95)
            dirres.append(entry)
        out[d]=dirres
    return out

if __name__=='__main__':
    G.calibrate()
    jobs=json.load(open(ARGS[0]))
    table={}
    import time
    for nm,variant in jobs:
        t0=time.time()
        r=do_element(G.EN['elem'][nm],variant)
        if r is None: print('skip',nm,variant,flush=True); continue
        table[f'{nm}|{variant}']=r
        print('ok',nm,variant,len(G.SPRITES),round(time.time()-t0,1),flush=True)
    tag=os.path.basename(ARGS[0]).replace('.json','')
    json.dump({'sprites':G.SPRITES,'table':table},open(f'{G.OUTDIR}/part_{tag}.json','w'))
    print('done',len(G.SPRITES))
