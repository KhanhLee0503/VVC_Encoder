"""Architecture model only: two physical banks vs logical row history.
Does not compile, elaborate or execute SystemVerilog."""
from pathlib import Path
import random
import re
from collections import Counter

D = 240
ZERO = (0, 0, 0, 0)

def canon(e):
    v, m, x, y = e
    return (v, v and m, x if v and m else 0, y if v and m else 0)

class Physical:
    def __init__(self):
        self.payload = [[None]*D for _ in range(2)]
        self.reset()
    def reset(self):
        self.valid = [[0]*D for _ in range(2)]
        self.inter = [[0]*D for _ in range(2)]
        self.bank = 0
        self.promoted = False
        self.count = 0
        self.pending = False
        self.response = ZERO
    def step(self, pic, swap, wa, wv, addr, data, ra, rv, rd, rr):
        full = self.count == D
        ep = not self.pending
        es = ep and full and not pic
        block = pic or (swap and full)
        ew = wa and not block and not full and addr == self.count
        er = ra and not block and (ep or rr)
        pf, sf, wf, rf = pic and ep, swap and es, wv and ew, rv and er
        consume = self.pending and rr
        if pf:
            self.reset()
        elif sf:
            self.valid[1-self.bank] = [0]*D
            self.inter[1-self.bank] = [0]*D
            self.bank ^= 1
            self.promoted = True
            self.count = 0
        else:
            if wf:
                v,m,x,y = data
                self.payload[self.bank][addr] = (x,y)
                self.valid[self.bank][addr] = v
                self.inter[self.bank][addr] = v and m
                self.count += 1
            if rf:
                b=1-self.bank
                self.response = ZERO
                if self.promoted and rd < D:
                    v,m = self.valid[b][rd], self.inter[b][rd]
                    self.response = (v,m,*(self.payload[b][rd] if v and m else (0,0)))
                self.pending = True
            elif consume:
                self.pending = False
                self.response = ZERO
        return (ep,es,ew,er), (pf,sf,wf,rf,consume)

class Reference:
    def __init__(self): self.reset()
    def reset(self):
        self.previous = [ZERO]*D
        self.current = []
        self.row = 0
        self.queue = []
    def step(self, pic, swap, wa, wv, addr, data, ra, rv, rd, rr):
        empty = len(self.queue)==0
        p = bool(empty)
        s = bool(len(self.current)==D and empty and not pic)
        stop = bool(pic or (swap and len(self.current)==D))
        w = bool(wa and not stop and addr==len(self.current) and addr<D)
        r = bool(ra and not stop and (empty or rr))
        take_pic,take_swap,take_write,take_read = pic and p,swap and s,wv and w,rv and r
        consume = bool(self.queue and rr)
        if consume: self.queue.pop(0)
        if take_pic: self.reset()
        elif take_swap:
            self.previous = self.current
            self.current = []
            self.row += 1
        else:
            if take_write: self.current.append(canon(data))
            if take_read: self.queue.append(self.previous[rd] if rd<D else ZERO)
        return (p,s,w,r), (take_pic,take_swap,take_write,take_read,consume)

rng=random.Random(0x266003)
hw,ref=Physical(),Reference()
stats=Counter()
def step(pic=False,swap=False,wa=False,wv=False,addr=0,data=ZERO,ra=False,rv=False,rd=0,rr=True):
    args=(pic,swap,wa,wv,addr,data,ra,rv,rd,rr)
    pre=hw.pending
    a, fires = hw.step(*args)
    b, expected=ref.step(*args)
    assert a==b and fires==expected, (args,a,b,fires,expected)
    assert hw.count==len(ref.current) and hw.bank==ref.row%2 and hw.promoted==(ref.row>0)
    assert hw.pending==bool(ref.queue)
    assert (hw.response if hw.pending else ZERO)==(ref.queue[0] if ref.queue else ZERO)
    stats['cycles']+=1
    for k,v in zip(('pictures','swaps','writes','reads','responses'),fires): stats[k]+=int(v)
    stats['response_stalls']+=int(pre and not rr)
    stats['replacements']+=int(pre and fires[3])
    stats['concurrent_rw']+=int(fires[2] and fires[3])
    stats['swap_stalls']+=int(swap and not a[1])
    stats['picture_stalls']+=int(pic and not a[0])
    return fires

