#!/usr/bin/env python3
"""Independent logical pool vs 3-bank address/edge model. Not HDL or XPM simulation."""
import argparse
import hashlib
import json
import random
from pathlib import Path
from collections import Counter
from itertools import product

DEPTH=(2048,512,512)
ALL=[(b,p,a) for b in range(4) for p,n in enumerate(DEPTH) for a in range(n)]
RNG=random.Random(0xC703A)
STATS=Counter()

def map_addr(key):
    b,p,a=key
    if not 0<=b<4 or not 0<=p<3 or not 0<=a<DEPTH[p]:
        return None
    if p==0:
        return (b>>1, ((b&1)<<11)|a)
    return (2, (b<<10)|((p==2)<<9)|a)

def inv_addr(bank,a):
    if bank<2:
        return (bank*2+(a>>11),0,a&2047)
    return (a>>10,1+((a>>9)&1),a&511)

class Compare:
    def __init__(self):
        self.old={}
        self.mem=[[None]*4096 for _ in range(3)]
        self.r_bank=None
        self.dout=[None]*3
        self.old_out=0
        self.valid=False

    def output(self):
        return 0 if self.r_bank is None else self.dout[self.r_bank]

    def edge(self,wr=None,rd=None,reset=False,owner=None):
        """wr=(logical_key, word, strb), rd=logical_key.
        Data/valid below are settled immediately after this sampling edge.
        For valid production traffic, read and write address must differ.
        owner is a witness tag for the surrounding one-edge response mux.
        """
        wa=map_addr(wr[0]) if wr else None
        ra=map_addr(rd) if rd is not None else None
        if reset:
            self.r_bank=None
            self.old_out=0
            self.valid=False
            STATS['reset_edges']+=1
        else:
            if wa is not None and ra is not None and wa==ra:
                raise ValueError('forbidden exact physical collision')
            self.valid=rd is not None
            if rd is not None:
                STATS['read_edges']+=1
                if ra is None:
                    self.old_out=0 # defined safe wrapper behavior for invalid address/plane
                    self.r_bank=None
                    STATS['invalid_reads']+=1
                else:
                    self.old_out=self.old[rd]
                    self.r_bank=ra[0]
                    self.dout[ra[0]]=self.mem[ra[0]][ra[1]]
            else:
                STATS['bubble_edges']+=1
            if wr is not None:
                if wa is None:
                    STATS['invalid_writes']+=1
                else:
                    k,value,_strb=wr # old full-word policy ignores strobe
                    self.old[k]=value
                    self.mem[wa[0]][wa[1]]=value
                    STATS['write_edges']+=1
            if wa is not None and ra is not None:
                STATS['simultaneous']+=1
                STATS['same_bank_distinct_word' if wa[0]==ra[0] else 'different_bank']+=1
        assert self.output()==self.old_out,(wr,rd,self.output(),self.old_out)
        # Tag and RAM response are registered at the common edge.
        assert self.valid==(rd is not None and not reset)
        if owner is not None:
            assert self.valid and owner in ('PART','NATIVE','FEED')
            STATS['owner_'+owner]+=1
        return self.valid,self.output()

def check_mapping():
    mapped={map_addr(k) for k in ALL}
    assert len(ALL)==len(mapped)==12288
    assert mapped==set(product(range(3),range(4096)))
    assert all(inv_addr(*map_addr(k))==k for k in ALL)
    invalid=0
    for b,p,a in product(range(4),range(4),range(65536)):
        good=p<3 and a<DEPTH[p]
        assert (map_addr((b,p,a)) is not None)==good
        invalid+=not good
    print(f'MAP_PASS valid={len(mapped)} rejected_aliases={invalid} dense_banks=3 words_per_bank=4096')

def check_transactions():
    m=Compare()
    for k in ALL: m.edge(wr=(k,RNG.getrandbits(128),0xffff))
    keys=ALL[:];RNG.shuffle(keys)
    for k in keys:
        v,out=m.edge(rd=k,owner=('PART','NATIVE','FEED')[RNG.randrange(3)])
        assert v and out==m.old[k]
    # Concurrent ports, bubbles, switching banks, same-bank different address,
    # writes while old read result held, all 128 bits (not just normalized pixels).
    for _ in range(20000):
        wr=RNG.choice(ALL)
        rd=RNG.choice(ALL)
        if wr==rd: rd=None
        if RNG.randrange(7)==0:rd=None
        if RNG.randrange(5)==0:wr=None
        m.edge(wr=(wr,RNG.getrandbits(128),RNG.randrange(65536)) if wr else None,rd=rd)
    invalid=[(0,3,0),(1,0,2048),(2,1,512),(3,2,65535)]
    for k in invalid:
        before=dict(m.old)
        assert m.edge(wr=(k,0xBAD,0xffff),rd=k)==(True,0)
        assert before==m.old
        assert m.edge()==(False,0)
    k=(0,0,0)
    saved=m.old[k]
    m.edge(rd=k)
    assert m.edge(wr=(k,0x123,0xffff),rd=k,reset=True)==(False,0)
    assert m.edge()==(False,0)
    assert m.edge(rd=k)==(True,saved) # reset only controls; contents stale but preserved
    try:
        m.edge(wr=(k,0xBAD,0xffff),rd=k)
    except ValueError:
        STATS['collision_rejected']+=1
    else: raise AssertionError('missed collision')
    assert m.old[k]==saved
    print('PORT_MODEL_PASS',json.dumps(dict(STATS),sort_keys=True))

