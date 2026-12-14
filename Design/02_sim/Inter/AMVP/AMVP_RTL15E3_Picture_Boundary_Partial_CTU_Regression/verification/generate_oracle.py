from oracle_math import *
from collections import Counter
# Directed boundary CUs, all 8x8. second block at each corner is one CU inward in X.
# Mask L=1,R=2,T=4,B=8; deliberately allow nominal blocks to cross the frame.
targets={}
for name,x,y,mask,ix,iy in [
 ('TL',0,0,5,8,0),('TR',1912,0,6,1904,0),('BL',0,1072,9,8,1072),('BR',1912,1072,10,1904,1072),
 ('L',0,512,1,0,520),('R',1912,512,2,1912,520),('T',896,0,4,904,0),('B',896,1072,8,904,1072)]:
    targets[x,y]=(name+'_F',mask,'F',None)
    targets[ix,iy]=(name+'_I',mask,'I',None)
# Explicit spatial probes across CTU row and column, with distinct history.
for xy,name,mv in [((0,1016),'LINE_SOURCE',(2,-2)),((0,1024),'LINE_PROBE',(2,-2)),((120,1024),'LEFT_SOURCE',(-4,2)),((128,1024),'LEFT_PROBE',(-4,2))]:
    targets[xy]=(name,0,'P',mv)

def edge(x,y,w,h,mx,my):
    return int(16*x+mx<0)+2*int(16*(x+w)+mx>1920*16)+4*int(16*y+my<0)+8*int(16*(y+h)+my>1080*16)

rng=np.random.default_rng(1503); attempts=0

# Pick common integer winners whose exact FME result is identical at both
# source and probe coordinates; exact matching SAD alone does not imply this.
def common_mv(a,b,exclude):
    pairs=[(dx,dy) for dx in range(0,13,2) for dy in range(-12,13,2)] if a[0]==0 else [(dx,dy) for dx in range(-12,13,2) for dy in range(-12,13,2)]
    good=[]
    for x,y in (a,b):
        xx=x+np.arange(8)[None,:]; yy=y+np.arange(8)[:,None]
        refs=np.stack([ref(0,xx+dx,yy+dy) for dx,dy in ORDER]).astype(np.int32)
        ok=set()
        for dx,dy in pairs:
            if (dx,dy)==(0,0) or (dx,dy)==exclude:continue
            costs=np.abs(refs-ref(0,xx+dx,yy+dy)).sum(axis=(1,2)); idx=int(np.argmin(costs)); ix,iy=ORDER[idx]
            st,ox,oy,_=fit(dict(zip(ORDER,map(int,costs))),ix,iy)
            if (16*ix+ox,16*iy+oy)==(16*dx,16*dy):ok.add((dx,dy))
        good.append(ok)
    return sorted(good[0]&good[1],key=lambda v:(abs(v[0])+abs(v[1]),v))[0]
lmv=common_mv((0,1016),(0,1024),None)
rmv=common_mv((120,1024),(128,1024),lmv)
for a,b,v in [((0,1016),(0,1024),lmv),((120,1024),(128,1024),rmv)]:
    for xy in (a,b):targets[xy]=(*targets[xy][:3],v)
print('probe MV',lmv,rmv,flush=True)

