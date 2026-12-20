"""Host-only equivalence model; not RTL or vendor macro simulation."""
import random
R = random.Random(4204)
MASK64 = (1<<64)-1
def pack(v):
    return sum(((v>>(16*i))&65535)<<(18*i) for i in range(4))
def unpack(v):
    return sum(((v>>(18*i))&65535)<<(16*i) for i in range(4))
def byte_en(m):
    return sum(3<<(2*i) for i in range(4) if m>>i&1)
def masked_old(o,d,m):
    return sum(((d if m>>i&1 else o)&(65535<<(16*i))) for i in range(4))
def masked_new(o,d,m):
    e=byte_en(m)
    return sum(((d if e>>i&1 else o)&(511<<(9*i))) for i in range(8))
def map_addr(kind,slot,c,a):
    if kind=='local':
        return (slot,'Y',a) if c==0 else (slot,'C',(c-1)*1024+(a&1023))
    if kind in ('H','V'):
        return (kind,0,a if c==0 else 1024+(c-1)*256+(a&255))
    if kind=='above':
        return ('above',0,slot*2048+(a if c==0 else 1024+(c-1)*512+(a&511)))
    raise ValueError(kind)
sizes={'local':(4096,1024,1024),'H':(1024,256,256),'V':(1024,256,256),'above':(1024,512,512)}
checked=0
for k,ns in sizes.items():
    slots=range(2) if k in ('local','above') else range(1)
    old={}; new={}
    for s in slots:
        for c,n in enumerate(ns):
            for a in range(n):
                key=(s,c,a); phys=map_addr(k,s,c,a)
                assert phys not in new
                v=R.getrandbits(64); old[key]=v; new[phys]=pack(v)
                checked+=1
                assert unpack(new[phys])==v
    # Exhaustively exercise all write masks on representative values for every component/slot.
    # Exercise same-address read-before-write order and consecutive mixed-plane reads.
    count=0
    for _ in range(20000):
        s=R.choice(list(slots)); c=R.randrange(3); a=R.randrange(ns[c])
        key=(s,c,a); phys=map_addr(k,s,c,a)
        d=R.getrandbits(64); m=R.randrange(16) if k in ('local','H') else 15
        assert unpack(new[phys])==old[key]
        old[key]=masked_old(old[key],d,m)
        new[phys]=masked_new(new[phys],pack(d),m)
        assert unpack(new[phys])==old[key]
        assert all((new[phys]>>(18*i+16))&3==0 for i in range(4))
        count+=1
    for key,v in old.items():
        s,c,a=key
        assert unpack(new[map_addr(k,s,c,a)])==v
        if c:
            assert map_addr(k,s,c,a+ns[c])==map_addr(k,s,c,a)
    print(f'{k}: unique={len(old)} random_transactions={count} PASS')
for m in range(16):
    for v in (0,MASK64,0x123456789abcdef0,0xfedcba9876543210):
        assert unpack(masked_new(pack(v),pack(v^MASK64),m))==masked_old(v,v^MASK64,m)
# Above ping-pong: operation at swap uses old parity, after edge sees next parity.
sel=0; row_valid=False; store={}; held=None
for row in range(9):
    for c,n in enumerate(sizes['above']):
        for a in (0,n-1):
            wp=map_addr('above',1-sel,c,a)
            store[wp]=(row,c,a)
            if row_valid:
                rp=map_addr('above',sel,c,a)
                assert store[rp]==(row-1,c,a)
                held=store[rp]
    if row_valid:
        assert held[0]==row-1
    sel^=1; row_valid=True
    assert store[map_addr('above',sel,2,511)]==(row,2,511)
print(f'MODEL_PASS mapped_words={checked} random_transactions=80000 masks=16 rows=9')
print('LIMIT: no RTL, XPM, read latency, collision hardware, reset, ownership or synthesis simulation.')
