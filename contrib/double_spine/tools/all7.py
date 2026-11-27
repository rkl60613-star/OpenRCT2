import math, os, json, sys
MYARGS=sys.argv[1:]; sys.argv=["x","none"]
from all3 import *
import all4
R2=math.sqrt(2)
LD=32*R2
def diag(zf, rollf=lambda u:0.0, start=(16,16,0.0), n_tiles=1):
    L=LD*n_tiles; n=int(L/STEP); out=[]
    d=(-1/R2, 1/R2)
    for i in range(n+1):
        u=i/n; h=1e-4
        z=start[2]+zf(u); dz=(zf(min(1,u+h))-zf(max(0,u-h)))/(min(1,u+h)-max(0,u-h))/L
        p=(start[0]+d[0]*L*u, start[1]+d[1]*L*u, z)
        T=norm((d[0],d[1],dz)); lat=norm((-T[1],T[0],0)); Nn=cross(T,lat); r=rollf(u)
        out.append((p,T,norm(add(mul(lat,math.cos(r)),mul(Nn,-math.sin(r))))))
    return out
FOOT=[(0,0),(0,1),(-1,0),(-1,1)]
info={}
def emitd(name, path, brake=False, tyre=False, feature=None, dirs=range(4)):
    pts=build3(path, brake=brake)
    if tyre: tyres(path,0.5,pts)
    if feature: feature(path,pts)
    for d in dirs:
        buf=render(pts,d)
        sp,ox,oy=raw_sprite(buf); sp.save(f'{OUT}/{name}_{d+1}.png',transparency=0)
        info[f'{name}_{d+1}']={'size':sp.size,'offset':(ox,oy)}
        velo(to_img(buf,FOOT,d)).save(f'{OUT}/{name}_d{d}_velo.png')
F=lambda u:0.0
if 'slopes' in MYARGS:
    emitd('diag_flat', diag(F), dirs=range(2))
    emitd('diag_flat_to_gentle_up', diag(lambda u:8*u*u))
    emitd('diag_gentle', diag(lambda u:16*u))
    emitd('diag_gentle_to_flat_up', diag(lambda u:8*(2*u-u*u)))
    emitd('diag_gentle_to_steep_up', diag(lambda u:16*u+16*u**3))
    emitd('diag_steep', diag(lambda u:64*u))
    emitd('diag_steep_to_gentle_up', diag(lambda u:64*u-48*u*u+16*u**3))
if 'brakes' in MYARGS:
    emitd('diag_brake', diag(F), brake=True, dirs=range(2))
    emitd('diag_block_brake', diag(F), brake=True, tyre=True, dirs=range(2))
    emitd('diag_lsm_launch', diag(F), feature=all4.lsm, dirs=range(2))
    emitd('diag_lsm_launch_gentle_up', diag(lambda u:16*u), feature=all4.lsm)
    emitd('diag_hydraulic_launch', diag(F), feature=all4.hydraulic, dirs=range(2))
    emitd('diag_hydraulic_launch_gentle_up', diag(lambda u:16*u), feature=all4.hydraulic)
if 'banks' in MYARGS:
    emitd('diag_flat_to_left_bank', diag(F, lambda u: BANK*sm(u)))
    emitd('diag_flat_to_right_bank', diag(F, lambda u:-BANK*sm(u)))
    emitd('diag_left_bank', diag(F, lambda u: BANK))
    emitd('diag_left_bank_to_gentle_up', diag(lambda u:8*u*u, lambda u: BANK*(1-sm(u))))
    emitd('diag_right_bank_to_gentle_up', diag(lambda u:8*u*u, lambda u:-BANK*(1-sm(u))))
    emitd('diag_gentle_up_to_left_bank', diag(lambda u:8*(2*u-u*u), lambda u: BANK*sm(u)))
    emitd('diag_gentle_up_to_right_bank', diag(lambda u:8*(2*u-u*u), lambda u:-BANK*sm(u)))
if 'runs' in MYARGS:
    segs=[(F,0),(lambda u:8*u*u,8),(lambda u:16*u+16*u**3,32),(lambda u:64*u,64),(lambda u:64*u-48*u*u+16*u**3,32),(lambda u:8*(2*u-u*u),8),(F,0)]
    path=[]; x,y,z=16,16,0.0
    for k,(f,rise) in enumerate(segs):
        seg=diag(f,start=(x,y,z)); path+= seg if k==0 else seg[1:]
        x,y,z=seg[-1][0]
    per=int(LD/STEP); pts=build3(path, joints=tuple(range(0,len(path),per))+(-1,))
    tiles=sorted({(math.floor(p[0]/32),math.floor(p[1]/32)) for p,_,_ in path}|{(math.floor(p[0]/32)+1,math.floor(p[1]/32)) for p,_,_ in path})
    for d in range(2): velo(to_img(render(pts,d),tiles,d)).save(f'{OUT}/diaghill_d{d}_velo.png')
    path=[]; x,y,z=16,16,0.0
    for k in range(6):
        seg=diag(F,start=(x,y,z)); path+= seg if k==0 else seg[1:]; x,y,z=seg[-1][0]
    pts=build3(path, joints=tuple(range(0,len(path),per))+(-1,))
    pts+=build3(path[per:3*per+1], joints=(), brake=True)
    all4.lsm(path[4*per:], pts)
    tiles=sorted({(math.floor(p[0]/32),math.floor(p[1]/32)) for p,_,_ in path}|{(math.floor(p[0]/32)+1,math.floor(p[1]/32)) for p,_,_ in path})
    for d in range(2): velo(to_img(render(pts,d),tiles,d)).save(f'{OUT}/diagbrake_d{d}_velo.png')
json.dump(info,open(f'{OUT}/offsets_diag_{"_".join(MYARGS)}.json','w'),indent=1)
print('done',len(info))
