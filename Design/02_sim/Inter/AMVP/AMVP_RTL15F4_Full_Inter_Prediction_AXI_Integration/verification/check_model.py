"""Offline geometry and byte-address payload check; no RTL simulation."""
from pathlib import Path
import csv
from collections import Counter
P=Path(__file__).resolve().parent
W=(1920,960,960); H=(1080,540,540)
def clip(v,n):return min(n-1,max(0,v))
def pixel(c,x,y,complex_texture,ref):
 if complex_texture:return (73*x+151*y+17*x*y+101*c+53*(x//5)+97*(y//7))%1024
 return (x%32+32*(y%32)) if c==0 else (17*x+11*y+101*c+13*(ref-7))%1024

def check(path,base,stride,texture,recovery=False):
 t=Counter()
 for row in csv.DictReader(path.open()):
  if not int(row['trial']):continue
  x,y,w,h=(int(row[k]) for k in ('x','y','w','h'))
  mx,my=(int(row[k]) for k in ('mx','my')) if 'mx' in row else (16*int(row['dx']),16*int(row['dy']))
  ref=7
  if recovery:
   attempt=[0,2,4,6,8,10][int(row['id'])-1]; ref=7+attempt
   a=0x02000000+attempt*0x00800000; base=(a,a+0x400000,a+0x500000)
  wins=[(0,x-16,y-16,w+32,h+32,8)]
  for c in range(3):
   s=1 if c==0 else 2; taps=8 if c==0 else 4; halo=taps//2-1
   ix,px=divmod(mx,16*s); iy,py=divmod(my,16*s)
   wins.append((c,x//s+ix-(halo if px else 0),y//s+iy-(halo if py else 0),w//s+(taps-1 if px else 0),h//s+(taps-1 if py else 0),16//s))
  nreq=0
  for c,bx,by,ww,hh,g in wins:
   for yy in range(by,by+hh):
    for xx in range(bx,bx+ww,g):
     n=min(g,bx+ww-xx); ry=clip(yy,H[c]); xs=[clip(xx+i,W[c]) for i in range(n)]
     addr=[base[c]+ry*stride[c]+2*i for i in xs]
     aligned=sorted(set(a//32*32 for a in addr)); assert 1<=len(aligned)<=2
     bursts=1+int(aligned[0]//4096!=aligned[-1]//4096)
     buf={}
     for a in aligned:
      assert base[c]<=a and a+32<=base[c]+stride[c]*H[c]
      for k in range(16):
       off=a+2*k-base[c]; yp,xbyte=divmod(off,stride[c]); xp=xbyte//2
       buf[a+2*k]=(0x2d<<10)|pixel(c,xp,yp,texture,ref) if xp<W[c] else 0xface
     assert [buf[a]&1023 for a in addr]==[pixel(c,v,ry,texture,ref) for v in xs]
     t.update(requests=1,AR=bursts,R=len(aligned),splits=bursts-1,lanes=n,duplicates=n-len(set(xs)))
     nreq+=1
  assert nreq==int(row['ime_req'])+int(row['mc_req']),row
  t.update(trials=1,pred_samples=int(row['samples']),pred_beats=int(row['beats']))
 return t
if __name__=='__main__':
 base=(0x1000000,0x1400000,0x1500000);stride=(3840,1920,1920)
 results=[]
 for name,num in [('INTEGER',1),('FRACTIONAL',2),('BOUNDARY',3),('RECOVERY',4)]:
  b,s=base,stride
  if num==2:b=(0x1000000,0x1500000,0x1700000);s=(4096,2048,2048)
  t=check(P/(f'e{num}_expected_jobs.csv' if num<4 else 'recovery_expected_jobs.csv'),b,s,num in (2,3),num==4)
  assert t['requests']==[4712,8140,4384,1296][num-1]
  results.append(t); print(name,dict(t))
 print('TOTAL',dict(sum(results,Counter())))
 print('AMVP_RTL15F4_OFFLINE_GEOMETRY_PAYLOAD_PASS (not RTL simulation)')
