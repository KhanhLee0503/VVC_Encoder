"""Generate deterministic directed vectors. Standard-library Python only.
Full-frame golden map is OFFLINE only; no RTL simulation is claimed.
Coordinates are luma pixels, MV units are 1/16 pel.
"""
from pathlib import Path
from collections import Counter
import csv
ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'vectors'; OUT.mkdir(exist_ok=True)
Z=(0,0)
A=(84,-40); B=(88,-44); C=(-40,20); D=(24,64); E=(-96,-12); F=(120,32)
RIGHT=(200,-80); LINE=(-160,100); CROSS=(236,64); LAST=(-244,108); PART=(248,-124)
# tag -> meaning, positive tags are deliberate probes
TAGS={1:'first CU: zero padding',2:'equal costs, select MVP0',3:'fill HMVP',4:'duplicate C, move to newest',5:'HMVP second entry wins; rejected trial',6:'full eviction',7:'verify evicted oldest / duplicate ordering',8:'verify second history candidate after duplicate',9:'valid zero MV commit',10:'right boundary seed',11:'bottom boundary seed',12:'left buffer exclusive probe',13:'above line B1 after row reset',14:'above-right B0 across CTU column',15:'last full row seed',16:'partial-row above line probe',17:'partial-row right seed',18:'partial-row left probe at y=1072',19:'picture restart zero-padding',20:'shape-specific inter trial',21:'same-row retained H0 beats B2',22:'valid zero spatial MV probe'}

def tiles(c,r):
    if r==0 and c in (0,1):
        # Aligned rectangular tiling; synthetic schedule, not VTM replay.
        bands=[(8,8),(8,16),(16,8),(32,8),(32,32),(32,16)] if c==0 else [(8,8),(8,32),(16,16),(32,32),(32,32),(32,32)]
    elif r==8: bands=[(32,32),(16,32),(8,32)]
    else: bands=[(32,32)]*4
    y=0
    for h,w in bands:
        for x in range(0,128,w): yield x,y,w,h
        y+=h
    assert y==(56 if r==8 else 128)

def mode(c,r,x,y,w,h):
    # (trial, final_inter, MV, tag). Default is intra-only.
    if (c,r)==(0,0):
        if y==0:
            row={0:(1,1,A,1),8:(1,1,B,2),16:(1,1,C,3),24:(1,1,D,3),32:(1,1,E,3),40:(1,1,C,4),56:(1,0,B,5),64:(1,1,F,6),80:(1,0,B,7),96:(1,0,D,8),104:(1,1,Z,9),112:(1,0,Z,22),120:(1,1,RIGHT,10)}
            return row.get(x,(0,0,Z,0))
        if y==96 and x!=32:
            return (1,1,LINE if x==16 else (300+x*4,-200-x*4),11 if x==16 else 20)
        # probe each geometry in each band, avoiding right boundary seed corruption
        if x==0: return (1,1,(40+y*4,-12-y*4),20)
    if (c,r)==(1,0):
        if (x,y)==(0,0): return (1,0,RIGHT,12)
        if (x,y)==(0,8): return (1,0,(492,-392),21)
        if (x,y)==(0,96): return (1,1,CROSS,11)
        if x==0 and y in (16,32,64): return (1,1,(80+y*4,-44),20)
    if (c,r)==(0,1):
        if (x,y)==(0,0): return (1,1,LINE,13)
        if (x,y)==(96,0): return (1,0,CROSS,14)
    if (c,r)==(0,7) and (x,y)==(0,96): return (1,1,LAST,15)
    if (c,r)==(0,8):
        if (x,y)==(0,0): return (1,1,LAST,16)
        if (x,y)==(96,48): return (1,1,PART,17)
        return (1,1,(400+x*4+y*8,-400-y*4-x),20)
    if (c,r)==(1,8) and (x,y)==(0,48): return (1,0,PART,18)
    return (0,0,Z,0)

# All record fields are scalar decimal integers. No SV arrays or reference algorithm.
FIELDS='id pic col row x y w h trial inter fx fy idx dx dy pre post delay ts rs cs end tag'.split()
rows=[]; stats=Counter(); shapes=Counter(); trial_shapes=Counter(); tags=Counter(); probes=[]
full={}; history=[]; local={}; left={}; prev={}; line={}

def candidates(x,y,w,h,lookup,hist):
    pts=[(x-1,y+h),(x-1,y+h-1),(x+w,y-1),(x+w-1,y-1),(x-1,y-1)]
    out=[]; chosen=[]
    for group in ((0,1),(2,3,4)):
        for i in group:
            mv=lookup(*pts[i])
            if mv is not None:
                if not out or mv!=out[0]: out.append(mv); chosen.append(('A0','A1','B0','B1','B2')[i])
                break
    for j,m in enumerate(hist[:4]):
        if len(out)==2: break
        out.append(m); chosen.append('H'+str(j))
    while len(out)<2: out.append(Z); chosen.append('PAD')
    return out,chosen

def pick(mv,m):
    costs=[sum(abs(a-b) for a,b in zip(mv,p)) for p in m]; idx=int(costs[1]<costs[0]); dx,dy=(mv[i]-m[idx][i] for i in (0,1))
    assert dx%4==dy%4==0
    return idx,dx//4,dy//4,costs[0]==costs[1]