def read_all():
    for addr in range(256): assert step(ra=True,rv=True,rd=addr)[3]
    step()

def drain():
    step()
    assert not hw.pending

for p in range(100):
    assert step(pic=True)[0]
    read_all()
    for row in range(8):
        a=0
        # Hold an early swap on selected rows; keep traffic legal.
        early=(p+row)%7==0
        pending_rd=None
        pending_write=None
        while a<D:
            if pending_write is None and rng.random()<.8:
                pending_write=(rng.randrange(2),rng.randrange(2),4*rng.randrange(-32768,32768),4*rng.randrange(-32768,32768))
            if pending_rd is None and rng.random()<.8:
                pending_rd=rng.randrange(256)
            # When early swap is asserted, don't leave a stalled request
            # unaccepted at row completion (avoid cross-lifecycle offer).
            ready=True if early and a==D-1 else rng.random()<.75
            f=step(swap=early,wa=True,wv=pending_write is not None,addr=a,data=pending_write or ZERO,
                   ra=True,rv=pending_rd is not None,rd=pending_rd or 0,rr=ready)
            if f[2]: a+=1; pending_write=None
            if f[3]: pending_rd=None
        if pending_rd is not None:
            assert not early
            assert step(ra=True,rv=True,rd=pending_rd)[3]
        if early:
            if hw.pending: assert not step(swap=True)[1]
            assert step(swap=True)[1]
        else:
            drain()
            # Read all before publishing current row: must see old row.
            read_all()
            assert step(ra=True,rv=True,rd=239,rr=False)[3]
            for _ in range(3): assert not step(swap=True,rr=False)[1]
            assert not step(swap=True)[1]
            assert step(swap=True)[1]
        read_all()
    assert hw.count==0 and hw.promoted
    # Last row: no writes, no swap; old row is still readable.
    read_all()
    assert step(ra=True,rv=True,rd=0,rr=False)[3]
    for _ in range(2): assert not step(pic=True,rr=False)[0]
    assert not step(pic=True)[0]
    assert step(pic=True)[0]
    read_all()

assert stats['reads']==stats['responses']
assert stats['writes']==100*8*240 and stats['swaps']==800
assert stats['concurrent_rw']>0 and stats['response_stalls']>0
# Structural named-port check (not a language parser).
root=Path(__file__).resolve().parents[1]
mods={}
for path in (root/'rtl').glob('SPATIAL*.sv'):
    s=path.read_text()
    name=re.search(r'\bmodule\s+(\w+)',s).group(1)
    header=s.split(');',1)[0]
    mods[name]=set(re.findall(r'\b([IO]_[A-Z0-9_]+)\s*(?=,|\n\s*\))',header+'\n)'))
    # Last header port may end with newline before split marker.
    last=re.search(r'\b([IO]_[A-Z0-9_]+)\s*$',header)
    if last: mods[name].add(last.group(1))
checks=0
for path in list((root/'rtl').glob('SPATIAL*.sv'))+list((root/'tb').glob('*.sv')):
    s=path.read_text()
    for name, ports in mods.items():
        for match in re.finditer(r'\b'+name+r'\s+U_\w+\s*\((.*?)\);',s,re.S):
            actual=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',match.group(1))
            assert set(actual)==ports and len(actual)==len(ports),(name,set(actual)^ports)
            checks+=len(actual)
print('AMVP_RTL03_ABSTRACT_MODEL_PASS')
print('full_picture_sequences=100')
for k,v in stats.items(): print(f'{k}={v}')
print(f'named_port_connections_checked={checks}')
print('scope=Python architecture model and structural checks; RTL compilation/simulation not executed')
