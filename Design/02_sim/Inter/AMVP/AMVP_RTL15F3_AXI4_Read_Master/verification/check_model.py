"""Independent byte-address oracle and expected TB totals, not HDL simulation."""
from collections import Counter
from pathlib import Path
import csv
ROOT=Path(__file__).resolve().parents[1]

def word(a):
    h=a//2
    return (0x2d<<10)|((h^(h>>9)^(h>>19)^(h>>33)^0x175)&1023)

def plan(row,xs,B,limit):
    # Per-sample byte enumeration independent of the F2 range calculation.
    addresses=[row+2*x for x in xs]
    beats=sorted({p//B*B for a in addresses for p in [a,a+1]})
    bursts=[]
    for a in beats:
        if not bursts or a//4096!=bursts[-1][0]//4096:
            bursts.append([a,1])
        else:
            assert a==bursts[-1][0]+B*bursts[-1][1]
            bursts[-1][1]+=1
    assert len(bursts)<=2 and 1<=len(beats)<=(3 if B==16 else 2)
    assert all(a%B==0 and a+B*n<=limit and a//4096==(a+B*n-1)//4096 for a,n in bursts)
    # F2 range plan and halfword-index formula, checked against byte oracle.
    lo,hi=addresses[0],addresses[-1]+1
    first=lo//B*B; last=hi//B*B; n=(last-first)//B+1
    count0=min(n,(4096-first%4096)//B)
    assert bursts==([[first,count0]]+([[first+count0*B,n-count0]] if n>count0 else []))
    assert beats==list(range(first,last+B,B))
    indices=[lo%B//2+x-xs[0] for x in xs]
    # Model AXI byte ordering (little-endian), including unused high bits.
    data=b''.join(word(a+j).to_bytes(2,'little') for a in beats for j in range(0,B,2))
    payload=0;expected=0
    for i,(a,k) in enumerate(zip(addresses,indices)):
        assert 0<=k<64 and 2*k+1<len(data)
        assert first+2*k==a
        payload|=(int.from_bytes(data[2*k:2*k+2],'little')&1023)<<(10*i)
        expected|=(word(a)&1023)<<(10*i)
    assert payload==expected and payload>>(10*len(xs))==0
    return bursts,len(beats)

def clip(x,n,w):return [max(0,min(w-1,x+i)) for i in range(n)]

def cases(aw):
    high=(1<<aw)-2048*540
    # 9 local errors + 4 AXI errors + 6 explicit flushes + 5 fatals + 2 hard aborts.
    recovery=(3840,list(range(127,143)))
    out=[recovery]*9
    out += [(3840,list(range(x,x+n))) for x in range(64,192) for n in range(1,17)]
    for w,h,b,s in zip((1920,960,960),(1080,540,540),(0,0x3f5000,0x4f3000),(3840,1920,1920)):
        for n in range(1,(16 if w==1920 else 8)+1):
            for k in range(n):
                out.extend([(b,clip(-k,n,w)),(b+s*(h-1),clip(w-1-k,n,w))])
    out.extend([(0x200000+4096*1079,list(range(1904,1920))), (2048*539,list(range(952,960))),
                (high+2048*539,list(range(952,960))), (0x200000+4096,list(range(13,21)))])
    out.extend([recovery]*(4+6+5+2))
    assert len(out)==2494
    return out

lines=['RTL-15F3 independent offline oracle (not an HDL simulation)']
rows=[]
for aw in (24,32,64):
    for dw in (128,256,512):
        B=dw//8;lim=1<<aw;counts=Counter();lanes=dups=bursts=beats=splits=0
        for row,xs in cases(aw):
            bs,nb=plan(row,xs,B,lim)
            counts[nb]+=1;bursts+=len(bs);beats+=nb;splits+=len(bs)==2
            lanes+=len(xs);dups+=len(xs)-len(set(xs))
        assert counts[1]+counts[2]+counts[3]==2494
        assert bursts==2494+splits and beats==sum(k*counts[k] for k in (1,2,3))
        # Directed control scenarios: accepted AXI counts, not simulation cycles.
        multi,multi_n=plan(0,list(range(B//2-1,B//2+15)),B,lim)
        split,split_n=plan(3840,list(range(127,143)),B,lim)
        assert len(multi)==1 and multi_n>=2 and len(split)==2 and split[0][1]==1
        # (AR handshakes, R handshakes, logical RSP handshakes)
        scenarios={
          'local_errors': (0,0,9),
          'SLVERR_first_beat': (1,multi_n,1),
          'DECERR_second_beat': (1,multi_n,1),
          'EXOKAY_split_first': (1,split[0][1],1),
          'SLVERR_split_second': (2,split_n,1),
          'flush_before_plan': (0,0,0),
          'flush_stalled_AR': (1,split[0][1],0),
          'flush_pending_R': (1,split[0][1],0),
          'flush_mid_burst': (1,multi_n,0),
          'flush_held_response': (2,split_n,0),
          'flush_held_cfg': (0,0,0),
          'RID_mismatch': (1,1,0),
          'early_RLAST': (1,1,0),
          'missing_RLAST': (1,1,0),
          'unsolicited_idle': (0,0,0),
          'unsolicited_stalled_AR': (1,0,0),
          'hard_reset_pending_R': (1,0,0),
          'hard_reset_stalled_AR': (0,0,0),
        }
        total=[sum(v[i] for v in scenarios.values())+base for i,base in enumerate([bursts,beats,2494])]
        rec=[aw,dw,2494,9,4,5,19,2,30,1,bursts,beats,counts[1],counts[2],counts[3],splits,lanes,dups,*total]
        rows.append(rec)
        lines.append(f'addr={aw} data={dw}: good=2494 AR={bursts} R={beats} 1/2/3={counts[1]}/{counts[2]}/{counts[3]} splits={splits} lanes={lanes} dup={dups} all_AR/R/RSP={total[0]}/{total[1]}/{total[2]}')
        # Extra check exactly at maximum representable byte address.
        for n in range(1,17):plan(lim-64,list(range(32-n,32)),B,lim)
lines += [f'Checked {9*2494} full logical payload cases, {9*16} high-address edge cases.',
          'Directed fault/flush handshake totals are expected counts, not executed RTL or a proof of the FSM.',
          'AMVP_RTL15F3_OFFLINE_ORACLE_PASS']
header=['addr','data','good','local_errors','axi_errors','fatals','flushes','hard_aborts','configs','bad_configs','good_bursts','good_beats','one','two','three','splits','lanes','duplicates','all_ar','all_r','all_rsp']
with (ROOT/'verification'/'expected_counts.csv').open('w',newline='') as f:
    w=csv.writer(f);w.writerow(header);w.writerows(rows)
(ROOT/'verification'/'model_results.txt').write_text('\n'.join(lines)+'\n')
print('\n'.join(lines))