def stimulus(j,t):
    global attempts
    x,y,w,h=[j[k] for k in ('x','y','w','h')]; name,mask,kind,mv=t
    xx=x+np.arange(w)[None,:]; yy=y+np.arange(h)[:,None]
    refs=np.stack([ref(0,xx+dx,yy+dy) for dx,dy in ORDER]).astype(np.int32)
    for k in range(2500):
        if kind=='P': bx,by=mv; fx=fy=0
        elif kind=='I':
            # Vary shifts, including search-range extrema. Positive-side replication
            # can tie at an earlier candidate, so integer fallback is not forced.
            bx=int(rng.integers(-16,-1) if mask&1 else rng.integers(2,17) if mask&2 else rng.integers(-16,17))
            by=int(rng.integers(-16,-1) if mask&4 else rng.integers(2,17) if mask&8 else rng.integers(-16,17))
            fx=fy=0
        else:
            bx=int(rng.integers(-6,-1) if mask&1 else rng.integers(1,6) if mask&2 else rng.integers(-6,7))
            by=int(rng.integers(-6,-1) if mask&4 else rng.integers(1,6) if mask&8 else rng.integers(-6,7))
            fx,fy=map(int,rng.integers(1,8,2))
        block=((8-fx)*(8-fy)*ref(0,xx+bx,yy+by)+fx*(8-fy)*ref(0,xx+bx+1,yy+by)+(8-fx)*fy*ref(0,xx+bx,yy+by+1)+fx*fy*ref(0,xx+bx+1,yy+by+1)+32)//64
        costs=np.abs(refs-block).sum(axis=(1,2)); attempts+=1
        idx=int(np.argmin(costs)); dx,dy=ORDER[idx]; status,ox,oy,det=fit(dict(zip(ORDER,map(int,costs))),dx,dy)
        mx,my=16*dx+ox,16*dy+oy; m=edge(x,y,w,h,mx,my)
        if m!=mask: continue
        if kind=='F' and (status!=0 or not (mx%16 or my%16) or sum(costs==costs[idx])!=1): continue
        if kind=='I' and (mx%16 or my%16): continue
        if kind=='P' and (mx,my)!=(16*mv[0],16*mv[1]): continue
        j.update(dx=dx,dy=dy,mx=mx,my=my,ox=ox,oy=oy,status=status,det=det,best=int(costs[idx]),ties=int(sum(costs==costs[idx])),tag=name,edge=m,kind=kind)
        return block
    raise RuntimeError(('no stimulus',j,t))

jobs=[]; ctus=[]; beats=[]; orig_words=[]; grid={}; hist=[]; pad=Counter(); counts=Counter(); clips=Counter(); probes={}; coverage=Counter()
# Compute true (unclipped) requested lane coords, independently of DUT packing.
def count_pad(owner,c,x,y):
    W,H=(1920,1080) if c==0 else (960,540)
    for k,v in enumerate((x<0,x>=W,y<0,y>=H)):
        if v: pad[owner,c,k]+=1

