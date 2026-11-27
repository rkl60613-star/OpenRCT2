import math, os, json, sys
argv=sys.argv[1:]; sys.argv=['x','none']
from all2 import *
BANK=math.radians(45)
def sm(u): return u*u*(3-2*u)
def banked(samples, rollf):
    # samples (s,h) heading -x; rollf(i/len) -> roll angle (+ = left side down)
    base=plane(samples); out=[]
    n=len(base)-1
    for i,(p,T,lat) in enumerate(base):
        r=rollf(i/n); Nn=cross(T,lat)
        lat2=norm(add(mul(lat,math.cos(r)),mul(Nn,-math.sin(r))))
        out.append((p,T,lat2))
    return out
def tyres(path, at, pts):
    # pair of drive tyres between the spines at fraction 'at' of the path
    i=int(at*(len(path)-1)); p,T,lat=path[i]; Nn=cross(T,lat)
    for side in (-1,1):
        c=add(p,mul(lat,side*2.6),mul(Nn,-1.4))
        for j in range(160):
            th=2*math.pi*j/160; cs,sn=math.cos(th),math.sin(th)
            for w in [k*0.2 for k in range(-6,7)]:
                rad=add(mul(T,cs),mul(Nn,sn))
                pts.append((add(c,mul(rad,2.2),mul(lat,w*0.6)),rad,GREY))
            for rr in [k*0.25 for k in range(9)]:
                pts.append((add(c,mul(add(mul(T,cs),mul(Nn,sn)),rr),mul(lat,side*0.8)),mul(lat,side),GREY))
info={}
def emit2(name, path, tiles, brake=False, tyre=False, dirs=range(4)):
    pts=build3(path, brake=brake)
    if tyre: tyres(path,0.5,pts)
    for d in dirs:
        buf=render(pts,d)
        sp,ox,oy=raw_sprite(buf); sp.save(f'{OUT}/{name}_{d+1}.png',transparency=0)
        info[f'{name}_{d+1}']={'size':sp.size,'offset':(ox,oy)}
        velo(to_img(buf,tiles,d)).save(f'{OUT}/{name}_d{d}_velo.png')
one=[(0,0)]
flat=poly(32,lambda u:0.0)
if 'banks' in argv:
    emit2('flat_to_left_bank', banked(flat,lambda u: BANK*sm(u)), one)
    emit2('flat_to_right_bank', banked(flat,lambda u:-BANK*sm(u)), one)
    emit2('left_bank', banked(flat,lambda u: BANK), one, dirs=range(4))
    up=poly(32,lambda u:8*u*u); dn=poly(32,lambda u:8*(2*u-u*u))
    emit2('left_bank_to_gentle_up', banked(up,lambda u: BANK*(1-sm(u))), one)
    emit2('right_bank_to_gentle_up', banked(up,lambda u:-BANK*(1-sm(u))), one)
    emit2('gentle_up_to_left_bank', banked(dn,lambda u: BANK*sm(u)), one)
    emit2('gentle_up_to_right_bank', banked(dn,lambda u:-BANK*sm(u)), one)
if 'brakes' in argv:
    emit2('brake', plane(flat), one, brake=True, dirs=range(2))
    emit2('block_brake', plane(flat), one, brake=True, tyre=True, dirs=range(2))
def run_from(segs, name, tiles, brakeseg=(), tyreat=()):
    # segs: list of (samples-func(s0,h0) -> samples, rollfunc)
    path=[]; s0=0; h0=0
    for k,(mk,rf) in enumerate(segs):
        smp=mk(s0,h0); seg=banked(smp,rf)
        path+= seg if k==0 else seg[1:]
        s0,h0=smp[-1]
    pts=build3(path, joints=tuple(range(0,len(path),int(32/STEP)))+(-1,))
    per=int(32/STEP)
    for (a,b) in brakeseg:
        pts+=build3(path[a*per:b*per+1], joints=(), brake=True)
    for t in tyreat:
        tyres(path, t, pts)
    for d in range(2):
        velo(to_img(render(pts,d),tiles,d)).save(f'{OUT}/{name}_d{d}_velo.png')
if 'runs' in argv:
    F=lambda s0,h0: poly(32,lambda u:0.0,s0=s0,h0=h0)
    U=lambda s0,h0: poly(32,lambda u:8*u*u,s0=s0,h0=h0)
    G=lambda s0,h0: poly(32,lambda u:16*u,s0=s0,h0=h0)
    D=lambda s0,h0: poly(32,lambda u:8*(2*u-u*u),s0=s0,h0=h0)
    z=lambda u:0.0
    run_from([(F,z),(F,lambda u:BANK*sm(u)),(F,lambda u:BANK),(U,lambda u:BANK*(1-sm(u))),(G,z),(D,lambda u:-BANK*sm(u)),(F,lambda u:-BANK),(F,lambda u:-BANK*(1-sm(u))),(F,z)],
             'bankrun',[(-k,0) for k in range(9)])
    run_from([(F,z)]*7,'brakerun',[(-k,0) for k in range(7)],brakeseg=[(1,4),(5,6)],tyreat=(5.5/7,))
old={}
if os.path.exists(f'{OUT}/offsets.json'): old=json.load(open(f'{OUT}/offsets.json'))
old.update(info); json.dump(old,open(f'{OUT}/offsets.json','w'),indent=1)
print('done',len(info))
