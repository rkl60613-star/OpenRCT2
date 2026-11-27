import math, os, json, sys
argv=sys.argv[1:]; sys.argv=['x','none']
from all2 import *
DARK=GREY[:7]  # darker end of the grey ramp for motor bodies
def frame_at(path,i):
    p,T,lat=path[i]; return p,T,lat,norm(cross(T,lat))
def box(pts, c, T, lat, Nn, a, b, h0, h1, ramp, res=0.2):
    # box centred on c: along T +-a, along lat +-b, along Nn h0..h1
    for u in frange(-a,a,res):
        for v in frange(-b,b,res):
            pts.append((add(c,mul(T,u),mul(lat,v),mul(Nn,h1)),Nn,ramp))
        for h in frange(h0,h1,res):
            pts.append((add(c,mul(T,u),mul(lat,b),mul(Nn,h)),lat,ramp))
            pts.append((add(c,mul(T,u),mul(lat,-b),mul(Nn,h)),mul(lat,-1),ramp))
    for v in frange(-b,b,res):
        for h in frange(h0,h1,res):
            pts.append((add(c,mul(T,a),mul(lat,v),mul(Nn,h)),T,ramp))
            pts.append((add(c,mul(T,-a),mul(lat,v),mul(Nn,h)),mul(T,-1),ramp))
def frange(a,b,s):
    n=max(1,int(round((b-a)/s))); return [a+(b-a)*k/n for k in range(n+1)]
def lsm(path, pts):
    # stator blocks: two rows of motor plates either side of the fin gap, 4 units long with small gaps
    arc=[0.0]
    for i in range(1,len(path)): arc.append(arc[-1]+math.dist(path[i-1][0],path[i][0]))
    nxt=2.0
    for i in range(len(path)):
        if arc[i]<nxt: continue
        nxt+=4.0
        p,T,lat,Nn=frame_at(path,i)
        for side in (-1,1):
            box(pts, add(p,mul(lat,side*1.9)), T, lat, Nn, 1.7, 0.6, -0.4, 3.2, GREY)
def hydraulic(path, pts):
    # cable trough down the middle, with the cable and a sheave every half tile
    arc=[0.0]
    for i in range(1,len(path)): arc.append(arc[-1]+math.dist(path[i-1][0],path[i][0]))
    for i in range(0,len(path),2):
        p,T,lat,Nn=frame_at(path,i)
        for v in frange(-2.6,2.6,0.2):
            pts.append((add(p,mul(lat,v),mul(Nn,-0.2)),Nn,GREY))      # trough floor
        for side in (-1,1):
            for h in frange(-0.2,1.8,0.2):
                pts.append((add(p,mul(lat,side*2.6),mul(Nn,h)),mul(lat,side),GREY))  # walls
            pts.append((add(p,mul(lat,side*2.6),mul(Nn,1.8)),Nn,GREY))
        for j in range(16):
            th=2*math.pi*j/16
            nrm=add(mul(lat,math.cos(th)),mul(Nn,math.sin(th)))
            pts.append((add(p,mul(Nn,0.6),mul(nrm,0.45)),nrm,DARK))       # cable
    nxt=8.0
    for i in range(len(path)):
        if arc[i]<nxt: continue
        nxt+=16.0
        p,T,lat,Nn=frame_at(path,i)
        for j in range(120):
            th=2*math.pi*j/120; c,s=math.cos(th),math.sin(th)
            rad=add(mul(T,c),mul(Nn,s))
            for w in frange(-0.8,0.8,0.2):
                pts.append((add(p,mul(Nn,0.6),mul(rad,1.6),mul(lat,w)),rad,GREY))
info={}
def emit3(name, path, feature, tiles=[(0,0)], dirs=range(4)):
    pts=build3(path); feature(path, pts)
    for d in dirs:
        buf=render(pts,d)
        sp,ox,oy=raw_sprite(buf); sp.save(f'{OUT}/{name}_{d+1}.png',transparency=0)
        info[f'{name}_{d+1}']={'size':sp.size,'offset':(ox,oy)}
        velo(to_img(buf,tiles,d)).save(f'{OUT}/{name}_d{d}_velo.png')
flat=plane(poly(32,lambda u:0.0)); up=plane(poly(32,lambda u:16*u))
if 'pieces' in argv:
    emit3('lsm_launch', flat, lsm, dirs=range(2))
    emit3('lsm_launch_gentle_up', up, lsm)
    emit3('hydraulic_launch', flat, hydraulic, dirs=range(2))
    emit3('hydraulic_launch_gentle_up', up, hydraulic)
if 'runs' in argv:
    s=poly(32,lambda u:0.0)
    for k in range(1,3): s+=poly(32,lambda u:0.0,s0=32*k)[1:]
    s+=poly(32,lambda u:8*u*u,s0=96)[1:]
    for k in range(3): s+=poly(32,lambda u,k=k:8+16*k+16*u,s0=128+32*k)[1:]
    path=plane(s); per=int(32/STEP)
    for name,feat in (('lsmrun',lsm),('hydrorun',hydraulic)):
        pts=build3(path, joints=tuple(range(0,len(path),per))+(-1,))
        feat(path, pts)
        for d in range(2):
            velo(to_img(render(pts,d),[(-k,0) for k in range(7)],d)).save(f'{OUT}/{name}_d{d}_velo.png')
old={}
if os.path.exists(f'{OUT}/offsets.json'): old=json.load(open(f'{OUT}/offsets.json'))
old.update(info); json.dump(old,open(f'{OUT}/offsets.json','w'),indent=1)
print('done',len(info))
