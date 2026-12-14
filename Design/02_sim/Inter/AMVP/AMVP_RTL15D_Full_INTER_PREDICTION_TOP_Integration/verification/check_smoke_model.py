"""Offline oracle: exhaustive integer SAD; 3x3 quadratic fit; spatial/HMVP;
integer MC pixel values. No HDL simulator is invoked by this script."""
from fractions import Fraction
from pathlib import Path
import csv

def clip(v,n): return min(max(v,0),n-1)
def ref(c,x,y):
    x,y=clip(x,1920 if c==0 else 960),clip(y,1080 if c==0 else 540)
    return x%32+32*(y%32) if c==0 else (17*x+11*y+101*c)%1024

def orig(x,y): return 0 if x<8 and y<8 else ref(0,x+2,y-2)

def q4(v):
    sign=1 if v>=0 else -1
    return sign*4*sum(8*abs(v)>t for t in [1,3,5,7])

jobs=[(1,0,0,True,True), (2,8,0,False,False), (3,40,40,True,True), (4,48,40,True,False), (5,128,0,False,False)]
expected={1:(-16,-16,2,0,-64,-64),3:(2,-2,0,1,8,-8),4:(2,-2,0,0,0,0)}
map8={}; hist=[]; checks=0; rows=[]; beats=[]; report=[]
for jid,x,y,trial,inter in jobs:
    final=(0,0); flag=mx=my=0; status=None
    if trial:
        # Vertical snake, first minimum wins.
        order=[(dx,dy) for dx in range(-16,17) for dy in (range(-16,17) if (dx+16)%2==0 else range(16,-17,-1))]
        sad={(dx,dy):sum(abs(orig(x+i,y+j)-ref(0,x+i+dx,y+j+dy)) for j in range(8) for i in range(8)) for dx,dy in order}
        checks+=len(sad); dx,dy=min(order,key=sad.get); best=sad[dx,dy]; assert best==0
        if abs(dx)==16 or abs(dy)==16:
            status=2; ox=oy=0; det=None
        else:
            v=[sad[dx+i,dy+j] for j in (-1,0,1) for i in (-1,0,1)]
            l,m,r=map(sum,(v[::3],v[1::3],v[2::3])); t,u,b=map(sum,(v[:3],v[3:6],v[6:]))
            a=2*(l+r-2*m); bb=2*(t+b-2*u); c=3*(v[0]-v[2]-v[6]+v[8]); d=2*(r-l); e=2*(b-t)
            det=4*a*bb-c*c; assert a>0 and bb>0 and det>0
            fx=Fraction(c*e-2*bb*d,det); fy=Fraction(c*d-2*a*e,det); assert abs(fx)<=1 and abs(fy)<=1
            ox,oy=q4(fx),q4(fy); status=0
        final=(16*dx+ox,16*dy+oy); assert ox==oy==0
        def get(xx,yy): return map8.get((xx//8,yy//8)) if 0<=xx<1920 and 0<=yy<1080 else None
        cand=[]
        for group in [[(x-1,y+8),(x-1,y+7)],[(x+8,y-1),(x+7,y-1),(x-1,y-1)]]:
            g=next((mv for xx,yy in group if (mv:=get(xx,yy)) is not None),None)
            if g is not None and g not in cand: cand.append(g)
        cand=(cand+hist[:4]+[(0,0),(0,0)])[:2]
        flag=min(range(2),key=lambda i:sum(abs(a-b) for a,b in zip(final,cand[i])))
        mx,my=((a-b)//4 for a,b in zip(final,cand[flag]))
        assert (dx,dy,status,flag,mx,my)==expected[jid]
        for comp in range(3):
            dim=8 if comp==0 else 4; scale=1 if comp==0 else 2
            for row in range(dim):
                vals=[ref(comp,(x+dx)//scale+i,(y+dy)//scale+row) for i in range(dim)]
                word=sum(v<<(10*i) for i,v in enumerate(vals)); beats.append((jid,comp,0,row,(1<<dim)-1,row==dim-1,f'{word:020x}'))
        report.append(f'CU {jid}: min SAD={best}, tied candidates={sum(s==best for s in sad.values())}, IMV=({dx},{dy}), det={det}, status={status}, MVPs={cand}, final Q4={final}, flag={flag}, MVD=({mx},{my})')
    map8[x//8,y//8]=final if inter else None
    if inter: hist=[v for v in hist if v!=final]+[final]; hist=hist[-5:]
    rows.append((jid,x,y,int(trial),int(inter),*final,flag,mx,my,status if status is not None else '-',len(hist)))
assert checks==3267 and len(beats)==48 and len(hist)==2
p=Path(__file__).resolve().parent.parent
with (p/'verification/smoke_expected_jobs.csv').open('w',newline='') as f:
    w=csv.writer(f); w.writerow(['job','x','y','trial','final_inter','trial_mv_x_q4','trial_mv_y_q4','trial_mvp_flag','trial_mvd_x','trial_mvd_y','fme_status','hmvp_after']); w.writerows(rows)
with (p/'verification/smoke_expected_prediction.csv').open('w',newline='') as f:
    w=csv.writer(f); w.writerow(['job','comp','x','y','mask','last','data_hex']); w.writerows(beats)
report+=['Exhaustive integer SAD evaluations: 3267','Expected prediction beats: 48','Expected prediction samples: 288 (3 x 96)','Expected reference requests/responses: 648 (3 x (200 IME + 16 MC))','Expected original CTU words: 2048','Expected CU retirements: 5; CTU completions: 2; final HMVP count: 2','AMVP_RTL15D_OFFLINE_SMOKE_ORACLE_PASS','HDL simulation: NOT RUN']
(p/'verification/model_results.txt').write_text('\n'.join(report)+'\n'); print('\n'.join(report))
