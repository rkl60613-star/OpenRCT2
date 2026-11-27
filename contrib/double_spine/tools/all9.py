import math, os, json, sys, time
MYARGS=sys.argv[1:]; sys.argv=["x","none"]
from all3 import *
import all4, all7
H=math.pi/2
LR=80*math.sqrt(2)

def turn2(R, a_from, a_to, zf, rollf, cx, cy, shift=None):
    """Arc about (cx,cy) from a_from to a_to; height zf(t), roll rollf(t) (+ = inside/left down)."""
    L=R*abs(a_to-a_from); rise=abs(zf(1)-zf(0)); n=int(math.hypot(L,rise)/STEP)+1; raw=[]
    for i in range(n+1):
        t=i/n; a=a_from+(a_to-a_from)*t; h=1e-4
        dz=(zf(min(1,t+h))-zf(max(0,t-h)))/(min(1,t+h)-max(0,t-h))
        p=[cx+R*math.cos(a), cy+R*math.sin(a), zf(t)]
        T=norm((-R*math.sin(a)*(a_to-a_from), R*math.cos(a)*(a_to-a_from), dz))
        raw.append((p,T,t))
    if shift:
        dx=shift[0]-raw[0][0][0]; dy=shift[1]-raw[0][0][1]
        raw=[([p[0]+dx,p[1]+dy,p[2]],T,t) for p,T,t in raw]
    out=[]
    for p,T,t in raw:
        lat=norm((-T[1],T[0],0)); Nn=cross(T,lat); r=rollf(t)
        out.append((tuple(p),T,norm(add(mul(lat,math.cos(r)),mul(Nn,-math.sin(r))))))
    return out

def mirror(path):
    """Mirror a left-hand piece across its entry line (y=16) to get the right-hand piece."""
    out=[]
    for p,T,lat in path:
        out.append(((p[0],32-p[1],p[2]),(T[0],-T[1],T[2]),(-lat[0],lat[1],-lat[2])))
    return out

def foot(path):
    return sorted({(math.floor(p[0]/32),math.floor(p[1]/32)) for p,_,_ in path})
def mfoot(tiles): return sorted({(a,-b) for a,b in tiles})

def chain(path, pts):
    """Chain lift: shallow grey trough between the rails with a dark chain of alternating links."""
    arc=[0.0]
    for i in range(1,len(path)): arc.append(arc[-1]+math.dist(path[i-1][0],path[i][0]))
    for i in range(0,len(path),2):
        p,T,lat=path[i]; Nn=norm(cross(T,lat))
        for v in all4.frange(-1.8,1.8,0.2):
            pts.append((add(p,mul(lat,v),mul(Nn,-0.1)),Nn,GREY))
        for side in (-1,1):
            for h in all4.frange(-0.1,1.2,0.2):
                pts.append((add(p,mul(lat,side*1.8),mul(Nn,h)),mul(lat,side),GREY))
        link=int(arc[i]/1.4)%2
        w=0.75 if link==0 else 0.35
        hh=1.5 if link==0 else 1.1
        for v in all4.frange(-w,w,0.15):
            for h in all4.frange(0.6,hh,0.15):
                pts.append((add(p,mul(lat,v),mul(Nn,h)),Nn,all4.DARK))
    # anti-rollback ratchet teeth beside the chain every 4 units
    nxt=2.0
    for i in range(len(path)):
        if arc[i]<nxt: continue
        nxt+=4.0
        p,T,lat=path[i]; Nn=norm(cross(T,lat))
        for side in (-1,1):
            all4.box(pts, add(p,mul(lat,side*2.6)), T, lat, Nn, 0.5, 0.35, -0.2, 1.4, GREY)

info={}
def emit(name, path, tiles=None, feature=None, dirs=range(4), extra=None, joints=(0,-1)):
    t0=time.time()
    pts=build3(path, joints=joints); tiles=tiles if tiles is not None else foot(path)
    if feature: feature(path, pts)
    if extra: extra(path, pts)
    for d in dirs:
        buf=render(pts,d)
        sp,ox,oy=raw_sprite(buf); sp.save(f'{OUT}/{name}_{d+1}.png',transparency=0)
        info[f'{name}_{d+1}']={'size':sp.size,'offset':(ox,oy)}
        velo(to_img(buf,tiles,d)).save(f'{OUT}/{name}_d{d}_velo.png')
    print(name, round(time.time()-t0,1), flush=True)