def add(pic,c,r,lx,ly,w,h,trial,inter,mv,tag,last):
    global history
    x=c*128+lx; y=r*128+ly
    def gold(px,py): return full.get((px//8,py//8)) if 0<=px<1920 and 0<=py<1080 else None
    def compact(px,py):
        if not(0<=px<1920 and 0<=py<1080): return None
        if px//128==c and py//128==r: return local.get((px%128//8,py%128//8))
        if px==c*128-1 and py//128==r: return left.get(py%128//8)
        if py==r*128-1: return prev.get(px//8)
        return None
    pre=len(history); before=history[:]; idx=dx=dy=0; m=[Z,Z]; chosen=[]
    if trial:
        m,chosen=candidates(x,y,w,h,gold,history)
        assert (m,chosen)==candidates(x,y,w,h,compact,history),(c,r,x,y)
        idx,dx,dy,tie=pick(mv,m)
        assert tuple(m[idx][j]+4*(dx,dy)[j] for j in (0,1))==mv
        stats['trials']+=1; stats['wins1']+=idx; stats['ties']+=tie; trial_shapes[w,h]+=1
        stats['padding_lists']+=('PAD' in chosen)
        stats['rejected']+=not inter
        if tag in (12,13,14,16,18):
            # Remove just the intended cross-boundary source. Result must differ.
            def no_target(px,py):
                if tag in (12,18) and px==c*128-1 and py//128==r: return None
                if tag in (13,14,16) and py==r*128-1: return None
                return gold(px,py)
            alt,_=candidates(x,y,w,h,no_target,history)
            assert pick(mv,alt)[:3]!=(idx,dx,dy),(tag,m,alt,history)
        if tag==21: assert chosen==['B2','H0'] and idx==1 and dx==dy==0
        if tag==22: assert chosen[0]=='A1' and m[0]==Z and idx==0 and dx==dy==0 and all(h!=Z for h in history[:2])
        if tag==5: assert chosen==['H0','H1'] and m==[A,B] and idx==1
        if tag==7: assert chosen==['H0','H1'] and m==[B,D] and idx==0
        if tag==8: assert chosen==['H0','H1'] and m==[B,D] and idx==1
    if inter:
        assert trial
        if mv in history: stats['duplicates']+=1; history.remove(mv)
        elif len(history)==5: stats['evictions']+=1; history.pop(0)
        else: stats['appends']+=1
        history.append(mv); stats['inter']+=1
    for yy in range(h//8):
        for xx in range(w//8):
            p=(x//8+xx,y//8+yy); q=(lx//8+xx,ly//8+yy)
            assert p not in full and q not in local
            full[p]=mv if inter else None; local[q]=full[p]
    i=len(rows)+1; delay=(24 if i%2==0 else 0) if trial else 0
    ts=2 if trial else 0; rs=3 if tag or last else 0; cs=2 if last else 0
    rec=[i,pic,c,r,x,y,w,h,trial,inter,*mv,idx,dx,dy,pre,len(history),delay,ts,rs,cs,int(last),tag]
    assert len(rec)==len(FIELDS); rows.append(rec)
    stats['jobs']+=1; stats['grid']+=w*h//64; stats['trial_stalls']+=ts; stats['retire_stalls']+=rs; stats['done_stalls']+=cs; shapes[w,h]+=1
    if tag:
        tags[tag]+=1
        probes.append(dict(zip(FIELDS,rec))|{'mvp0':m[0],'mvp1':m[1],'sources':'/'.join(chosen),'history_before':before,'history_after':history[:]})

for r in range(9):
    history=[]; left={}; line={}
    for c in range(15):
        local={}; tl=list(tiles(c,r)); stats['ctus']+=1
        for j,(x,y,w,h) in enumerate(tl): add(0,c,r,x,y,w,h,*mode(c,r,x,y,w,h),j==len(tl)-1)
        assert len(local)==16*(7 if r==8 else 16)
        if c<14: left={j:local[15,j] for j in range(7 if r==8 else 16)}
        if r<8:
            line.update({c*16+j:local[j,15] for j in range(16)})
        stats['boundary_cycles']+=3 if (c,r)==(14,8) else 11 if r==8 else 20 if c==14 else 35
    if r<8: assert len(line)==240; prev=line; stats['swaps']+=1
assert len(full)==32400 and len(shapes)==9
assert len(trial_shapes)==9,trial_shapes
# Start a second picture without reset: one zero-padding probe then stop at CU idle.
full={}; history=[]; local={}; left={}; prev={}
add(1,0,0,0,0,8,8,1,1,(16,-20),19,False)
assert probes[-1]['sources']=='PAD/PAD'
assert stats['ctus']==135 and stats['swaps']==8 and stats['boundary_cycles']==4237
with (OUT/'amvp_directed_vectors.txt').open('w') as f:
    for row in rows: f.write(' '.join(map(str,row))+'\n')
with (OUT/'directed_probes.csv').open('w',newline='') as f:
    dw=csv.DictWriter(f,fieldnames=list(probes[0])+['description']); dw.writeheader()
    for p in probes: dw.writerow(p|{'description':TAGS[p['tag']]})
print('FIELDS:', ' '.join(FIELDS))
print('COUNTS:',dict(stats)); print('CU SIZES:',dict(sorted(shapes.items()))); print('TRIAL SIZES:',dict(sorted(trial_shapes.items()))); print('TAGS:',dict(sorted(tags.items())))
for p in probes:
    if p['tag'] in (4,5,6,7,8,12,13,14,16,18,19): print('PROBE',p['tag'],p['id'],p['sources'],p['mvp0'],p['mvp1'],(p['idx'],p['dx'],p['dy']),p['history_before'],'->',p['history_after'])
print('AMVP_RTL14B_VECTOR_MODEL_PASS')
