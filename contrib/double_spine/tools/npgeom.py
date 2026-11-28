"""Numpy versions of the double spine geometry and renderer (same design as dsr/all2/all3/all4/all9)."""
import math
import numpy as np
from dsr import pal, PRIMARY, SECONDARY, GREY, L, VIEW, GAUGE, RR, US, UZ, LS, LZ, SS

C_PRI, C_SEC, C_GRY, C_DRK = 0, 1, 2, 3
# running rails: thicker round tubes (radius 1.5), sitting on the ties
RAIL_R = 1.5
RAIL_Z = 1.9
RAMPS = {C_PRI: PRIMARY, C_SEC: SECONDARY, C_GRY: GREY, C_DRK: GREY[:7]}
Lv = np.array(L)

class Pts:
    def __init__(self):
        self.P = []; self.N = []; self.C = []
    def add(self, P, N, c):
        P = np.asarray(P, float).reshape(-1, 3); N = np.asarray(N, float).reshape(-1, 3)
        if N.shape[0] == 1 and P.shape[0] > 1: N = np.repeat(N, P.shape[0], 0)
        self.P.append(P); self.N.append(N); self.C.append(np.full(P.shape[0], c, np.int8))
    def arrays(self):
        return np.concatenate(self.P), np.concatenate(self.N), np.concatenate(self.C)

def unit(v):
    n = np.linalg.norm(v, axis=-1, keepdims=True); n[n == 0] = 1; return v / n

def frames(path):
    p = np.array([e[0] for e in path], float); T = np.array([e[1] for e in path], float); lat = np.array([e[2] for e in path], float)
    Nn = unit(np.cross(T, lat))
    arc = np.concatenate([[0.0], np.cumsum(np.linalg.norm(np.diff(p, axis=0), axis=1))])
    return p, T, lat, Nn, arc

def tubes(pts, p, lat, Nn, step_idx):
    sel = slice(None, None, step_idx)
    p = p[sel]; lat = lat[sel]; Nn = Nn[sel]
    for off, zc, r, c, n in ((-GAUGE, RAIL_Z, RAIL_R, C_PRI, 56), (GAUGE, RAIL_Z, RAIL_R, C_PRI, 56), (0, UZ, US, C_SEC, 72), (0, LZ, LS, C_SEC, 72)):
        th = np.linspace(0, 2 * math.pi, n, endpoint=False)
        cs = np.cos(th)[None, :, None]; sn = np.sin(th)[None, :, None]
        nrm = lat[:, None, :] * cs + Nn[:, None, :] * sn
        q = p[:, None, :] + lat[:, None, :] * off + Nn[:, None, :] * zc + nrm * r
        pts.add(q.reshape(-1, 3), nrm.reshape(-1, 3), c)

def tie_indices(arc, spacing=8.0, first=4.0):
    idx = []; nxt = first
    for i, a in enumerate(arc):
        if a >= nxt:
            idx.append(i); nxt += spacing
    return idx

def ties(pts, p, T, lat, Nn, idx, brake=False):
    for i in idx:
        pi, Ti, li, ni = p[i], T[i], lat[i], Nn[i]
        f = np.linspace(0, 1, 40)[:, None, None]
        w = np.array([-0.65, -0.3, 0.05, 0.4, 0.65])[None, :, None]
        t = np.array([-0.45, 0.0, 0.45])
        for side in (-1, 1):
            # front and back edges of each arm
            for ww in (-0.65, 0.65):
                f2 = np.linspace(0, 1, 40)[:, None, None]
                tt2 = np.array([-0.45, -0.15, 0.15, 0.45])[None, :, None]
                q = pi + Ti * ww + li * (side * GAUGE * f2) + ni * ((UZ + US - 0.5) * (1 - f2) + 0.2 * f2 + tt2)
                pts.add(q.reshape(-1, 3), Ti * np.sign(ww), C_SEC)
            for tt in t:
                q = pi + Ti * w + li * (side * GAUGE * f) + ni * ((UZ + US - 0.5) * (1 - f) + 0.2 * f + tt)
                nrm = unit(li * side * 0.6 + ni * 0.8)
                # the truss is a solid plate: give it both faces so it shows from any side,
                # including when the track is rolled or upside down
                pts.add(q.reshape(-1, 3), nrm, C_SEC)
                pts.add(q.reshape(-1, 3), -nrm, C_SEC)
        f = np.linspace(-1, 1, 80)[:, None, None]
        w = np.array([-0.6, -0.2, 0.2, 0.6])[None, :, None]
        for tt in (-0.35, 0.0):
            q = pi + Ti * w + li * (f * GAUGE) + ni * tt
            pts.add(q.reshape(-1, 3), ni, C_SEC)
            pts.add(q.reshape(-1, 3), -ni, C_SEC)
        zz = np.linspace(UZ - US + 0.3, LZ + LS - 0.3, 40)[:, None, None]
        th = np.linspace(0, 2 * math.pi, 24, endpoint=False)[None, :, None]
        nrm = Ti * np.cos(th) + li * np.sin(th)
        q = pi + ni * zz + nrm * 0.55
        pts.add(q.reshape(-1, 3), np.broadcast_to(nrm, q.shape).reshape(-1, 3), C_SEC)
        if brake:
            for side in (-1, 1):
                cx = side * 3.2
                u = np.linspace(-3, 3, 25)[:, None, None]; v = np.linspace(-1.25, 1.25, 11)[None, :, None]
                q = pi + Ti * u + li * (cx + v * 0.9) + ni * 2.4
                pts.add(q.reshape(-1, 3), ni, C_GRY)
                q = pi + Ti * u + li * (cx + side * 1.25) + ni * (0.3 + np.abs(v) * 0.85)
                pts.add(q.reshape(-1, 3), li * side, C_GRY)
                q = pi + Ti * 3.0 + li * (cx + v * 0.9) + ni * (0.3 + (u + 3) / 6 * 2.1)
                pts.add(q.reshape(-1, 3), Ti, C_GRY)

