"""Independent list oracle vs abstract request/wait FSM; not HDL execution."""
from collections import Counter
from itertools import product
from random import Random
from pathlib import Path
from baseline_workload import leaves, payload

def signed18(v): return (v+131072)%262144-131072

def rounded(v): return tuple(signed18((1 if x>=0 else -1)*((abs(x)+1)//4)*4) for x in v)

def oracle(sp,h):
    # first available candidate from each spatial group, then spatial prune
    order=[]; out=[]
    for group in (range(2),range(2,5)):
        for i in group:
            order.append(('S',i))
            if sp[i] is not None:
                v=rounded(sp[i])
                if not out or v!=out[0]: out.append(v)
                break
    for i,v in enumerate(h[:4]):
        if len(out)==2: break
        order.append(('H',i))
        if v is not None: out.append(rounded(v))
    pad=len(out)<2
    return tuple((out+[(0,0)]*2)[:2]),order,pad

def fsm(sp,h,rng=None):
    st='S_REQ'; i=0; j=0; limit=min(len(h),4); out=[]; order=[]; pad=False; cycles=0
    # FSM advances on actual handshakes only; delayed req/rsp model.
    while st!='DONE':
        cycles+=1
        if st.endswith('REQ'):
            if rng and rng.randrange(4)==0: continue
            order.append((st[0],i if st[0]=='S' else j)); st=st[0]+'_WAIT'
        elif st=='S_WAIT':
            if rng and rng.randrange(4)==0: continue
            available=sp[i] is not None
            if available:
                v=rounded(sp[i])
                if not out or v!=out[0]: out.append(v)
            last=i==4 or (i>=2 and available)
            if len(out)==2: st='DONE'
            elif last: st='H_REQ' if limit else 'PAD'
            else:
                i=2 if i==0 and available else i+1; st='S_REQ'
        elif st=='H_WAIT':
            if rng and rng.randrange(4)==0: continue
            if h[j] is not None: out.append(rounded(h[j]))
            j+=1
            st='DONE' if len(out)==2 else 'PAD' if j==limit else 'H_REQ'
        else:
            assert st=='PAD'; pad=True; out.extend([(0,0)]*(2-len(out))); st='DONE'
    return tuple(out),order,pad,cycles

def check(sp,h,rng=None):
    expected=oracle(sp,h); actual=fsm(sp,h,rng)
    assert actual[:3]==expected,(sp,h,expected,actual)
    if rng is None: assert actual[3]==2*len(expected[1])+expected[2]
    return expected

# Exhaustive masks, occupancy, history validity, three spatial equality modes.
c=Counter()
for mode,mask,n in product(range(3),range(32),range(6)):
    vals=[(4*i+4,-4*i-4) for i in range(5)] if mode==0 else [(4,-4)]*5 if mode==1 else [(3+i%3,-3-i%3) for i in range(5)]
    sp=[v if mask>>i&1 else None for i,v in enumerate(vals)]
    for hm in range(1<<n):
        h=[(4*i+4,-4*i-4) if hm>>i&1 else None for i in range(n)]
        check(sp,h); c['exhaustive']+=1
rng=Random(110)
for _ in range(100000):
    def mv(): return rng.choice([(0,0),(-131072,131068),(4,-4),(rng.randrange(-131072,131072),rng.randrange(-131072,131072))])
    sp=[mv() if rng.randrange(2) else None for _ in range(5)]
    h=[mv() if rng.randrange(4) else None for _ in range(rng.randrange(6))]
    check(sp,h,rng); c['random']+=1
# exhaustive scalar arithmetic for all signed 18-bit values; aligned identity
for v in range(-131072,131072):
    mag=(abs(v)+1)&~3
    actual=signed18(-mag if v<0 else mag)
    expected=rounded((v,0))[0]
    assert actual==expected and actual%4==0
    if v%4==0: assert actual==v
print(f"Exhaustive abstract list scenarios: {c['exhaustive']}")
print(f"Random delayed abstract FSM scenarios: {c['random']}")
print('Scalar rounding comparisons: 262144 (65536 aligned identities)')
total=Counter()
for t in range(3):
    g={}; h=[]; k=0; pic=Counter()
    for r in range(9):
        h=[]
        for col in range(15):
            for lx,ly,w,hh in leaves(col,r,t):
                x=col*128+lx; y=r*128+ly
                def get(xx,yy):
                    if not (0<=xx<1920 and 0<=yy<1080): return None
                    e=g.get((xx//8,yy//8)); return e[2:] if e and e[1] else None
                sp=[get(x-1,y+hh),get(x-1,y+hh-1),get(x+w,y-1),get(x+w-1,y-1),get(x-1,y-1)]
                out,order,pad=check(sp,h)
                pic['lists']+=1; pic['sp']+=sum(a=='S' for a,b in order); pic['hmvp']+=sum(a=='H' for a,b in order); pic['pad']+=pad
                pic['cycles']+=2*len(order)+pad+1
                e=payload(t,k,x,y)
                for yy in range(y//8,(y+hh)//8):
                    for xx in range(x//8,(x+w)//8):
                        assert (xx,yy) not in g; g[xx,yy]=e
                if e[1]:
                    v=e[2:]; h=[z for z in h if z!=v]; h=(h+[v])[-5:]
                k+=1
    assert k==11448 and len(g)==32400
    print('picture',t,dict(pic)); total.update(pic)
print('TOTAL',dict(total))
print('AMVP_RTL10_OFFLINE_MODEL_PASS')
assert total['lists']==34344 and total['sp']==134613 and total['hmvp']==6325 and total['pad']==11466
