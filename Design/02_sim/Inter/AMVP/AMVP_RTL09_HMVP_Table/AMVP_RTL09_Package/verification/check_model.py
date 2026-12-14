"""Offline checks of intended HMVP equations, NOT simulation of SystemVerilog."""
from collections import Counter
from itertools import permutations
from pathlib import Path
import random
ROOT=Path(__file__).resolve().parents[1]
# Model shift-select physical array (stale payload retained).
class Table:
    def __init__(self): self.a=[None]*5; self.n=0
    def clear(self): self.n=0
    def insert(self,mv):
        match=next((i for i in range(self.n) if self.a[i]==mv),None)
        remove=match is not None or self.n==5
        idx=0 if match is None else match
        append=self.n-1 if remove else self.n
        old=self.a[:]
        for i in range(5):
            if i==append: self.a[i]=mv
            elif remove and idx<=i<append: self.a[i]=old[i+1]
        if not remove: self.n+=1
    def read(self,i): return (True,self.a[i]) if i<self.n else (False,(0,0))
    def visible(self): return self.a[:self.n]

def ref_insert(q,mv): return ([v for v in q if v!=mv]+[mv])[-5:]
values=[(i*4,-i*4) for i in range(6)]
trans=Counter(); checks=0
for n in range(6):
    for old in permutations(values,n):
        for mv in values:
            t=Table(); t.a[:n]=old; t.n=n
            t.insert(mv); exp=ref_insert(list(old),mv)
            assert t.visible()==exp
            for i in range(8):
                assert t.read(i)==((True,exp[i]) if i<len(exp) else (False,(0,0)))
                checks+=1
            trans['duplicate' if mv in old else 'eviction' if n==5 else 'append']+=1
print('Exhaustive symbolic transitions:',sum(trans.values()),dict(trans),'read checks:',checks)
# Separate control protocol exercise: held requests, stalls, consume/replace,
# lifecycle clears only after slot is empty, one pending read max.
rng=random.Random(904); counters=Counter(); t=Table(); q=[]; slot=None; refslot=None
rd=None; upd=None
for k in range(200000):
    if rd is None and rng.random()<.65: rd=rng.randrange(8)
    if upd is None and rng.random()<.25:
        upd=(rng.random()<.8,(rng.randrange(-32768,32768)*4,rng.randrange(-32768,32768)*4))
        if q and rng.random()<.4: upd=(upd[0],rng.choice(q))
    allow=rng.random()<.9; ready=rng.random()<.7; clear=slot is None and rng.random()<.025
    init=slot is None; update_ready=init and not clear
    read_ready=allow and not clear and upd is None and (init or ready)
    assert slot==refslot and t.visible()==q
    # Independent event selection by arbitration priority.
    old=slot
    if slot is not None:
        if ready: counters['responses']+=1; slot=None; refslot=None
        else: counters['stalls']+=1
    if clear:
        t.clear(); q=[]; counters['clears']+=1
    elif upd is not None and update_ready:
        if upd[0]: t.insert(upd[1]); q=ref_insert(q,upd[1]); counters['inter']+=1
        else: counters['intra']+=1
        upd=None
    elif rd is not None and read_ready:
        slot=(rd,*t.read(rd)); refslot=(rd,True,q[rd]) if rd<len(q) else (rd,False,(0,0))
        rd=None; counters['requests']+=1; counters['replacements']+=int(old is not None)
    assert t.visible()==q and slot==refslot
assert counters['requests']==counters['responses']+int(slot is not None)
# Final response drain, with no new admitted requests.
if slot is not None:
    assert slot==refslot
    counters['responses']+=1; slot=None; refslot=None
assert counters['requests']==counters['responses']
print('Protocol model cycles: 200000 plus final drain',dict(counters),'pending:',int(slot is not None))
# Reuse exact RTL07 workload functions, copied verbatim in this package,
# without executing its top-level regression here.
source=(ROOT/'verification'/'baseline_workload.py').read_text()
ns={}; exec(compile(source,'baseline_workload.py','exec'),ns)
leaves,payload=ns['leaves'],ns['payload']
counts=Counter();
for pic in range(3):
    k=0; m=Counter()
    for row in range(9):
        t.clear(); q=[]; m['clears']+=1
        for col in range(15):
            for lx,ly,w,h in leaves(col,row,pic):
                for i in range(5):
                    assert t.read(i)==((True,q[i]) if i<len(q) else (False,(0,0)))
                    m['reads']+=1
                _,inter,x,y=payload(pic,k,col*128+lx,row*128+ly)
                mv=(x,y)
                if inter:
                    m['inter']+=1; m['duplicates']+=int(mv in q); m['evictions']+=int(len(q)==5 and mv not in q)
                    t.insert(mv); q=ref_insert(q,mv)
                else: m['intra']+=1
                for i in range(5):
                    assert t.read(i)==((True,q[i]) if i<len(q) else (False,(0,0)))
                    m['reads']+=1
                k+=1; m['updates']+=1
    assert k==11448
    counts.update(m); print('PICTURE',pic,dict(m))
assert (counts['updates'],counts['inter'],counts['intra'],counts['clears'],counts['reads'])==(34344,18349,15995,27,343440)
print('FULL-FRAME HMVP MODEL',dict(counts))
print('AMVP_RTL09_OFFLINE_MODEL_PASS (not RTL simulation)')