def geometry(ctu,p):
    side=128 if p==0 else 64
    x=(ctu%15)*side
    y=(ctu//15)*side
    h=min(side,(1080 if p==0 else 540)-y)
    return side,x,y,h

def sample(x,y,p):
    return ((x*29+y*313+p*521) ^ (y*19+x*7+p*11))&1023

def pack(xs):
    w=0
    for lane,value in enumerate(xs):w|=(value&1023)<<(16*lane)
    return w

def fetch_words(ctu):
    # Model row-burst fetch and last-row replication separately from oracle.
    result=[]
    for p in range(3):
        side,x,y,h=geometry(ctu,p)
        last=[]
        for row in range(side):
            if row<h:
                last=[pack(sample(x+col+lane,y+row,p) for lane in range(8)) for col in range(0,side,8)]
            for j,word in enumerate(last):
                result.append((p,row*(side//8)+j,word,row<h))
    assert len(result)==3072
    return result

def oracle(ctu,p,a):
    side=128 if p==0 else 64
    width_words=side//8
    x=(ctu%15)*side+(a%width_words)*8
    y=min((ctu//15)*side+a//width_words,(1080 if p==0 else 540)-1)
    return sum(sample(x+i,y,p)<<(16*i) for i in range(8))

def frame_check():
    m=Compare()
    state=['FREE']*4
    counts=Counter()
    def write_read(wctu,rctu):
        wb=wctu%4 if wctu is not None else None
        rb=rctu%4 if rctu is not None else None
        if wb is not None:
            assert state[wb]=='FREE'
            state[wb]='RESERVED';state[wb]='FILLING'
            payload=fetch_words(wctu)
            counts['row_bursts']+=sum(geometry(wctu,p)[3] for p in range(3))
            counts['max_occupied']=max(counts['max_occupied'],sum(s!='FREE' for s in state))
        if rb is not None:
            assert state[rb]=='READY'
            state[rb]='IN_USE'
            assert rb!=wb
            counts['max_occupied']=max(counts['max_occupied'],sum(s!='FREE' for s in state))
        for idx in range(3072):
            wr=None;rd=None
            if wb is not None:
                p,a,word,real=payload[idx]
                wr=((wb,p,a),word,65535)
                counts['words_written']+=1
                counts['axi_words' if real else 'bottom_pad_words']+=1
            if rb is not None:
                if idx<2048:p,a=0,idx
                elif idx<2560:p,a=1,idx-2048
                else:p,a=2,idx-2560
                rd=(rb,p,a)
            v,data=m.edge(wr=wr,rd=rd)
            if rd is not None:
                assert v and data==oracle(rctu,p,a),(rctu,p,a,data)
                counts['words_read']+=1
            if wr and rd:
                counts['parallel_edges']+=1
                if map_addr(wr[0])[0]==map_addr(rd)[0]: counts['same_bank_parallel_edges']+=1
        # Drain response before ownership release, exactly one edge.
        m.edge()
        if rb is not None:
            state[rb]='FREE'
            counts['ctus_released']+=1
        if wb is not None:
            state[wb]='READY'
            counts['ctus_ready']+=1
    # Hold three completed CTUs, then fill fourth in parallel with oldest read.
    for n in range(3):write_read(n,None)
    for n in range(3,135):write_read(n,n-3)
    for n in range(132,135):write_read(None,n)
    assert state==['FREE']*4
    assert counts['ctus_ready']==counts['ctus_released']==135
    assert counts['words_written']==counts['words_read']==414720
    assert counts['axi_words']==388800 and counts['bottom_pad_words']==25920
    assert counts['row_bursts']==32400 and counts['max_occupied']==4
    assert counts['same_bank_parallel_edges']>0
    print('FULL_HD_MEMORY_MODEL_PASS',json.dumps(dict(counts),sort_keys=True))

def source_check(design,report):
    root=Path(__file__).resolve().parents[1]
    identity=json.loads((root/'docs/CTU_MEMORY_AUDIT_SOURCE_IDENTITY.json').read_text())
    for p,d in identity['source'].items():
        assert hashlib.sha256((design/p).read_bytes()).hexdigest()==d,p
    print('SOURCE_IDENTITY_PASS',len(identity['source']))
    if report:
        assert hashlib.sha256(report.read_bytes()).hexdigest()==identity['synthesis_report_sha256']
        print('REPORT_IDENTITY_PASS')

def main():
    p=argparse.ArgumentParser()
    p.add_argument('--design',type=Path)
    p.add_argument('--report',type=Path)
    a=p.parse_args()
    if a.design: source_check(a.design,a.report)
    check_mapping()
    check_transactions()
    frame_check()
    print('CTU_MEMORY_ARCH_MODEL_PASS (host model only; HDL/XPM simulation, synthesis, timing NOT_RUN)')
if __name__=='__main__':main()