def lin(r): return lambda t: r*t
Z=lambda t:0.0
def const(v): return lambda t:v

# ---------------- left paths reused for right-hand mirrors
def left_turns():
    S=[(0,0),(0,-1),(-1,0),(-1,-1)]
    M=[(0,0),(0,-1),(-1,0),(-1,-1),(-1,-2),(-2,-1),(-2,-2)]
    Lg=[(0,0),(-1,0),(-1,-1),(-2,0),(-2,-1)]
    out=[]
    for tag,roll in (('',0.0),('_bank',BANK)):
        out.append((f'small_turn_{{}}{tag}', turn2(48,H,2*H,Z,const(roll),32,-32), S))
        out.append((f'medium_turn_{{}}{tag}', turn2(80,H,2*H,Z,const(roll),32,-64), M))
        out.append((f'large_turn_{{}}{tag}_to_diag', turn2(LR,H,H+math.pi/4,Z,const(roll),32,16-LR), Lg))
    for tag,roll in (('',0.0),('_bank',BANK)):
        out.append((f'small_turn_{{}}{tag}_gentle_up', turn2(48,H,2*H,lin(32),const(roll),32,-32), None))
        out.append((f'medium_turn_{{}}{tag}_gentle_up', turn2(80,H,2*H,lin(64),const(roll),32,-64), None))
        out.append((f'large_turn_{{}}{tag}_to_diag_gentle_up', turn2(LR,H,H+math.pi/4,lin(48),const(roll),32,16-LR), None))
        out.append((f'large_turn_{{}}{tag}_to_orthogonal_gentle_up', turn2(LR,H+math.pi/4,2*H,lin(48),const(roll),32,16-LR,shift=(16,16)), None))
    return out
def left_steep():
    n=int(25.2*2.6/STEP); p1=[]
    for i in range(n+1):
        t=i/n; a=math.pi/2+t*math.pi/2
        p=(32+16*math.cos(a), 16*math.sin(a), 64*t)
        T=norm((-16*math.sin(a)*math.pi/2, 16*math.cos(a)*math.pi/2, 64))
        p1.append((p,T,norm((-T[1],T[0],0))))
    n=int(96/STEP); p2=[]
    for i in range(n+1):
        t=i/n; th=t*math.pi/2
        Nn=(math.cos(th), -math.sin(th), 0.0); T=(0.0,0.0,1.0)
        p2.append(((12,16,96*t),T,cross(Nn,T)))
    return [('steep_turn_{}',p1,[(0,0)]),('vertical_turn_{}',p2,[(0,0)])]
def left_helix():
    import all6
    return [('half_helix_{}_bank_up_small', all6.helix(48, math.pi, 16, 32, -32, BANK), None),
            ('half_helix_{}_bank_up_large', all6.helix(80, math.pi, 16, 32, -64, BANK), None),
            ('quarter_helix_{}_bank_up_large', all6.helix(80, math.pi/2, 16, 32, -64, BANK), None),
            ('quarter_helix_{}_up_large', all6.helix(80, math.pi/2, 16, 32, -64, 0.0), None)]

def do_right(items):
    for name,path,tiles in items:
        tiles=tiles if tiles is not None else foot(path)
        emit(name.format('right'), mirror(path), mfoot(tiles))

if 'rflat' in MYARGS: do_right(left_turns()[:6])
if 'rslope' in MYARGS: do_right(left_turns()[6:])
if 'rsteep' in MYARGS: do_right(left_steep())
if 'rhelix' in MYARGS: do_right(left_helix())

# ---------------- banked 25 degree slopes (slopeRollBanking)
one=[(0,0)]
def straight(zf, rollf):
    return banked(poly(32,zf), rollf)