def flanges(pts, p, lat, Nn, ids):
    th = np.linspace(0, 2 * math.pi, 90, endpoint=False)[:, None]
    for i in ids:
        i = max(2, min(len(p) - 3, i if i >= 0 else len(p) + i))
        for zc, r in ((UZ, US), (LZ, LS)):
            nrm = lat[i] * np.cos(th) + Nn[i] * np.sin(th)
            pts.add(p[i] + Nn[i] * zc + nrm * (r + 0.25), nrm, C_SEC)

def box(pts, c, T, lat, Nn, a, b, h0, h1, col, res=0.25):
    u = np.arange(-a, a + 1e-6, res); v = np.arange(-b, b + 1e-6, res); h = np.arange(h0, h1 + 1e-6, res)
    U, V = np.meshgrid(u, v, indexing='ij')
    pts.add(c + T * U[..., None] + lat * V[..., None] + Nn * h1, Nn, col)
    U, Hh = np.meshgrid(u, h, indexing='ij')
    for s in (-1, 1):
        pts.add(c + T * U[..., None] + lat * (s * b) + Nn * Hh[..., None], lat * s, col)
    V, Hh = np.meshgrid(v, h, indexing='ij')
    for s in (-1, 1):
        pts.add(c + T * (s * a) + lat * V[..., None] + Nn * Hh[..., None], T * s, col)

def tyres_at(pts, p, T, lat, Nn, i):
    for side in (-1, 1):
        c = p[i] + lat[i] * side * 2.6 + Nn[i] * -1.4
        th = np.linspace(0, 2 * math.pi, 80, endpoint=False)[:, None, None]
        w = np.linspace(-0.72, 0.72, 7)[None, :, None]
        rad = T[i] * np.cos(th) + Nn[i] * np.sin(th)
        q = c + rad * 2.2 + lat[i] * w
        pts.add(q.reshape(-1, 3), np.broadcast_to(rad, q.shape).reshape(-1, 3), C_GRY)
        rr = np.linspace(0, 2.0, 9)[None, :, None]
        q = c + rad * rr + lat[i] * side * 0.8
        pts.add(q.reshape(-1, 3), lat[i] * side, C_GRY)

def lsm(pts, p, T, lat, Nn, arc):
    for i in tie_indices(arc, 4.0, 2.0):
        for side in (-1, 1):
            box(pts, p[i] + lat[i] * side * 1.9, T[i], lat[i], Nn[i], 1.7, 0.6, -0.4, 3.2, C_GRY)

def cable(pts, p, T, lat, Nn, arc):
    sel = slice(None, None, 3)
    pp, ll, nn = p[sel], lat[sel], Nn[sel]
    v = np.linspace(-2.6, 2.6, 21)[None, :, None]
    pts.add((pp[:, None, :] + ll[:, None, :] * v + nn[:, None, :] * -0.2).reshape(-1, 3), np.repeat(nn, 21, 0), C_GRY)
    h = np.linspace(-0.2, 1.8, 9)[None, :, None]
    for s in (-1, 1):
        pts.add((pp[:, None, :] + ll[:, None, :] * (2.6 * s) + nn[:, None, :] * h).reshape(-1, 3), np.repeat(ll * s, 9, 0), C_GRY)
    th = np.linspace(0, 2 * math.pi, 12, endpoint=False)[None, :, None]
    nrm = ll[:, None, :] * np.cos(th) + nn[:, None, :] * np.sin(th)
    pts.add((pp[:, None, :] + nn[:, None, :] * 0.6 + nrm * 0.45).reshape(-1, 3), nrm.reshape(-1, 3), C_DRK)
    for i in tie_indices(arc, 16.0, 8.0):
        th = np.linspace(0, 2 * math.pi, 80, endpoint=False)[:, None, None]
        w = np.linspace(-0.8, 0.8, 9)[None, :, None]
        rad = T[i] * np.cos(th) + Nn[i] * np.sin(th)
        q = p[i] + Nn[i] * 0.6 + rad * 1.6 + lat[i] * w
        pts.add(q.reshape(-1, 3), np.broadcast_to(rad, q.shape).reshape(-1, 3), C_GRY)

