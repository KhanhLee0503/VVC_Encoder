"""Offline arithmetic checks, not a simulation of SystemVerilog.
Compare range-based planning with independent per-sample beat enumeration.
"""
from collections import Counter
from pathlib import Path
import csv, hashlib, re
ROOT=Path(__file__).resolve().parents[1]

def lane_oracle(row, xs, B):
    addresses=[row+2*x for x in xs]
    needed=sorted({a//B*B for p in addresses for a in (p,p+1)})
    bursts=[]
    for a in needed:
        if not bursts or a//4096!=bursts[-1][0]//4096:
            bursts.append([a,1])
        else:
            assert a==bursts[-1][0]+B*bursts[-1][1]
            bursts[-1][1]+=1
    return needed,bursts,[(p-needed[0])//2 for p in addresses]

def range_model(row,xs,B):
    lo=row+2*xs[0]; hi=row+2*xs[-1]+1
    first=lo//B*B; last=hi//B*B
    n=(last-first)//B+1
    first_n=min(n,(4096-first%4096)//B)
    bursts=[[first,first_n]]
    if first_n<n:bursts.append([first+first_n*B,n-first_n])
    return list(range(first,last+1,B)),bursts,[lo%B//2+x-xs[0] for x in xs]

def validate_plan(row,xs,B,lim):
    beats,bursts,index=range_model(row,xs,B)
    assert (beats,bursts,index)==lane_oracle(row,xs,B)
    assert 1<=len(beats)<=(3 if B==16 else 2) and 1<=len(bursts)<=2
    assert all(a%B==0 and a+B*n<=lim and a//4096==(a+B*n-1)//4096 for a,n in bursts)
    assert all(0<=v<len(beats)*B//2 and v<64 for v in index)
    assert sum(n for _,n in bursts)==len(beats)
    # Emulate F3 extraction including replicated lanes, all 10 low bits only.
    def mem(a): return ((a//2)*73+19)&0xffff
    halfwords=[mem(a+j) for a in beats for j in range(0,B,2)]
    assert [halfwords[i]&1023 for i in index]==[mem(row+2*x)&1023 for x in xs]
    return len(beats),len(bursts)

def clipped(start,n,w):return [max(0,min(w-1,start+i)) for i in range(n)]

def cfg_ok(bases,strides,lim):
    intervals=[(b,b+s*h) for b,s,h in zip(bases,strides,(1080,540,540))]
    return (all(b%4096==0 and s%64==0 and s>=2*w and end<=lim for (b,end),s,w in zip(intervals,strides,(1920,960,960))) and
            all(e<=b1 or e1<=b for i,(b,e) in enumerate(intervals) for b1,e1 in intervals[i+1:]))

lines=['RTL-15F2 revised — offline arithmetic check (not RTL simulation)']
rows=[]
for aw in (24,32,64):
    lim=1<<aw; high=lim-2048*540
    assert cfg_ok([0,0x3f5000,0x4f3000],[3840,1920,1920],lim)
    assert not cfg_ok([1,0x3f5000,0x4f3000],[3840,1920,1920],lim)
    assert not cfg_ok([0,0x1000,0x4f3000],[3840,1920,1920],lim)
    assert not cfg_ok([high,0,0x200000],[3840,1920,1920],lim)
    assert cfg_ok([0x200000,0,high],[4096,2048,2048],lim)
    cases=[]
    for x in range(64,192):
        for n in range(1,17):cases.append((3840,list(range(x,x+n))))
    for c,(w,h,base,s) in enumerate(zip((1920,960,960),(1080,540,540),(0,0x3f5000,0x4f3000),(3840,1920,1920))):
        for n in range(1,(16 if c==0 else 8)+1):
            for k in range(n):
                cases.append((base,clipped(-k,n,w)))
                cases.append((base+s*(h-1),clipped(w-1-k,n,w)))
    cases.extend([(0x200000+4096*1079,list(range(1904,1920))), (2048*539,list(range(952,960))),
                  (high+2048*539,list(range(952,960))), (0x200000+4096,list(range(13,21))), (3840,list(range(127,143)))])
    assert len(cases)==2469
    for dw in (128,256,512):
        B=dw//8; counts=Counter(); nlanes=ndup=0
        for row,xs in cases:
            nb,ns=validate_plan(row,xs,B,lim);counts[nb]+=1;counts['split']+=ns==2
            nlanes+=len(xs);ndup+=len(xs)-len(set(xs))
        assert sum(counts[i] for i in (1,2,3))==2469 and counts['split']>0
        assert (counts[3]>0)==(dw==128)
        row=[aw,dw,7,3,2479,2469,10,counts[1],counts[2],counts[3],counts['split'],nlanes,ndup]
        rows.append(row)
        lines.append(f'addr={aw} data={dw}: good=2469 beats1/2/3={counts[1]}/{counts[2]}/{counts[3]} splits={counts["split"]} active_lanes={nlanes} duplicate_lanes={ndup}')
        # Exact upper address-space edge, abstract planner input, not a descriptor test.
        for n in range(1,17):validate_plan(lim-64,list(range(32-n,32)),B,lim)
# Independent full page alignment sweep (arithmetic model only), all offsets & lengths.
exhaustive=0
for dw in (128,256,512):
    for x in range(2048):
        for n in range(1,17):
            validate_plan(0,list(range(x,x+n)),dw//8,1<<32);exhaustive+=1
lines.append(f'Integrated TB good-plan oracle: {9*2469} cases, 9 parameter combinations; bad requests/configs use directed expected codes in TB.')
lines.append(f'Additional full-page halfword alignment sweep: {exhaustive} cases; exact-high-address checks: {9*16}.')
lines.append('AMVP_RTL15F2_READ_PLAN_OFFLINE_PASS')
(ROOT/'verification'/'model_results.txt').write_text('\n'.join(lines)+'\n')
with (ROOT/'verification'/'expected_counts.csv').open('w',newline='') as f:
    w=csv.writer(f);w.writerow(['addr_width','data_width','configs','bad_configs','requests','good','errors','one_beat','two_beats','three_beats','splits','active_lanes','duplicate_lanes']);w.writerows(rows)
print('\n'.join(lines))
