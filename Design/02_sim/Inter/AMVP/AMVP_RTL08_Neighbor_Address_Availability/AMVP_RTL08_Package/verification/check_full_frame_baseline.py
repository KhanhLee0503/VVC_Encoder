"""Offline stimulus/geometry and memory retention model, NOT RTL simulation.
Mirrors the TB templates, checks partition coverage and reachability with an
independent full-frame map; compressed model stores only local, left and line.
"""
from collections import Counter
from pathlib import Path
import hashlib, zipfile
ROOT=Path(__file__).resolve().parents[1]

def qt(x,y,s):
    return [(x+i*s//2,y+j*s//2,s//2) for j in range(2) for i in range(2)]
def template(x,y,p):
    if p==0: return [(x,y,32,32)]
    if p in (1,3):
        hs=[16,16] if p==1 else [8,16,8]
        return [(x,y+sum(hs[:i]),32,h) for i,h in enumerate(hs)]
    if p in (2,4):
        ws=[16,16] if p==2 else [8,16,8]
        return [(x+sum(ws[:i]),y,w,32) for i,w in enumerate(ws)]
    out=[]
    for i,(xx,yy,s) in enumerate(qt(x,y,32)):
        k=i if p==9 else p-5
        if k==0: out.append((xx,yy,s,s))
        elif k==1: out += [(xx,yy,16,8),(xx,yy+8,16,8)]
        elif k==2: out += [(xx,yy,8,16),(xx+8,yy,8,16)]
        else: out += [(a,b,d,d) for a,b,d in qt(xx,yy,s)]
    return out

def leaves(c,r,t):
    limit=56 if r==8 else 128
    def visit(x,y,s):
        if y>=limit: return
        if s>32 or y+s>limit:
            for a,b,d in qt(x,y,s): yield from visit(a,b,d)
        elif s==32:
            yield from template(x,y,(c*4+x//32+3*(r*4+y//32)+7*t)%10)
        else: yield x,y,s,s
    return visit(0,0,128)

def payload(t,k,x,y):
    v=k+x*3+y*7+t*1009
    inter=t!=0 and v%5!=0
    mv=(0,0) if v%17==0 else (-131072,131068) if v%37==0 else ((v%129)*4-256,256-(v%129)*4)
    return (1,int(inter),*(mv if inter else (0,0)))
Z=(0,0,0,0)
total=Counter(); sizes=Counter(); sources=Counter(); candidates=Counter()
for t in range(3):
    golden={}; prev=[Z]*240; building=[Z]*240; left=[Z]*16; m=Counter()
    for r in range(9):
        left=[Z]*16
        for c in range(15):
            local=[Z]*256; covered=set()
            def check(x,y,kind):
                # Reference = global coordinates; compressed model = address slicing.
                valid=0<=x<1920 and 0<=y<1080
                exp=golden.get((x//8,y//8),Z) if valid else Z
                src=0; got=Z
                if valid:
                    if c*128<=x<(c+1)*128 and r*128<=y<(r+1)*128:
                        src=1; got=local[((y&127)>>3)*16+((x&127)>>3)]
                    elif c>0 and x==c*128-1 and r*128<=y<(r+1)*128:
                        src=2; got=left[(y&127)>>3]
                    elif r>0 and y==r*128-1:
                        src=3; got=prev[x>>3]
                # All checked coordinates should be available in the compressed map
                # whenever committed. Extra probes of future CUs are uncommitted.
                assert got==exp,(t,c,r,x,y,src,got,exp)
                sources[src]+=1; m[kind]+=1
                if kind=='neighbors':
                    m['valid_inter']+=int(exp[:2]==(1,1)); m['valid_intra']+=int(exp[:2]==(1,0))
                    m['invalid_local']+=int(src==1 and exp==Z)
                    m['neighbor_left']+=int(src==2); m['neighbor_line']+=int(src==3)
            if c==0:
                for k in range(240): check(k*8,r*128-1,'extra')
            for k in range(16): check(c*128-1,r*128+k*8,'extra')
            check(c*128,r*128,'extra'); check((c+1)*128,r*128,'extra')
            if r==8: check(c*128,1080,'extra')
            for lx,ly,w,h in leaves(c,r,t):
                assert w in (8,16,32) and h in (8,16,32)
                assert lx%8==ly%8==0 and lx+w<=128 and ly+h<=(56 if r==8 else 128)
                x=c*128+lx; y=r*128+ly
                for i,(a,b) in enumerate([(x-1,y+h),(x-1,y+h-1),(x+w,y-1),(x+w-1,y-1),(x-1,y-1)]):
                    check(a,b,'neighbors'); candidates[i]+=1
                data=payload(t,m['commits'],x,y)
                for yy in range(ly//8,(ly+h)//8):
                    for xx in range(lx//8,(lx+w)//8):
                        key=(c*16+xx,r*16+yy)
                        assert key not in golden and (xx,yy) not in covered
                        golden[key]=data; covered.add((xx,yy)); local[16*yy+xx]=data; m['grid']+=1
                m['commits']+=1; sizes[w,h]+=1
                m['inter']+=data[1]; m['intra']+=1-data[1]; m['zero_mv']+=int(data==(1,1,0,0))
                for yy in range(y,y+h,8):
                    for xx in range(x,x+w,8): check(xx,yy,'readback')
            assert covered=={(a,b) for a in range(16) for b in range(7 if r==8 else 16)}
            right=c<14; bottom=r<8
            right_idx={16*k+15 for k in range(7 if r==8 else 16)} if right else set()
            bottom_idx=set(range(240,256)) if bottom else set()
            m['boundary_reads']+=len(right_idx|bottom_idx); m['corners']+=len(right_idx&bottom_idx)
            m['left_writes']+=len(right_idx); m['line_writes']+=len(bottom_idx)
            left=[local[16*k+15] if 16*k+15 in right_idx else Z for k in range(16)]
            if bottom: building[c*16:c*16+16]=local[240:256]
            m['ctus']+=1
        if r<8:
            prev=building; building=[Z]*240; m['swaps']+=1
    assert len(golden)==m['grid']==32400 and m['readback']==32400
    assert m['neighbors']==5*m['commits']
    assert (m['ctus'],m['boundary_reads'],m['left_writes'],m['line_writes'],m['swaps'],m['corners'])==(135,3698,1890,1920,8,112)
    print('PICTURE',t,dict(m)); total.update(m)
assert len(sizes)==9 and len(sources)==4 and all(candidates[i]==total['commits'] for i in range(5))
assert total['invalid_local']>0 and total['valid_inter']>0 and total['valid_intra']>0
print('CU_SIZE_COUNTS',dict(sorted(sizes.items())))
print('SOURCE_COUNTS',dict(sorted(sources.items())))
print('TOTAL',dict(total)); print('REQUESTS',sum(sources.values()))
print('AMVP_RTL07_OFFLINE_MODEL_PASS (not RTL simulation)')
