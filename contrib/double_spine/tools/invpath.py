"""Track frames for inverting pieces (loops, corkscrews, zero-g rolls, heartline rolls, dive loops).

The vehicle path gives position, yaw (which way the car faces), pitch frame and roll for every step.
From each step we work out which way the car's roof points (its 'up'), then carry a twist-free frame
along the smoothed path and turn it about the track so it matches those 'up' directions.
Steps whose pitch is a corkscrew frame do not say their roll, so the twist is interpolated across them.
"""
import math
import numpy as np
import gamegen as G

ROLLDEG = G.ROLL
CORK = set(range(24, 44))           # corkscrew frames: roll not given explicitly

def unit(v):
    n = np.linalg.norm(v); return v / n if n > 1e-9 else v

def smooth_positions(sub):
    pts = []
    for e in sub:
        if pts and pts[-1][:3] == e[:3]:
            pts[-1] = e; continue
        pts.append(e)
    xs = G.gauss_smooth([float(p[0]) for p in pts], 4.0)
    ys = G.gauss_smooth([float(p[1]) for p in pts], 4.0)
    zs = G.gauss_smooth([float(p[2]) for p in pts], 4.0)
    return pts, np.array([xs, ys, zs]).T

def path_inverting(sub, name, extend=0.5):
    pts, S = smooth_positions(sub)
    n = len(S)
    # tangents on the coarse smoothed points
    T = np.zeros_like(S)
    for i in range(n):
        a = S[max(0, i - 2)]; b = S[min(n - 1, i + 2)]
        T[i] = unit(b - a)
    # desired roof direction per step, or None
    want = []
    for i, e in enumerate(pts):
        yaw, pitch, roll = e[3], e[4], e[5]
        if pitch in CORK or roll not in ROLLDEG or (abs(T[i][2]) > 0.92 and 0 < i < len(pts) - 1):
            want.append(None); continue
        a = yaw * math.pi / 16
        h = np.array([-math.cos(a), math.sin(a), 0.0])
        lat0 = np.array([-h[1], h[0], 0.0])
        lat0 = lat0 - T[i] * np.dot(lat0, T[i])
        if np.linalg.norm(lat0) < 0.35:
            want.append(None); continue
        lat0 = unit(lat0)
        N0 = unit(np.cross(T[i], lat0))
        r = math.radians(ROLLDEG[roll])
        # rolling left (positive) brings the left rail down: the roof tips toward the left side
        N = unit(N0 * math.cos(r) + lat0 * math.sin(r))
        want.append(N)
    if want[0] is None:
        want[0] = np.array([0.0, 0.0, 1.0])
    # extend ends
    S = np.vstack([S[0] - T[0] * extend, S, S[-1] + T[-1] * extend])
    T = np.vstack([T[0], T, T[-1]])
    want = [want[0]] + want + [want[-1]]
    # dense resample
    seg = np.linalg.norm(np.diff(S, axis=0), axis=1)
    arc = np.concatenate([[0], np.cumsum(seg)])
    m = max(2, int(arc[-1] / G.STEP))
    s = np.linspace(0, arc[-1], m)
    P = np.array([np.interp(s, arc, S[:, k]) for k in range(3)]).T
    Td = np.gradient(P, axis=0)
    Td = np.array([unit(v) for v in Td])
    # parallel transport of the roof direction
    N = np.zeros_like(P)
    n0 = want[0] - Td[0] * np.dot(want[0], Td[0]); N[0] = unit(n0)
    for i in range(1, m):
        v = N[i - 1] - Td[i] * np.dot(N[i - 1], Td[i])
        N[i] = unit(v)
    # twist needed at each known step: signed angle from transported roof to wanted roof, about the track
    idx = np.searchsorted(s, arc, side='left').clip(0, m - 1)
    anc_s = []; anc_a = []
    prev = 0.0
    for k, w in enumerate(want):
        if w is None: continue
        i = idx[k]; t = Td[i]
        wn = w - t * np.dot(w, t)
        if np.linalg.norm(wn) < 1e-6: continue
        wn = unit(wn); nt = N[i]
        ang = math.atan2(np.dot(np.cross(nt, wn), t), np.dot(nt, wn))
        # unwrap toward the previous known twist
        gap = s[i] - (anc_s[-1] if anc_s else 0.0)
        if gap < 6.0:
            # close readings: the game can show the same pose as 'upright facing back' or
            # 'inverted facing forward', so trust them only up to a half turn
            while ang - prev > math.pi / 2: ang -= math.pi
            while ang - prev < -math.pi / 2: ang += math.pi
        else:
            # a long stretch with no readings (corkscrews): the track really turns over,
            # so keep the full angle; a dead-even half turn rolls the way the piece turns
            while ang - prev > math.pi: ang -= 2 * math.pi
            while ang - prev < -math.pi: ang += 2 * math.pi
            if abs(abs(ang - prev) - math.pi) < 0.6:
                ang = prev + (-math.pi if name.lower().startswith('left') else math.pi) * (1 if 'Up' in name else -1)
        anc_s.append(s[i]); anc_a.append(ang); prev = ang
    # the game holds each 22.5 degree roll step for a long stretch; ramp evenly between the
    # middles of those steps instead of jumping at their edges
    runs = []
    for x, a in zip(anc_s, anc_a):
        if runs and abs(a - runs[-1][2]) < math.radians(2):
            runs[-1][1] = x; runs[-1][3].append(a)
        else:
            runs.append([x, x, a, [a]])
    ks = [anc_s[0]]; ka = [anc_a[0]]
    for r0, r1, a, al in runs:
        mid = 0.5 * (r0 + r1)
        if mid > ks[-1] + 1e-6:
            ks.append(mid); ka.append(float(np.mean(al)))
    if anc_s[-1] > ks[-1] + 1e-6:
        ks.append(anc_s[-1]); ka.append(anc_a[-1])
    else:
        ka[-1] = anc_a[-1]
    tw = np.interp(s, ks, ka)
    # the game's roll comes in 22.5 degree steps: smooth along the track's length (about 4 units),
    # reflecting at the ends so the end values and the pieces either side still line up
    step = s[1] - s[0] if len(s) > 1 else 1.0
    sig = max(1, int(4.0 / step)); r = 3 * sig
    k = np.exp(-0.5 * (np.arange(-r, r + 1) / sig) ** 2); k /= k.sum()
    pad_l = 2 * tw[0] - tw[1:r + 1][::-1] if len(tw) > r else np.full(r, tw[0])
    pad_r = 2 * tw[-1] - tw[-r - 1:-1][::-1] if len(tw) > r else np.full(r, tw[-1])
    tw = np.convolve(np.concatenate([pad_l, tw, pad_r]), k, mode='same')[r:r + len(s)]
    out = []
    for i in range(m):
        t = Td[i]; nt = N[i]
        b = np.cross(t, nt)  # left side (lat) of the transported frame
        # lat = left rail direction, Nn = cross(T, lat) must equal the roof
        lat = unit(np.cross(nt, t))
        c, sn = math.cos(tw[i]), math.sin(tw[i])
        roof = unit(nt * c + np.cross(t, nt) * sn)
        lat = unit(np.cross(roof, t))
        out.append((tuple(P[i]), tuple(t), tuple(lat)))
    return out
