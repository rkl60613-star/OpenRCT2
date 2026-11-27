import math, os, json
from PIL import Image, ImageDraw
REF='/tmp/claude-0/-home-claude/40a08dd0-d5bd-500e-9570-8e168d229886/scratchpad/ortc2/resources/tracks/track/lattice_triangle/booster_1.png'
pal=Image.open(REF).getpalette()
PRIMARY=list(range(243,255)); SECONDARY=list(range(202,214)); GREY=list(range(10,22))
L=(0.45,-0.35,0.82); n=math.sqrt(sum(c*c for c in L)); L=tuple(c/n for c in L)
VIEW=(1,1,0.816)
def shade_v(nrm, amb=0.14):
    d=sum(a*b for a,b in zip(nrm,L))
    d=max(0.0,(d+0.25)/1.25)          # wrap lighting: softer falloff
    return amb+(0.9-amb)*d
GAUGE=7.0; RR=1.0; US=2.0; UZ=-5.5; LS=2.0; LZ=-14.5
def norm(v): m=math.sqrt(sum(c*c for c in v)); return tuple(c/m for c in v)
def cross(a,b): return (a[1]*b[2]-a[2]*b[1], a[2]*b[0]-a[0]*b[2], a[0]*b[1]-a[1]*b[0])
def add(*vs): return tuple(sum(c) for c in zip(*vs))
def mul(v,k): return tuple(c*k for c in v)
def straight_path(zf, x0=32, x1=0, y=16, step=0.06):
    # heading -x from x0 to x1, z = zf(u), u in [0,1]
    N=int(abs(x0-x1)/step); pts=[]
    for i in range(N+1):
        u=i/N; x=x0+(x1-x0)*u
        z=zf(u); du=1e-4
        dz=(zf(min(1,u+du))-zf(max(0,u-du)))/((min(1,u+du)-max(0,u-du)))
        T=norm(((x1-x0), 0, dz))
        pts.append(((x,y,z),T))
    return pts
def build(path, joints=()):
    pts=[]
    arc=[0.0]
    for i in range(1,len(path)):
        a,b=path[i-1][0],path[i][0]; arc.append(arc[-1]+math.dist(a,b))
    def frame(i):
        p,T=path[i]
        lat=norm((-T[1],T[0],0)) if abs(T[0])+abs(T[1])>1e-6 else (0,1,0)
        Nn=cross(lat,T)
        if Nn[2]<0: Nn=mul(Nn,-1)
        return p,T,lat,Nn
    for i in range(len(path)):
        p,T,lat,Nn=frame(i)
        for (off,zc,r,ramp) in ((-GAUGE,1.5,RR,PRIMARY),(GAUGE,1.5,RR,PRIMARY),(0,UZ,US,SECONDARY),(0,LZ,LS,SECONDARY)):
            for j in range(110):
                th=2*math.pi*j/110; c,s=math.cos(th),math.sin(th)
                nrm=add(mul(lat,c),mul(Nn,s))
                q=add(p,mul(lat,off),mul(Nn,zc),mul(nrm,r))
                pts.append((q,nrm,ramp))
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
    for xj in joints:
        i=min(range(len(path)),key=lambda k: abs(path[k][0][0]-xj))
        i=max(2,min(len(path)-3,i))
        p,T,lat,Nn=frame(i)
        for zc,r in ((UZ,US),(LZ,LS)):
            for j in range(140):
                th=2*math.pi*j/140; c,s=math.cos(th),math.sin(th)
                nrm=add(mul(lat,c),mul(Nn,s))
                pts.append((add(p,mul(Nn,zc),mul(nrm,r+0.25)),nrm,SECONDARY))
    return pts
def rot(x,y,d):
    x,y=x-16,y-16
    for _ in range(d): x,y=-y,x
    return x+16,y+16
SS=3
def render(pts,d):
    sub={}
    for p,nrm,ramp in pts:
        x,y=rot(p[0],p[1],d); z=p[2]
        nx,ny=rot(nrm[0]+16,nrm[1]+16,d); nx-=16; ny-=16; nz=nrm[2]
        if nx*VIEW[0]+ny*VIEW[1]+nz*VIEW[2] < -0.05: continue
        k=(int(math.floor((y-x)*SS)),int(math.floor(((x+y)/2-z)*SS)))
        depth=x+y+0.816*z
        if k not in sub or depth>sub[k][0]: sub[k]=(depth,ramp[0],shade_v((nx,ny,nz)))
    RAMPS={243:PRIMARY,202:SECONDARY,10:GREY}
    cells={}
    for (sx,sy),(dep,r0,v) in sub.items():
        cells.setdefault((sx//SS,sy//SS),[]).append((dep,r0,v))
    buf={}
    for k,lst in cells.items():
        if len(lst) < (SS*SS)*0.45: continue
        cnt={}
        for _,r0,_ in lst: cnt[r0]=cnt.get(r0,0)+1
        # prefer the nearest surface's ramp when mixed
        near=max(lst)[1]
        r0=near if cnt[near]*2>=len(lst)*0.6 else max(cnt,key=cnt.get)
        vals=[v for _,rr,v in lst if rr==r0]
        v=sum(vals)/len(vals)
        ramp=RAMPS[r0]
        i=int(round(v*(len(ramp)-1)))
        buf[k]=(max(dp for dp,_,_ in lst), ramp[max(0,min(len(ramp)-1,i))])
    return buf
def to_img(buf, tiles, d, gz=20):
    xs=[k[0] for k in buf]; ys=[k[1] for k in buf]
    polys=[]
    for (tx,ty) in tiles:
        poly=[]
        for cx,cy in ((tx*32,ty*32),(tx*32+32,ty*32),(tx*32+32,ty*32+32),(tx*32,ty*32+32)):
            X,Y=rot(cx,cy,d); poly.append((Y-X,(X+Y)/2+gz))
        polys.append(poly)
    allx=xs+[p[0] for pl in polys for p in pl]; ally=ys+[p[1] for pl in polys for p in pl]
    x0=int(min(allx))-2; y0=int(min(ally))-2; x1=int(max(allx))+2; y1=int(max(ally))+2
    im=Image.new('RGBA',(x1-x0+1,y1-y0+1),(0,0,0,0)); dr=ImageDraw.Draw(im)
    for pl in polys: dr.polygon([(a-x0,b-y0) for a,b in pl], fill=(214,220,226,255), outline=(170,178,186,255))
    for (px,py),(dd,c) in buf.items(): im.putpixel((px-x0,py-y0),tuple(pal[3*c:3*c+3])+(255,))
    return im
def raw_sprite(buf):
    xs=[k[0] for k in buf]; ys=[k[1] for k in buf]
    sp=Image.new('P',(max(xs)-min(xs)+1,max(ys)-min(ys)+1),0); sp.putpalette(pal)
    for (px,py),(dd,c) in buf.items(): sp.putpixel((px-min(xs),py-min(ys)),c)
    return sp, min(xs), min(ys)
def velo(im):
    rev={tuple(pal[3*i:3*i+3]):i for i in list(range(243,255))+list(range(202,214))}
    out=im.copy(); po=out.load(); px=im.load()
    for y in range(im.height):
        for x in range(im.width):
            c=px[x,y]
            if c[3]==0: continue
            i=rev.get(c[:3])
            if i is None: continue
            j=10+int((i-243)*0.75) if i>=243 else 10+int((i-202)*0.6)
            po[x,y]=tuple(pal[3*j:3*j+3])+(255,)
    return out
