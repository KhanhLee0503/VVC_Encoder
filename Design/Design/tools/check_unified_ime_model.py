#!/usr/bin/env python3
"""Architecture-only model: physical 32x32 state, dynamic boundaries, independent direct SAD.
Requires numpy. No RTL, no Vivado, no codec or timing simulation."""
import numpy as np
from collections import deque
from itertools import product

rng=np.random.default_rng(20261216)
frame=rng.integers(0,1024,(1080,1920),dtype=np.int32)
cur=rng.integers(0,1024,(32,32),dtype=np.int32)
ref=rng.integers(0,1024,(32,32),dtype=np.int32)
extra=rng.integers(0,1024,32,dtype=np.int32)
cases=total=horizontal=vertical=bound_checks=0
def run(w,h,label,window,orig):
    global cases,total,horizontal,vertical,bound_checks
    # The physical state persists between jobs; only active payload is loaded.
    cur[:h,:w]=orig
    ref[:h,:w]=window[:h,:w]
    extra[:h]=window[:h,w]
    active=np.zeros((4,4),dtype=bool)
    active[:h//8,:w//8]=True
    snake=[(x,y) for x in range(33) for y in (range(33) if x%2==0 else range(32,-1,-1))]
    oracle=np.empty(1089,dtype=np.int64)
    cost=np.empty_like(oracle)
    # Explicit 11-register latency: launch E0, output after E10.
    stages=deque([None]*10)
    received=[]
    for n,(x,y) in enumerate(snake):
        addr=y*33+x
        direct=window[y:y+h,x:x+w]
        assert np.array_equal(ref[:h,:w],direct),(label,w,h,x,y,'reference')
        bound_checks+=1
        ad=np.abs(cur-ref)
        tiles=ad.reshape(4,8,4,8).sum(axis=(1,3))
        tile_cost=np.where(active,tiles,0)
        assert tile_cost.max()<=65472
        sad=int(tile_cost.sum())
        expected=int(np.abs(orig-direct).sum())
        assert sad==expected and sad<=1047552,(label,w,h,x,y,sad,expected)
        oracle[addr]=expected
        cost[addr]=sad
        stages.append((addr,x-16,y-16,sad))
        output=stages.popleft()
        if output is not None:
            received.append(output)
        if n==1088: break
        nx,ny=snake[n+1]
        # Every assignment uses old state on that edge (pre-shift SAD).
        if nx!=x:
            assert nx==x+1 and ny==y
            assert np.array_equal(extra[:h],window[y:y+h,x+w]),('extra at horizontal',w,h,x,y)
            ref[:h,:w-1]=ref[:h,1:w].copy()
            ref[:h,w-1]=extra[:h]
            # Extra remains stale until refilled by the next 32 vertical steps.
            horizontal+=1
        elif ny==y+1:
            row=ny+h-1
            ref[:h-1,:w]=ref[1:h,:w].copy()
            ref[h-1,:w]=window[row,x:x+w]
            extra[:h-1]=extra[1:h].copy()
            extra[h-1]=window[row,x+w] if x<32 else 1023
            vertical+=1
        else:
            assert ny==y-1
            ref[1:h,:w]=ref[:h-1,:w].copy()
            ref[0,:w]=window[ny,x:x+w]
            extra[1:h]=extra[:h-1].copy()
            extra[0]=window[ny,x+w] if x<32 else 1023
            vertical+=1
    for _ in range(10):
        stages.append(None)
        out=stages.popleft()
        if out is not None:received.append(out)
    assert len(received)==1089
    assert all((a,mx,my,s)==(y*33+x,x-16,y-16,int(oracle[y*33+x])) for (a,mx,my,s),(x,y) in zip(received,snake))
    best=min(received,key=lambda t:t[3]) # stable first in snake order
    ob=min(snake,key=lambda xy:oracle[xy[1]*33+xy[0]])
    assert best[0]==ob[1]*33+ob[0]
    if label=="all_tie_max_ad": assert best[0]==0 and best[3]==w*h*1023
    if label=="last_candidate_exact": assert best[0]==1088 and best[3]==0
    offsets=[(-1,-1),(0,-1),(1,-1),(-1,0),(1,0),(-1,1),(0,1),(1,1)]
    def neighbors(cost,bx,by):
        return tuple((0<=bx+dx<33 and 0<=by+dy<33, int(cost[(by+dy)*33+bx+dx]) if 0<=bx+dx<33 and 0<=by+dy<33 else 0) for dx,dy in offsets)
    assert neighbors(cost,*ob)==neighbors(oracle,*ob)
    cases+=1; total+=1089
    print(f'CASE_PASS {w}x{h} {label} candidates=1089 best_addr={best[0]} best_sad={best[3]}')

# Descending and ascending widths/heights, corner padding, ties and max AD.
geoms=list(product((8,16,32),repeat=2))
for w,h in reversed(geoms):
    for label,x,y in [('top_left',0,0),('bottom_right',1920-w,1080-h),('interior',512,384)]:
        xx=np.clip(np.arange(x-16,x+w+16),0,1919)
        yy=np.clip(np.arange(y-16,y+h+16),0,1079)
        window=frame[np.ix_(yy,xx)]
        orig=rng.integers(0,1024,(h,w),dtype=np.int32)
        run(w,h,label,window,orig)
for w,h in geoms:
    run(w,h,'all_tie_max_ad',np.full((h+32,w+32),1023,dtype=np.int32),np.zeros((h,w),dtype=np.int32))
    window=rng.integers(0,1024,(h+32,w+32),dtype=np.int32)
    run(w,h,'last_candidate_exact',window,window[32:32+h,32:32+w].copy())
assert horizontal==cases*32 and vertical==cases*1056
print(f'UNIFIED_IME_MODEL_PASS cases={cases} candidate_checks={total} reference_checks={bound_checks} horizontal={horizontal} vertical={vertical}')
print('Scope: logical architecture and modeled shift/reduction/ordering only; HDL compile, timing, synthesis and real encoder regression NOT_RUN.')
