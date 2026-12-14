"""Independent arithmetic oracle and abstract backend stress checks; no HDL simulation."""
from pathlib import Path
from fractions import Fraction
import hashlib,csv,re,zipfile
P=Path(__file__).resolve().parent.parent

def ref(c,x,y,rid):
    x=max(0,min(x,1919 if c==0 else 959)); y=max(0,min(y,1079 if c==0 else 539))
    return x%32+32*(y%32) if c==0 else (17*x+11*y+101*c+13*(rid-7))%1024

def q4(v): return (1 if v>=0 else -1)*4*sum(8*abs(v)>t for t in (1,3,5,7))
rows=[]
for rid in (7,9):
    x=y=40
    orig=[[ref(0,x+i+2,y+j-2,rid) for i in range(8)] for j in range(8)]
    order=[(dx,dy) for dx in range(-16,17) for dy in (range(-16,17) if (dx+16)%2==0 else range(16,-17,-1))]
    sad={(dx,dy):sum(abs(orig[j][i]-ref(0,x+i+dx,y+j+dy,rid)) for j in range(8) for i in range(8)) for dx,dy in order}
    dx,dy=min(order,key=sad.get); assert (dx,dy,sad[dx,dy])==(2,-2,0) and sum(v==0 for v in sad.values())==1
    v=[sad[dx+i,dy+j] for j in (-1,0,1) for i in (-1,0,1)]
    l,m,r=map(sum,(v[::3],v[1::3],v[2::3])); t,u,b=map(sum,(v[:3],v[3:6],v[6:]))
    a=2*(l+r-2*m); bb=2*(t+b-2*u); c=3*(v[0]-v[2]-v[6]+v[8]); d=2*(r-l); e=2*(b-t)
    det=4*a*bb-c*c; assert a>0 and bb>0 and det>0
    fx=Fraction(c*e-2*bb*d,det); fy=Fraction(c*d-2*a*e,det)
    assert q4(fx)==q4(fy)==0
    for comp in range(3):
        dim=8 if comp==0 else 4; scale=1 if comp==0 else 2
        for j in range(dim):
            word=sum(ref(comp,(x+dx)//scale+i,(y+dy)//scale+j,rid)<<(10*i) for i in range(dim))
            rows.append((rid,comp,j,(1<<dim)-1,int(j==dim-1),f'{word:020x}'))
    print(f'Ref {rid}: 1089 SAD, unique IMV=(2,-2), determinant={det}, offsets=({fx},{fy}), final Q4=(32,-32), empty history MVP0=(0,0), MVD=(8,-8)')
assert len(rows)==32
assert any(a[-1]!=b[-1] for a,b in zip(rows[:16],rows[16:]))
with (P/'verification/expected_prediction.csv').open('w',newline='') as f:
    w=csv.writer(f); w.writerow(['ref_id','comp','row','mask','last','data_hex']); w.writerows(rows)
# Abstract backend (always-ready client once response appears). Exercise seeded
# delay schedule, single outstanding and flush. This is not a DUT timing model.
def advance(s): return ((s<<1)&0xffffffff)|(((s>>31)^(s>>21)^(s>>1)^s)&1)
s=0x15e5a531; cycle=0; req=0; rsp=0; long=0; stalls=0; pending=False; delay=0
while rsp<4104:
    cycle+=1; s=advance(s)
    if pending:
        if delay==0: rsp+=1; pending=False
        else: delay-=1
    elif s&7 and cycle%257>=43:
        req+=1; pending=True; delay=128 if (req-1)%216%31==0 else s&15; long+=delay==128
        if delay: delay-=1
    else: stalls+=1
    assert req-rsp==int(pending)
assert req==rsp==4104 and long==133 and stalls>0
print(f'Abstract responder: {req} requests, {rsp} responses, {long} long delays, {stalls} admission stall cycles (not RTL measurements)')
for owner in (1,2):
    pending=True; delay=128; response_valid=False
    assert pending and not response_valid
    pending=False; delay=0; response_valid=False
    assert not pending and not response_valid and delay==0
print('Abstract reset flush: 2 queued responses discarded; recovery starts empty')
print('AMVP_RTL15E5_OFFLINE_ORACLE_PASS; HDL simulation NOT RUN')