def chain(pts, p, T, lat, Nn, arc):
    sel = slice(None, None, 3)
    pp, ll, nn, aa = p[sel], lat[sel], Nn[sel], arc[sel]
    v = np.linspace(-1.8, 1.8, 19)[None, :, None]
    pts.add((pp[:, None, :] + ll[:, None, :] * v + nn[:, None, :] * -0.1).reshape(-1, 3), np.repeat(nn, 19, 0), C_GRY)
    h = np.linspace(-0.1, 1.2, 7)[None, :, None]
    for s in (-1, 1):
        pts.add((pp[:, None, :] + ll[:, None, :] * (1.8 * s) + nn[:, None, :] * h).reshape(-1, 3), np.repeat(ll * s, 7, 0), C_GRY)
    link = (np.floor(aa / 1.4).astype(int) % 2) == 0
    for big in (True, False):
        m = link == big
        w = 0.75 if big else 0.35; top = 1.5 if big else 1.1
        vv = np.linspace(-w, w, 7)[None, :, None]
        for hh in np.linspace(0.6, top, 4):
            q = pp[m][:, None, :] + ll[m][:, None, :] * vv + nn[m][:, None, :] * hh
            pts.add(q.reshape(-1, 3), np.repeat(nn[m], 7, 0), C_DRK)
    for i in tie_indices(arc, 4.0, 2.0):
        for s in (-1, 1):
            box(pts, p[i] + lat[i] * s * 2.6, T[i], lat[i], Nn[i], 0.5, 0.35, -0.2, 1.4, C_GRY)

def build(path, brake=False, tyre_fracs=(), feature=None, feature_range=None):
    p, T, lat, Nn, arc = frames(path)
    pts = Pts()
    tubes(pts, p, lat, Nn, 2)
    ties(pts, p, T, lat, Nn, tie_indices(arc), brake=brake)
    flanges(pts, p, lat, Nn, (0, -1))
    for f in tyre_fracs:
        tyres_at(pts, p, T, lat, Nn, int(f * (len(p) - 1)))
    if feature is not None:
        a, b = feature_range or (0, len(p))
        feature(pts, p[a:b], T[a:b], lat[a:b], Nn[a:b], arc[a:b])
    return pts.arrays()

def shade(N):
    d = N @ Lv
    d = np.maximum(0.0, (d + 0.25) / 1.25)
    return 0.14 + (0.9 - 0.14) * d

def render(P, N, C, tag):
    vis = N @ np.array(VIEW) >= -0.05
    P, N, C, tag = P[vis], N[vis], C[vis], tag[vis]
    x, y, z = P[:, 0], P[:, 1], P[:, 2]
    kx = np.floor((y - x) * SS).astype(np.int64); ky = np.floor(((x + y) / 2 - z) * SS).astype(np.int64)
    depth = x + y + 0.816 * z
    key = (kx + 100000) * 200000 + (ky + 100000)
    order = np.lexsort((-depth, key))
    key_s = key[order]
    first = np.ones(len(key_s), bool); first[1:] = key_s[1:] != key_s[:-1]
    sel = order[first]
    sx, sy = kx[sel], ky[sel]
    dep, col, val, tg = depth[sel], C[sel], shade(N[sel]), tag[sel]
    cx, cy = np.floor_divide(sx, SS), np.floor_divide(sy, SS)
    ckey = (cx + 100000) * 200000 + (cy + 100000)
    o2 = np.argsort(ckey, kind='stable')
    ck = ckey[o2]
    bounds = np.flatnonzero(np.r_[True, ck[1:] != ck[:-1], True])
    buf = {}
    thr = SS * SS * 0.45
    for a, b in zip(bounds[:-1], bounds[1:]):
        if b - a < thr: continue
        ids = o2[a:b]
        cols = col[ids]
        near = ids[np.argmax(dep[ids])]
        cnt = np.bincount(cols, minlength=4)
        r0 = col[near] if cnt[col[near]] * 2 >= len(ids) * 0.6 else int(np.argmax(cnt))
        v = val[ids][cols == r0].mean()
        ramp = RAMPS[int(r0)]
        ci = ramp[max(0, min(len(ramp) - 1, int(round(v * (len(ramp) - 1)))))]
        buf[(int(cx[ids[0]]), int(cy[ids[0]]))] = (float(dep[near]), ci, int(tg[near]))
    return buf
