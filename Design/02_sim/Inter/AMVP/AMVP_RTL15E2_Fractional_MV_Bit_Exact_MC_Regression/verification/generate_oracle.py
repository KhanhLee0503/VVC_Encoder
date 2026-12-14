from pathlib import Path
from fractions import Fraction
import csv, json
import numpy as np
P=Path(__file__).resolve().parents[1]
ORDER=[(dx,dy) for dx in range(-16,17) for dy in (range(-16,17) if (dx+16)%2==0 else range(16,-17,-1))]
SHAPES=[(w,h) for h in (8,16,32) for w in (8,16,32)]
def ref(c,x,y):
    x=np.clip(x,0,1919 if c==0 else 959); y=np.clip(y,0,1079 if c==0 else 539)
    return (73*x+151*y+17*x*y+101*c+53*(x//5)+97*(y//7))%1024

def fit(sad,dx,dy):
    if abs(dx)==16 or abs(dy)==16: return 2,0,0,0
    v=[sad[dx+i,dy+j] for j in (-1,0,1) for i in (-1,0,1)]
    l,m,r=map(sum,(v[::3],v[1::3],v[2::3])); t,u,b=map(sum,(v[:3],v[3:6],v[6:]))
    a=2*(l+r-2*m); bb=2*(t+b-2*u); c=3*(v[0]-v[2]-v[6]+v[8]); d=2*(r-l); e=2*(b-t)
    det=4*a*bb-c*c
    if a<=0 or bb<=0 or det<=0: return 3,0,0,det
    fx=Fraction(c*e-2*bb*d,det); fy=Fraction(c*d-2*a*e,det)
    if abs(fx)>1 or abs(fy)>1: return 4,0,0,det
    def q4(v): return (1 if v>=0 else -1)*4*sum(8*abs(v)>t for t in [1,3,5,7])
    return 0,q4(fx),q4(fy),det

def leaves(x,y,w,h,tw,th):
    if (w,h)==(tw,th): yield x,y,w,h
    elif w>tw and h>th:
        for yy in (y,y+h//2):
            for xx in (x,x+w//2): yield from leaves(xx,yy,w//2,h//2,tw,th)
    elif w>tw:
        for xx in (x,x+w//2): yield from leaves(xx,y,w//2,h,tw,th)
    else:
        for yy in (y,y+h//2): yield from leaves(x,yy,w,h//2,tw,th)

# Explicit dot-product coefficient tables for reachable quarter-pel phases.
L={0:[64],4:[-1,4,-10,58,17,-5,1,0],8:[-1,4,-11,40,40,-11,4,-1]}
L[12]=L[4][::-1]
C={0:[64],4:[-2,58,10,-2],8:[-4,54,16,-2],12:[-6,46,28,-4],16:[-4,36,36,-4]}
for k in (4,8,12): C[32-k]=C[k][::-1]
assert all(sum(a)==64 for a in [*L.values(),*C.values()])
def predict(c,x,y,mx,my):
    denom=16 if c==0 else 32; tab=L if c==0 else C; halo=3 if c==0 else 1
    ix,px=divmod(mx,denom); iy,py=divmod(my,denom); x=x+ix; y=y+iy
    if not px and not py: return int(ref(c,x,y)),None
    if not py: z=(sum(k*int(ref(c,x+i-halo,y)) for i,k in enumerate(tab[px]))+32)>>6
    elif not px: z=(sum(k*int(ref(c,x,y+i-halo)) for i,k in enumerate(tab[py]))+32)>>6
    else:
        tmp=[(sum(k*int(ref(c,x+i-halo,y+j-halo)) for i,k in enumerate(tab[px]))-32768)>>2 for j in range(len(tab[py]))]
        z=(sum(k*t for k,t in zip(tab[py],tmp))+524800)>>10
    return min(1023,max(0,z)),z

def mode(mx,my,d): return ('H' if mx%d else '')+('V' if my%d else '') or 'I'
# Generate one complete CTU. Search original blocks synthesized by bilinear blending;
# choose by actual exhaustive SAD + exact rational fit, not by requested displacement.
tiles=list(leaves(0,0,128,128,32,32)); jobs=[]; used_phase=set(); used_mode=set(); attempts=0
# Target all modes plus diverse signed phases; first 9 cover all shapes.
targets=['H','V','HV','HV','H','V','HV','HV','HV','H','V','HV','HV','HV','HV','HV']
orig=np.asarray(ref(0,np.arange(128)[None,:],np.arange(128)[:,None]),dtype=np.int64).copy()
rng=np.random.default_rng(1502)
for ti,(tx,ty,_,_) in enumerate(tiles):
    shape=SHAPES[ti] if ti<9 else [(32,32),(8,32),(32,8),(32,32),(32,32),(32,32),(32,32)][ti-9]
    for li,(x,y,w,h) in enumerate(leaves(tx,ty,32,32,*shape)):
        j=dict(id=len(jobs)+1,x=x,y=y,w=w,h=h,trial=int(li==0),inter=int(ti<13 and li==0),dx=0,dy=0,mx=0,my=0,status=0,best=0,det=0,ox=0,oy=0)
        if j['trial']:
            xx=x+np.arange(w)[None,:]; yy=y+np.arange(h)[:,None]
            refs=np.stack([ref(0,xx+dx,yy+dy) for dx,dy in ORDER]).astype(np.int32)
            best=None; bestscore=-1
            for a in range(180):
                bx,by=map(int,rng.integers(-8,9,2)); fx,fy=map(int,rng.integers(0,8,2))
                if targets[ti]=='H' or ti==15: fy=0; by=2*(by//2)+(ti==15)
                if targets[ti]=='V': fx=0; bx=2*(bx//2)
                if x+bx<0 or y+by<0: continue
                block=((8-fx)*(8-fy)*ref(0,xx+bx,yy+by)+fx*(8-fy)*ref(0,xx+bx+1,yy+by)+(8-fx)*fy*ref(0,xx+bx,yy+by+1)+fx*fy*ref(0,xx+bx+1,yy+by+1)+32)//64
                costs=np.abs(refs-block).sum(axis=(1,2)); attempts+=1
                idx=int(np.argmin(costs)); dx,dy=ORDER[idx]; sad=dict(zip(ORDER,map(int,costs)))
                status,ox,oy,det=fit(sad,dx,dy); mx,my=16*dx+ox,16*dy+oy
                if status or sum(costs==costs[idx])!=1 or mode(mx,my,16)!=('H' if ti==15 else targets[ti]) or mode(mx,my,32)!=targets[ti]: continue
                phases={(0,mx%16),(0,my%16),(1,mx%32),(1,my%32)}
                score=10*len(phases-used_phase)+int(mx<0)+int(my<0)+int(mx>0)+int(my>0)
                if score>bestscore:
                    best=(block,dx,dy,mx,my,ox,oy,det,int(costs[idx]),phases); bestscore=score
                if bestscore>=42: break
            if best is None: raise RuntimeError(('no candidate',ti,j))
            block,dx,dy,mx,my,ox,oy,det,cost,phases=best; orig[y:y+h,x:x+w]=block
            used_phase|=phases; used_mode.add(targets[ti]); j.update(dx=dx,dy=dy,mx=mx,my=my,ox=ox,oy=oy,det=det,best=cost)
            print('job',j['id'],w,h,dx,dy,mx,my,'mode',targets[ti], 'phases',phases,flush=True)
        jobs.append(j)
print('phase coverage',sorted(used_phase),'attempts',attempts,flush=True)
# Motion-state and direct convolution oracle; no use of DUT internal states.
assert used_phase=={(0,p) for p in range(0,16,4)}|{(1,p) for p in range(0,32,4)}
map8={}; hist=[]; beats=[]; grid=set(); cliplo=cliphi=0; mode_counts={}; phase_axes={}; counts=dict(jobs=len(jobs),trials=0,inter=0,rejected=0,sad=0,ime_req=0,mc_req=0,beats=0,samples=0,mvp0=0,mvp1=0,orig_words=2048,ctus=1)
for j in jobs:
    x,y,w,h,mx,my=[j[k] for k in ('x','y','w','h','mx','my')]; final=(mx,my)
    j.update(flag=0,mvd_x=0,mvd_y=0,ime_req=0,mc_req=0,mc_y=0,mc_cb=0,mc_cr=0,beats=0,samples=0,signature=0,mvp0=(0,0),mvp1=(0,0))
    if j['trial']:
        counts['trials']+=1; counts['sad']+=1089
        def get(xx,yy): return map8.get((xx//8,yy//8)) if 0<=xx<1920 and 0<=yy<1080 else None
        cand=[]
        for group in [[(x-1,y+h),(x-1,y+h-1)],[(x+w,y-1),(x+w-1,y-1),(x-1,y-1)]]:
            g=next((v for xx,yy in group if (v:=get(xx,yy)) is not None),None)
            if g is not None and g not in cand: cand.append(g)
        cand=(cand+hist[:4]+[(0,0),(0,0)])[:2]
        flag=min(range(2),key=lambda k:sum(abs(a-b) for a,b in zip(final,cand[k])))
        mvdx,mvdy=((a-b)//4 for a,b in zip(final,cand[flag])); counts[f'mvp{flag}']+=1
        assert tuple(a+4*b for a,b in zip(cand[flag],(mvdx,mvdy)))==final
        j.update(flag=flag,mvd_x=mvdx,mvd_y=mvdy,mvp0=cand[0],mvp1=cand[1],ime_req=(w+32)*(h+32)//8,beats=w*h//4,samples=3*w*h//2)
        for c in range(3):
            scale=1 if c==0 else 2; denom=16*scale; taps=8 if c==0 else 4; lanes=8//scale; fetch_lanes=16//scale
            px,py=mx%denom,my%denom
            ww=w//scale+(taps-1 if px else 0); hh=h//scale+(taps-1 if py else 0)
            n=hh*((ww+fetch_lanes-1)//fetch_lanes); j[('mc_y','mc_cb','mc_cr')[c]]=n; j['mc_req']+=n
            key=('Y' if c==0 else 'C',mode(mx,my,denom)); mode_counts[key]=mode_counts.get(key,0)+1
            phase_axes.setdefault((c,'X'),set()).add(px); phase_axes.setdefault((c,'Y'),set()).add(py)
            for row in range(h//scale):
                for xx in range(0,w//scale,lanes):
                    vals=[]
                    for l in range(lanes):
                        v,raw=predict(c,x//scale+xx+l,y//scale+row,mx,my); vals.append(v)
                        cliplo+=int(raw is not None and raw<0); cliphi+=int(raw is not None and raw>1023)
                        j['signature']=((j['signature']*33)^v)&0xffffffff
                    word=sum(v<<(10*i) for i,v in enumerate(vals)); beats.append((j['id'],c,xx,row,(1<<lanes)-1,int(row==h//scale-1 and xx==w//scale-lanes),f'{word:020x}'))
        for k in ('ime_req','mc_req','beats','samples'): counts[k]+=j[k]
        counts['inter' if j['inter'] else 'rejected']+=1
    for yy in range(y,y+h,8):
        for xx in range(x,x+w,8):
            key=(xx//8,yy//8); assert key not in grid; grid.add(key); map8[key]=final if j['inter'] else None
    if j['inter']: hist=([v for v in hist if v!=final]+[final])[-5:]
    j['history']=len(hist)
assert len(grid)==256 and set((j['w'],j['h']) for j in jobs if j['inter'])==set(SHAPES)
assert all(j['mx']%16 or j['my']%16 for j in jobs if j['trial'])
assert counts['beats']==len(beats) and cliplo>0 and cliphi>0
counts.update(requests=counts['ime_req']+counts['mc_req'],history=len(hist),clip_low=cliplo,clip_high=cliphi,search_attempts=attempts)
with (P/'verification/expected_jobs.csv').open('w',newline='') as f:
    wr=csv.DictWriter(f,fieldnames=list(jobs[0])); wr.writeheader(); wr.writerows(jobs)
with (P/'verification/expected_prediction.csv').open('w',newline='') as f:
    wr=csv.writer(f); wr.writerow(['job','comp','x','y','mask','last','data_hex']); wr.writerows(beats)
with (P/'vectors/prediction_words.txt').open('w') as f:
    for a in beats: f.write(' '.join(map(str,a))+'\n')
with (P/'vectors/original_words.txt').open('w') as f:
    for y in range(128):
        for x in range(0,128,8):
            word=sum(int(orig[y,x+l])<<(10*l) for l in range(8)); f.write(f'{x} {y} {word:020x}\n')
(P/'verification/expected_counts.json').write_text(json.dumps(counts,indent=2)+'\n')
report=[f"CU {j['id']} {j['w']}x{j['h']} @({j['x']},{j['y']}): IMV=({j['dx']},{j['dy']}) SAD={j['best']} offset=({j['ox']},{j['oy']}) MVQ4=({j['mx']},{j['my']}) modes={mode(j['mx'],j['my'],16)}/{mode(j['mx'],j['my'],32)} flag={j['flag']} MVD=({j['mvd_x']},{j['mvd_y']}) selected={j['inter']} HMVP={j['history']} requests={j['ime_req']+j['mc_req']} beats={j['beats']}" for j in jobs if j['trial']]
report += [f'{k}={v}' for k,v in counts.items()]+[f'modes={mode_counts}',f'phase_axes={phase_axes}','CTU grid coverage=256/256, no overlap','AMVP_RTL15E2_OFFLINE_ORACLE_PASS','HDL simulation: NOT RUN']
(P/'verification/model_results.txt').write_text('\n'.join(report)+'\n'); print('\n'.join(report))
case=[]
for j in jobs:
    case.append(f"        {j['id']}: begin job_x={j['x']}; job_y={j['y']}; job_w={j['w']}; job_h={j['h']}; dx={j['dx']}; dy={j['dy']}; mx={j['mx']}; my={j['my']}; ex_best={j['best']}; ex_flag={j['flag']}; ex_mvd_x={j['mvd_x']}; ex_mvd_y={j['mvd_y']}; ex_status={j['status']}; ex_inter={j['inter']}; ex_history={j['history']}; ex_trial={j['trial']}; ex_signature=32'h{j['signature']:08x}; ex_mc_y={j['mc_y']}; ex_mc_cb={j['mc_cb']}; ex_mc_cr={j['mc_cr']}; end")
t=(P/'verification/tb_template.sv.in').read_text().replace('@JOB_COUNT@',str(len(jobs))).replace('@JOBS@','\n'.join(case))
for k,v in counts.items(): t=t.replace('@'+k.upper()+'@',str(v))
import re
assert not re.search(r'@[A-Z_]+@',t)
(P/'tb/TB_INTER_PREDICTION_FRACTIONAL.sv').write_text(t)
