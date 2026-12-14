from pathlib import Path
import re,sys,collections
R=Path(__file__).resolve().parents[1]; C=R
# New structural tree: 128->64->32 QT; bottom row clipped by forced BH.
# Synthetic masks (singleton except first root and first leaf), not decoder oracle.
rows=[]; nodes=0; cus=0; cells=0
for ctu in range(135):
 ns=[]; cover=set(); active=128 if ctu<120 else 56; cu=0
 def walk(x,y,w,h,qt,mt,part):
  global cu
  if y>=active:return
  if w>32 or h>32:
   split=1
  elif y+h>active:
   split=2
  else:split=0
  mask=(1<<split)| (1 if ctu==0 and x==0 and y==0 and w==128 else 0) | (2 if ctu==0 and x==0 and y==0 and w==32 and h==32 else 0)
  if split: idx=0
  else:idx=cu;cu+=1
  ns.append((x,y,w.bit_length()-1,h.bit_length()-1,qt,mt,part,split,idx,mask))
  if split==1:
   for p,(dx,dy) in enumerate([(0,0),(w//2,0),(0,h//2),(w//2,h//2)]):walk(x+dx,y+dy,w//2,h//2,qt+1,0,p)
  elif split==2:
   for p in range(2):walk(x,y+p*h//2,w,h//2,qt,mt+1,p)
  else:
   cs={(i,j) for i in range(x//8,(x+w)//8) for j in range(y//8,(y+h)//8)}
   assert not cover&cs;cover.update(cs)
 walk(0,0,128,128,0,0,0)
 assert len(cover)==16*(active//8) and cu==(16 if ctu<120 else 12)
 rows.append(f'{ctu} {len(ns)} {cu}');rows.extend(' '.join(map(str,n)) for n in ns)
 nodes+=len(ns);cus+=cu;cells+=len(cover)
(C/'vectors/integration12c_nodes.txt').write_text('\n'.join(rows)+'\n')
# Build independently from verified 10G logical fixture: change picture order,
# QP and MTS presence only. Forced internal nodes generate no extra bins.
sys.path.insert(0,str(C/'scripts'))
from generate_residual_vectors import encode_component, emit, decode_component
coeff={(0,0):2,(1,0):-5}; seq,last,viol,budget=encode_component(coeff,32,32,0)
rd,rb=emit(dict(nx=0,ny=0,lw=5,lh=5,qt=2,mt=0,ctu=0,cu=0),seq,0)
assert decode_component(rb,32,32,0)==(coeff,budget) and not viol
allbins=[]; headers=[]; expected=[]
for pic,is_i in enumerate([1,0]):
 trace=[];owners=[0]*5
 for ctu in range(135):
  if ctu==0:trace.append((1,0,0));owners[0]+=1
  for cu in range(16 if ctu<120 else 12):
   first=ctu==0 and cu==0
   if first:trace.append((0,0,0));owners[0]+=1
   if is_i:trace.extend([(1,0,40),(0,0,42),(0,0,45)]);owners[1]+=3
   else:
    trace.extend([(0,0,26),(0,0,36)]);owners[1]+=2
    trace.extend([(0,0,29),(0,0,69),(0,0,69),(0,0,292)]);owners[2]+=4
    trace.append((int(first),0,75));owners[3]+=1
   if is_i or first:
    trace.extend([(0,0,81),(0,0,83)]);owners[3]+=2
    if is_i:trace.append((int(first),0,77));owners[3]+=1
   if first:trace.extend(rb);owners[4]+=len(rd)
 headers.append(f'{pic} {is_i} 22 0 {len(trace)}')
 allbins.extend(trace);expected.append((pic,is_i,len(trace),sum(owners)))
(C/'vectors/integration12c_bins.txt').write_text('\n'.join(' '.join(map(str,b)) for b in allbins)+'\n')
(C/'vectors/integration12c_replay_header.txt').write_text('\n'.join(headers)+'\n')
print('HOST_TREE_PASS',nodes,cus,cells,'per picture');print('HOST_BINS_PASS',expected,'total',len(allbins))