UP=lambda u:16*u; F2U=lambda u:8*u*u; U2F=lambda u:8*(2*u-u*u)
if 'bslope' in MYARGS:
    for hand,s in (('left',1),('right',-1)):
        B=BANK*s
        emit(f'gentle_up_{hand}_bank', straight(UP, lambda u:B), one)
        emit(f'gentle_up_to_gentle_up_{hand}_bank', straight(UP, lambda u:B*sm(u)), one)
        emit(f'gentle_up_{hand}_bank_to_gentle_up', straight(UP, lambda u:B*(1-sm(u))), one)
        emit(f'{hand}_bank_to_gentle_up_{hand}_bank', straight(F2U, lambda u:B), one)
        emit(f'gentle_up_{hand}_bank_to_{hand}_bank', straight(U2F, lambda u:B), one)
        emit(f'flat_to_gentle_up_{hand}_bank', straight(F2U, lambda u:B*sm(u)), one)
        emit(f'gentle_up_{hand}_bank_to_flat', straight(U2F, lambda u:B*(1-sm(u))), one)

# ---------------- small curve from left bank (flat) up to unbanked 25 up: rises 24 over a small turn
if 'bankcurve' in MYARGS:
    L=48*H; m1=0.5*L; Bc=m1-48; Ac=24-Bc
    zf=lambda t: Ac*t*t+Bc*t**3
    path=turn2(48,H,2*H,zf,lambda t:BANK*(1-sm(t)),32,-32)
    S=[(0,0),(0,-1),(-1,0),(-1,-1)]
    emit('small_turn_left_bank_to_gentle_up', path, S)
    emit('small_turn_right_bank_to_gentle_up', mirror(path), mfoot(S))

# ---------------- S-bends: 4 tiles, forward 96, sideways 32
def sbend():
    n=int(100/STEP); out=[]
    yf=lambda s:16-32*sm(s/96)
    for i in range(n+1):
        s=96*i/n; h=1e-3
        p=(32-s, yf(s), 0.0)
        T=norm((-1,(yf(min(96,s+h))-yf(max(0,s-h)))/(min(96,s+h)-max(0,s-h)),0))
        out.append((p,T,norm((-T[1],T[0],0))))
    return out
if 'sbend' in MYARGS:
    S=[(0,0),(-1,0),(-1,-1),(-2,-1)]
    emit('s_bend_left', sbend(), S)
    emit('s_bend_right', mirror(sbend()), mfoot(S))

# ---------------- station: flat with drive tyres to move the train through
if 'station' in MYARGS:
    def tyrefeat(path, pts):
        tyres(path,0.25,pts); tyres(path,0.75,pts)
    emit('station', straight(lambda u:0.0, lambda u:0.0), one, feature=tyrefeat, dirs=range(2))

# ---------------- chain lift
if 'chain' in MYARGS:
    for n,f in (('flat',lambda u:0.0),('flat_to_gentle_up',F2U),('gentle',UP),('gentle_to_flat_up',U2F)):
        emit(f'{n}_lift', straight(f, lambda u:0.0), one, feature=chain)
    for n,f in (('diag_flat',lambda u:0.0),('diag_flat_to_gentle_up',F2U),('diag_gentle',UP),('diag_gentle_to_flat_up',U2F)):
        emit(f'{n}_lift', all7.diag(f), all7.FOOT, feature=chain)

# ---------------- cable lift
if 'cable' in MYARGS:
    cab=all4.hydraulic
    emit('flat_cable', straight(lambda u:0.0, lambda u:0.0), one, feature=cab, dirs=range(2))
    for n,f in (('flat_to_gentle_up',F2U),('gentle',UP),('gentle_to_flat_up',U2F),
                ('gentle_to_steep_up',lambda u:16*u+16*u**3),('steep',lambda u:64*u),('steep_to_gentle_up',lambda u:64*u-48*u*u+16*u**3)):
        emit(f'{n}_cable', straight(f, lambda u:0.0), one, feature=cab)
    emit('flat_to_steep_up_long_cable', plane(poly(128,lambda u:8*u*u+80*u**3)), [(0,0),(-1,0),(-2,0),(-3,0)], feature=cab)
    # cable lift hill: crest from 25 up over the top into 60 down, 4 tiles, ends 96 below its start
    hz=lambda u:(u**3-2*u*u+u)*64+(-2*u**3+3*u*u)*(-96)+(u**3-u*u)*(-256)
    path=plane(poly(128,hz))
    emit('cable_lift_hill', path, [(0,0),(-1,0),(-2,0),(-3,0)], feature=lambda pth,pts: cab(pth[:int(len(pth)*0.22)],pts))

json.dump(info,open(f'{OUT}/offsets9_{"_".join(MYARGS)}.json','w'),indent=1)
print('done',len(info))
