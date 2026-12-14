from pathlib import Path
from fractions import Fraction
import csv, json
import numpy as np
P=Path(__file__).resolve().parents[1]
ORDER=[(dx,dy) for dx in range(-16,17) for dy in (range(-16,17) if (dx+16)%2==0 else range(16,-17,-1))]
SHAPES=[(w,h) for h in (8,16,32) for w in (8,16,32)]
def ref(c,x,y):
    x=np.clip(x,0,1919 if c==0 else 959); y=np.clip(y,0,1079 if c==0 else 539)
    return (73*x+151*y+17*x*y+101*c+53*(x//5)+97*(y//7))%1024

def fit(sad,dx,dy):
    if abs(dx)==16 or abs(dy)==16: return 2,0,0,0
    v=[sad[dx+i,dy+j] for j in (-1,0,1) for i in (-1,0,1)]
    l,m,r=map(sum,(v[::3],v[1::3],v[2::3])); t,u,b=map(sum,(v[:3],v[3:6],v[6:]))
    a=2*(l+r-2*m); bb=2*(t+b-2*u); c=3*(v[0]-v[2]-v[6]+v[8]); d=2*(r-l); e=2*(b-t)
    det=4*a*bb-c*c
    if a<=0 or bb<=0 or det<=0: return 3,0,0,det
    fx=Fraction(c*e-2*bb*d,det); fy=Fraction(c*d-2*a*e,det)
    if abs(fx)>1 or abs(fy)>1: return 4,0,0,det
    def q4(v): return (1 if v>=0 else -1)*4*sum(8*abs(v)>t for t in [1,3,5,7])
    return 0,q4(fx),q4(fy),det

def leaves(x,y,w,h,tw,th):
    if (w,h)==(tw,th): yield x,y,w,h
    elif w>tw and h>th:
        for yy in (y,y+h//2):
            for xx in (x,x+w//2): yield from leaves(xx,yy,w//2,h//2,tw,th)
    elif w>tw:
        for xx in (x,x+w//2): yield from leaves(xx,y,w//2,h,tw,th)
    else:
        for yy in (y,y+h//2): yield from leaves(x,yy,w,h//2,tw,th)

# Explicit dot-product coefficient tables for reachable quarter-pel phases.
L={0:[64],4:[-1,4,-10,58,17,-5,1,0],8:[-1,4,-11,40,40,-11,4,-1]}
L[12]=L[4][::-1]
C={0:[64],4:[-2,58,10,-2],8:[-4,54,16,-2],12:[-6,46,28,-4],16:[-4,36,36,-4]}
for k in (4,8,12): C[32-k]=C[k][::-1]
assert all(sum(a)==64 for a in [*L.values(),*C.values()])
def predict(c,x,y,mx,my):
    denom=16 if c==0 else 32; tab=L if c==0 else C; halo=3 if c==0 else 1
    ix,px=divmod(mx,denom); iy,py=divmod(my,denom); x=x+ix; y=y+iy
    if not px and not py: return int(ref(c,x,y)),None
    if not py: z=(sum(k*int(ref(c,x+i-halo,y)) for i,k in enumerate(tab[px]))+32)>>6
    elif not px: z=(sum(k*int(ref(c,x,y+i-halo)) for i,k in enumerate(tab[py]))+32)>>6
    else:
        tmp=[(sum(k*int(ref(c,x+i-halo,y+j-halo)) for i,k in enumerate(tab[px]))-32768)>>2 for j in range(len(tab[py]))]
        z=(sum(k*t for k,t in zip(tab[py],tmp))+524800)>>10
    return min(1023,max(0,z)),z

def mode(mx,my,d): return ('H' if mx%d else '')+('V' if my%d else '') or 'I'