def candidates(x,y,w,h,omit=None):
    def get(xx,yy):
        if not(0<=xx<1920 and 0<=yy<1080): return None
        if omit=='LINE' and yy//128<y//128:return None
        if omit=='LEFT' and xx//128<x//128 and yy//128==y//128:return None
        return grid.get((xx//8,yy//8))
    cand=[]
    for group in [[(x-1,y+h),(x-1,y+h-1)],[(x+w,y-1),(x+w-1,y-1),(x-1,y-1)]]:
        g=next((v for xx,yy in group if (v:=get(xx,yy)) is not None),None)
        if g is not None and g not in cand:cand.append(g)
    return (cand+hist[:4]+[(0,0),(0,0)])[:2]
def syntax(mv,cand):
    f=min(range(2),key=lambda k:sum(abs(a-b) for a,b in zip(mv,cand[k])))
    return (f,*((a-b)//4 for a,b in zip(mv,cand[f])))
for row in range(9):
    hist=[]
    for col in range(15):
        bx,by=128*col,128*row; H=min(128,1080-by)
        # Full CTUs use recursive 32x32 leaves. Partial CTUs use 32/16/8 stripes.
        tiles=list(leaves(bx,by,128,128,32,32)) if H==128 else [(bx+x,by+y,32,h) for y,h in [(0,32),(32,16),(48,8)] for x in range(0,128,32)]
        local=[]; orig=np.asarray(ref(0,bx+np.arange(128)[None,:],by+np.arange(H)[:,None]),dtype=np.int64).copy()
        history_start=len(hist)
        for tx,ty,tw,th in tiles:
            split=any(tx<=x<tx+tw and ty<=y<ty+th for x,y in targets)
            for x,y,w,h in leaves(tx,ty,tw,th,8 if split else tw,8 if split else th):
                t=targets.get((x,y)); trial=int(t is not None); inter=int(trial and t[0] not in ('TR_I','BL_I','R_I'))
                j=dict(id=len(jobs)+1,ctu=row*15+col,x=x,y=y,w=w,h=h,trial=trial,inter=inter,dx=0,dy=0,mx=0,my=0,status=0,best=0,det=0,ox=0,oy=0,ties=0,tag='INTRA',edge=0,kind='N',flag=0,mvd_x=0,mvd_y=0,ime_req=0,mc_req=0,mc_y=0,mc_cb=0,mc_cr=0,beats=0,samples=0,signature=0,mvp0=(0,0),mvp1=(0,0))
                if trial:
                    block=stimulus(j,t); orig[y-by:y-by+h,x-bx:x-bx+w]=block
                    mx,my=j['mx'],j['my']; final=(mx,my); cand=candidates(x,y,w,h)
                    f,dx,dy=syntax(final,cand); j.update(flag=f,mvd_x=dx,mvd_y=dy,mvp0=cand[0],mvp1=cand[1],ime_req=(w+32)*(h+32)//8,beats=w*h//4,samples=3*w*h//2)
                    if j['tag'].endswith('_PROBE'):
                        alt=syntax(final,candidates(x,y,w,h,j['tag'].split('_')[0])); assert (f,dx,dy)!=alt,(j,alt); probes[j['tag']]=(j['id'],(f,dx,dy),alt)
                    for wy in range(h+32):
                        for wx in range(w+32):count_pad('IME',0,x+wx-16,y+wy-16)
                    for c in range(3):
                        scale=1 if c==0 else 2; d=16*scale; taps=8 if c==0 else 4; lanes=8//scale; fetch_lanes=16//scale
                        ix,px=divmod(mx,d); iy,py=divmod(my,d); halo=taps//2-1
                        ww=w//scale+(taps-1 if px else 0); hh=h//scale+(taps-1 if py else 0)
                        n=hh*((ww+fetch_lanes-1)//fetch_lanes); j[('mc_y','mc_cb','mc_cr')[c]]=n; j['mc_req']+=n
                        for wy in range(hh):
                            for wx in range(ww):count_pad('MC',c,x//scale+ix-(halo if px else 0)+wx,y//scale+iy-(halo if py else 0)+wy)
                        for yy in range(h//scale):
                            for xx in range(0,w//scale,lanes):
                                vals=[]
                                for l in range(lanes):
                                    v,raw=predict(c,x//scale+xx+l,y//scale+yy,mx,my); vals.append(v)
                                    clips['low']+=int(raw is not None and raw<0); clips['high']+=int(raw is not None and raw>1023)
                                    j['signature']=((j['signature']*33)^v)&0xffffffff
                                word=sum(v<<(10*i) for i,v in enumerate(vals)); beats.append((j['id'],c,xx,yy,(1<<lanes)-1,int(yy==h//scale-1 and xx==w//scale-lanes),f'{word:020x}'))
                    counts.update(trials=1,sad=1089,inter=inter,rejected=1-inter,ime_req=j['ime_req'],mc_req=j['mc_req'],beats=j['beats'],samples=j['samples']); coverage[j['kind'],j['edge']]+=1
                    print(j['tag'],j['id'],(x,y),(mx,my),'status',j['status'],'syntax',(f,dx,dy),flush=True)
                for yy in range(y,y+h,8):
                    for xx in range(x,x+w,8):
                        key=(xx//8,yy//8); assert key not in grid and xx<1920 and yy<1080; grid[key]=(j['mx'],j['my']) if inter else None
                if inter:hist=([v for v in hist if v!=(j['mx'],j['my'])]+[(j['mx'],j['my'])])[-5:]
                j['history']=len(hist); jobs.append(j); local.append(j)
        load=int(row==8 or any(j['trial'] for j in local)); n=H*16 if load else 0
        ctus.append((col,row,H,load,len(local),history_start,len(hist),n))
        if load:
            for y in range(H):
                for x in range(0,128,8):
                    word=sum(int(orig[y,x+l])<<(10*l) for l in range(8)); orig_words.append((col,row,x,y,f'{word:020x}'))
        counts['orig_words']+=n; counts['ctus']+=1
assert len(grid)==32400 and len(ctus)==135 and len(probes)==2
assert all(coverage[k,m]==1 for k in 'FI' for m in (1,2,4,8,5,6,9,10))
assert sum(j['trial'] for j in jobs)==len(targets)
assert counts['beats']==len(beats) and counts['orig_words']==len(orig_words)
counts.update(jobs=len(jobs),requests=counts['ime_req']+counts['mc_req'],history=len(hist),clip_low=clips['low'],clip_high=clips['high'],attempts=attempts,partial_loads=sum(c[3] for c in ctus if c[1]==8),full_loads=sum(c[3] for c in ctus if c[1]<8))
# Coverage masks are based on the actual expected motion, not requested displacement.
for k in 'FI': counts[k+'_edge_mask']=sum(1<<m for m in (1,2,4,8,5,6,9,10))
for owner,c in [('IME',0),('MC',0),('MC',1),('MC',2)]:
    for s in range(4):counts[f'pad_{owner.lower()}_{c}_{s}']=pad[owner,c,s]
for k in ('trial','inter'):
    counts[k+'_shape_mask']=sum(1<<SHAPES.index(s) for s in {(j['w'],j['h']) for j in jobs if j[k]})
with (P/'verification/expected_jobs.csv').open('w',newline='') as f:
    wr=csv.DictWriter(f,fieldnames=list(jobs[0])); wr.writeheader(); wr.writerows(jobs)
with (P/'verification/expected_ctus.csv').open('w',newline='') as f:
    wr=csv.writer(f);wr.writerow(['col','row','height','load','jobs','history_start','history_end','words']);wr.writerows(ctus)
for filename,rows in [('ctus.txt',ctus),('original_words.txt',orig_words),('prediction_words.txt',beats)]:
    (P/'vectors'/filename).write_text(''.join(' '.join(map(str,a))+'\n' for a in rows))
# Scalar job replay, 21 decimal fields + 1 hex checksum.
keys='id ctu x y w h dx dy mx my best flag mvd_x mvd_y status inter history trial mc_y mc_cb mc_cr edge'.split()
(P/'vectors/jobs.txt').write_text(''.join(' '.join(str(j[k]) for k in keys)+f" {j['signature']:08x}\n" for j in jobs))
(P/'verification/expected_counts.json').write_text(json.dumps(dict(counts),indent=2)+'\n')
report=[f"{j['tag']} CU{j['id']} CTU{j['ctu']} ({j['x']},{j['y']}) IMV=({j['dx']},{j['dy']}) MVQ4=({j['mx']},{j['my']}) SAD={j['best']} ties={j['ties']} status={j['status']} edge={j['edge']} syntax=({j['flag']},{j['mvd_x']},{j['mvd_y']})" for j in jobs if j['trial']]
report += [f'{k}={v}' for k,v in counts.items()]+[f'probe {k}: id, expected, if boundary missing = {v}' for k,v in probes.items()]+['Grid coverage 32400/32400; synthetic non-overlapping tiles, not VTM partition replay','AMVP_RTL15E3_OFFLINE_ORACLE_PASS','HDL simulation: NOT RUN']
(P/'verification/model_results.txt').write_text('\n'.join(report)+'\n');print('\n'.join(report))
