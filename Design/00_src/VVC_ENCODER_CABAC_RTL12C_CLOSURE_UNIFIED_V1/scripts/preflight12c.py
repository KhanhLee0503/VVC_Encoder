#!/usr/bin/env python3
"""Check unified source layout and fixture integrity; not HDL simulation."""
from pathlib import Path
import hashlib, re, csv
R=Path(__file__).resolve().parents[1]
rows=(R/'docs/closure_sha256.txt').read_text().splitlines()
for row in rows:
    h,p=row.split('  ',1); assert hashlib.sha256((R/p).read_bytes()).hexdigest()==h,p
print('UNIFIED_HASH_PASS',len(rows))
paths=(R/'encoder.f').read_text().splitlines()
assert len(paths)==len(set(paths))==383
assert set(paths)=={p.relative_to(R).as_posix() for p in (R/'rtl').rglob('*.sv')}
assert all(p.startswith('rtl/') and (R/p).is_file() for p in paths)
names=set(); packages=set()
for p in paths:
    s=re.sub(r'/\*.*?\*/|//[^\n]*','',(R/p).read_text(errors='replace'),flags=re.S)
    d=re.findall(r'(?m)^\s*(module|package|interface)\s+(\w+)',s)
    assert len(d)==1 and d[0][1]==Path(p).stem and d[0][1] not in names,p
    names.add(d[0][1]); packages.update(n for k,n in d if k=='package')
assert {'VVC_ENCODER_TOP','CABAC_ENCODER_BRIDGE','CABAC_TOP','TQ_COEFFICIENT_STORE'}<=names
prep=(R/'scripts/prep12c.f').read_text().splitlines()
assert len(prep)==len(set(prep))==63 and set(prep)<=set(paths)
assert len(list((R/'rtl/cabac').glob('*.sv')))==56
print('UNIFIED_FILELIST_PASS sources=383 cabac=56 encoder=327 prep=63 definitions=383 duplicate=0')
lines=iter((R/'vectors/integration12c_nodes.txt').read_text().splitlines()); ctotal=ntotal=area=0
for ctu in range(135):
    a,n,c=map(int,next(lines).split()); assert a==ctu; cover=set(); leaf=[]
    for _ in range(n):
        x,y,lw,lh,qt,mt,part,split,cu,mask=map(int,next(lines).split()); assert mask>>split&1
        if not split:
            assert cu==len(leaf); leaf.append(cu)
            cells={(i,j) for i in range(x//8,(x+(1<<lw))//8) for j in range(y//8,(y+(1<<lh))//8)}
            assert not cells&cover; cover.update(cells)
    assert len(leaf)==c and len(cover)==16*(16 if ctu<120 else 7)
    ctotal+=c; ntotal+=n; area+=len(cover)
assert next(lines,None) is None and (ctotal,ntotal,area)==(2100,2865,32400)
headers=[list(map(int,l.split())) for l in (R/'vectors/integration12c_replay_header.txt').read_text().splitlines()]; assert headers==[[0,1,22,0,12616],[1,0,22,0,14718]]
bins=[tuple(map(int,l.split())) for l in (R/'vectors/integration12c_bins.txt').read_text().splitlines()]; assert len(bins)==27334 and all(v in (0,1) and m in (0,1) and 0<=c<379 for v,m,c in bins)
print('HOST_SERIALIZED_TREE_PASS pictures=2 ctus=270 cus=4200 nodes=5730 cells=64800')
print('HOST_SERIALIZED_BINS_PASS bins=27334 I=12616 P=14718')
print('PREFLIGHT12C_PASS (no HDL simulation)')
