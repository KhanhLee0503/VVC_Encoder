from oracle_math import *
from collections import Counter
import random
rng=random.Random(1504)
RIDS=[0,31,47]
def ref(c,x,y,rid):
    x=np.clip(x,0,1919 if c==0 else 959); y=np.clip(y,0,1079 if c==0 else 539)
    return (73*x+151*y+17*x*y+101*c+53*(x//5)+97*(y//7)+29*rid+3*rid*x+5*rid*y)%1024

def prediction(c,x,y,w,h,mx,my,rid):
    d=16 if c==0 else 32; tab=L if c==0 else C; halo=3 if c==0 else 1
    ix,px=divmod(mx,d); iy,py=divmod(my,d)
    xx=x+ix+np.arange(w)[None,:]; yy=y+iy+np.arange(h)[:,None]
    if not px and not py: raw=ref(c,xx,yy,rid)
    elif not py: raw=(sum(k*ref(c,xx+i-halo,yy,rid) for i,k in enumerate(tab[px]))+32)>>6
    elif not px: raw=(sum(k*ref(c,xx,yy+i-halo,rid) for i,k in enumerate(tab[py]))+32)>>6
    else:
        tmp=[(sum(k*ref(c,xx+i-halo,yy+j-halo,rid) for i,k in enumerate(tab[px]))-32768)>>2 for j in range(len(tab[py]))]
        raw=(sum(k*t for k,t in zip(tab[py],tmp))+524800)>>10
    return np.clip(raw,0,1023),raw

def edge(x,y,w,h,mx,my):
    return int(16*x+mx<0)+2*int(16*(x+w)+mx>1920*16)+4*int(16*y+my<0)+8*int(16*(y+h)+my>1080*16)
def syntax(mv,cand):
    f=min(range(2),key=lambda k:sum(abs(a-b) for a,b in zip(mv,cand[k])))
    return (f,*((a-b)//4 for a,b in zip(mv,cand[f])))
def candidates(grid,hist,x,y,w,h,omit=None):
    def get(xx,yy):
        if not(0<=xx<1920 and 0<=yy<1080):return None
        src='LINE' if yy//128<y//128 else 'LEFT' if xx//128<x//128 else 'LOCAL'
        if omit==src:return None
        return grid.get((xx//8,yy//8))
    cand=[]
    for group in [[(x-1,y+h),(x-1,y+h-1)],[(x+w,y-1),(x+w-1,y-1),(x-1,y-1)]]:
        v=next((v for xx,yy in group if (v:=get(xx,yy)) is not None),None)
        if v is not None and v not in cand:cand.append(v)
    return (cand+hist[:4]+[(0,0),(0,0)])[:2]
def pack(vals):return f'{sum(int(v)<<(10*i) for i,v in enumerate(vals)):020x}'
def update(h,mv,variant='normal'):
    if variant=='no_duplicate_move' and mv in h:return h[:]
    if variant=='evict_newest' and len(h)==5 and mv not in h:return h[:-1]+[mv]
    return ([v for v in h if v!=mv]+[mv])[-5:]
def stimulus(x,y,w,h,rid,kind,chosen):
    win=ref(0,x-16+np.arange(w+32)[None,:],y-16+np.arange(h+32)[:,None],rid)
    views=np.lib.stride_tricks.sliding_window_view(win,(h,w))
    for attempt in range(200):
        if kind=='repeat':bx,by=chosen; fx=fy=0
        elif kind=='integer':
            bx,by=chosen if attempt==0 else (rng.choice([-16,16]),rng.randrange(-12,13,2)); fx=fy=0
        else:
            bx=rng.randint(-8,8); by=rng.randint(-8,8); fx=rng.randint(0,7); fy=rng.randint(0,7)
            if not(fx or fy):fx=3
        xx=x+np.arange(w)[None,:]; yy=y+np.arange(h)[:,None]
        block=((8-fx)*(8-fy)*ref(0,xx+bx,yy+by,rid)+fx*(8-fy)*ref(0,xx+bx+1,yy+by,rid)+(8-fx)*fy*ref(0,xx+bx,yy+by+1,rid)+fx*fy*ref(0,xx+bx+1,yy+by+1,rid)+32)//64
        cost=np.abs(views-block).sum(axis=(-1,-2)); dx,dy=min(ORDER,key=lambda a:cost[a[1]+16,a[0]+16])
        status,ox,oy,det=fit({(i,j):int(cost[j+16,i+16]) for i,j in ORDER},dx,dy)
        mx,my=16*dx+ox,16*dy+oy
        if kind=='fractional' and (status!=0 or not(mx%16 or my%16)):continue
        if kind=='integer' and (mx%16 or my%16):continue
        if kind=='repeat' and (mx,my)!=(16*bx,16*by):break
        return block,dict(dx=dx,dy=dy,mx=mx,my=my,best=int(cost[dy+16,dx+16]),status=status,ox=ox,oy=oy,det=det)
    if kind=='repeat':return stimulus(x,y,w,h,rid,'integer',chosen)
    raise RuntimeError(('no stimulus',x,y,w,h,kind,chosen))

jobs=[];ctus=[];pictures=[];totals=Counter();pad=Counter();mutation=Counter();probes={};old_hist=[]
keys='id ctu x y w h dx dy mx my best flag mvd_x mvd_y status inter history trial mc_y mc_cb mc_cr edge'.split()
files={n:(P/'vectors'/f'{n}.txt').open('w') for n in ('ctus','jobs','original_words','prediction_words')}
def emit(name,*items):files[name].write(' '.join(map(str,items))+'\n')
def count_pad(base,c,x,y,w,h):
    W,H=(1920,1080) if c==0 else (960,540)
    for k,v in enumerate((max(0,min(w,-x))*h,max(0,min(w,x+w-W))*h,max(0,min(h,-y))*w,max(0,min(h,y+h-H))*w)):pad[base+k]+=v
for pic,rid in enumerate(RIDS):
    pc=Counter();grid={};hist=[];mutants={k:[] for k in ('no_duplicate_move','evict_newest','no_row_reset','no_pic_reset')};mutants['no_pic_reset']=old_hist[:];start_jobs=len(jobs);masks=Counter();before_pad=pad.copy()
    for row in range(9):
        if row:
            hist=[]
            for k in mutants:
                if k!='no_row_reset':mutants[k]=[]
        for col in range(15):
            bx,by=128*col,128*row;H=min(128,1080-by);ctu=row*15+col;hs=len(hist)
            tiles=list(leaves(bx,by,128,128,32,32)) if H==128 else [(bx+x,by+y,32,h) for y,h in [(0,32),(32,16),(48,8)] for x in range(0,128,32)]
            partition=[]
            for ti,(tx,ty,tw,th) in enumerate(tiles):
                sw,sh=SHAPES[(ctu+pic)%9] if ti==0 else (tw,th)
                partition.extend(leaves(tx,ty,tw,th,sw,sh))
            active={0,1,next(i for i,(x,y,w,h) in enumerate(partition) if x==bx and y+h==by+H),len(partition)-1} if pic else set()
            assert len(active)==(4 if pic else 0)
            orig=ref(0,bx+np.arange(128)[None,:],by+np.arange(H)[:,None],rid).copy() if pic else None
            prev_mv=None;local=[]
            for li,(x,y,w,h) in enumerate(partition):
                trial=int(li in active);ordinal=sum(k<li for k in active);inter=int(trial and not(ordinal==3 and ctu%3==1))
                j=dict(id=len(jobs)+1,pic=pic,ctu=ctu,x=x,y=y,w=w,h=h,trial=trial,inter=inter,dx=0,dy=0,mx=0,my=0,status=0,best=0,flag=0,mvd_x=0,mvd_y=0,mc_y=0,mc_cb=0,mc_cr=0,edge=0,signature=0)
                if trial:
                    chosen=(16 if col==0 else -16 if col==14 else (16 if (ctu+pic)%2 else -16),2*((ctu+pic)%11-5))
                    kind='integer' if ordinal==0 else 'repeat' if ordinal==1 else 'fractional'
                    if ordinal==1:
                        # Revisit an older entry when its integer block is in picture;
                        # otherwise repeat the immediately preceding commit.
                        older=[(a//16,b//16) for a,b in hist[:-1] if a%16==0 and b%16==0 and 0<=x+a//16 and x+w+a//16<=1920 and 0<=y+b//16 and y+h+b//16<=1080]
                        chosen=older[0] if older else prev_mv
                    block,info=stimulus(x,y,w,h,rid,kind,chosen);j.update(info);mx,my=j['mx'],j['my'];mv=(mx,my)
                    if ordinal==0:prev_mv=(mx//16,my//16)
                    orig[y-by:y-by+h,x-bx:x-bx+w]=block
                    cand=candidates(grid,hist,x,y,w,h);sig=syntax(mv,cand);j.update(flag=sig[0],mvd_x=sig[1],mvd_y=sig[2],mvp0=cand[0],mvp1=cand[1],edge=edge(x,y,w,h,mx,my))
                    for k in ('LOCAL','LEFT','LINE'):
                        alt=syntax(mv,candidates(grid,hist,x,y,w,h,k))
                        if alt!=sig:mutation[k]+=1;probes.setdefault(k,(j['id'],sig,alt))
                    for k,mh in mutants.items():
                        alt=syntax(mv,candidates(grid,mh,x,y,w,h))
                        if alt!=sig:mutation[k]+=1;probes.setdefault(k,(j['id'],sig,alt))
                    pc.update(trials=1,inter=inter,rejected=1-inter,sad=1089,ime_req=(w+32)*(h+32)//8,beats=w*h//4,samples=w*h*3//2)
                    pc['fractional' if mx%16 or my%16 else 'integer']+=1;pc[f'status_{j["status"]}']+=1;pc[f'mvp{sig[0]}']+=1
                    masks['trial_mask']|=1<<SHAPES.index((w,h));masks['selected_mask']|=(1<<SHAPES.index((w,h))) if inter else 0
                    masks['edge_f' if mx%16 or my%16 else 'edge_i']|=(1<<j['edge']) if j['edge'] else 0
                    count_pad(0,0,x-16,y-16,w+32,h+32)
                    for c in range(3):
                        scale=1 if c==0 else 2;d=16*scale;taps=8 if c==0 else 4;lanes=8//scale;fetch=16//scale
                        ix,px=divmod(mx,d);iy,py=divmod(my,d);halo=taps//2-1
                        ww=w//scale+(taps-1 if px else 0);hh=h//scale+(taps-1 if py else 0)
                        n=hh*((ww+fetch-1)//fetch);j[('mc_y','mc_cb','mc_cr')[c]]=n;pc['mc_req']+=n
                        masks['y_phase' if c==0 else 'c_phase']|=(1<<(px//4))|(1<<(py//4));masks['y_mode' if c==0 else 'c_mode']|=1<<((px!=0)+2*(py!=0))
                        count_pad(4*(c+1),c,x//scale+ix-(halo if px else 0),y//scale+iy-(halo if py else 0),ww,hh)
                        pred,raw=prediction(c,x//scale,y//scale,w//scale,h//scale,mx,my,rid)
                        pc['clip_low']+=int((raw<0).sum());pc['clip_high']+=int((raw>1023).sum())
                        for yy in range(h//scale):
                            for xx in range(0,w//scale,lanes):
                                vals=pred[yy,xx:xx+lanes];emit('prediction_words',j['id'],c,xx,yy,(1<<lanes)-1,int(yy==h//scale-1 and xx==w//scale-lanes),pack(vals))
                                for v in vals:j['signature']=((j['signature']*33)^int(v))&0xffffffff
                    if inter:
                        pc['duplicate']+=int(mv in hist);pc['eviction']+=int(len(hist)==5 and mv not in hist);pc['append']+=int(len(hist)<5 and mv not in hist)
                        hist=update(hist,mv)
                        for k in mutants:mutants[k]=update(mutants[k],mv,k)
                for yy in range(y,y+h,8):
                    for xx in range(x,x+w,8):
                        key=(xx//8,yy//8);assert key not in grid and xx<1920 and yy<1080;grid[key]=(j['mx'],j['my']) if inter else None
                j['history']=len(hist);jobs.append(j);local.append(j);emit('jobs',*(j[k] for k in keys),f"{j['signature']:08x}")
            load=int(bool(pic));n=H*16 if load else 0;rec=(col,row,H,load,len(local),hs,len(hist),n);ctus.append((pic,*rec));emit('ctus',*rec)
            if load:
                for yy in range(H):
                    for xx in range(0,128,8):emit('original_words',col,row,xx,yy,pack(orig[yy,xx:xx+8]))
                pc['full_loads' if row<8 else 'partial_loads']+=1
            pc['orig_words']+=n;pc['ctus']+=1
        print(f'picture {pic} row {row}: jobs={len(jobs)-start_jobs} trials={pc["trials"]}',flush=True)
    pc.update(jobs=len(jobs)-start_jobs,requests=pc['ime_req']+pc['mc_req'],history=len(hist));pc.update(masks);pc['intra_only']=pc['jobs']-pc['trials'];pc['grids']=len(grid);assert len(grid)==32400
    for i in range(16):pc[f'pad_{i}']=pad[i]-before_pad[i]
    pictures.append(dict(pic=pic,rid=rid,**pc));old_hist=hist[:];totals.update({k:v for k,v in pc.items() if k not in masks and k!='history'})
for f in files.values():f.close()
assert len(ctus)==405 and totals['grids']==97200 and totals['trials']==1080
assert all(p['trial_mask']==p['selected_mask']==511 for p in pictures[1:])
assert all(mutation[k]>0 for k in ('LOCAL','LEFT','LINE','no_duplicate_move','evict_newest','no_row_reset','no_pic_reset')),mutation
with (P/'verification/expected_jobs.csv').open('w',newline='') as f:
    fields=list(dict.fromkeys(k for j in jobs for k in j));w=csv.DictWriter(f,fieldnames=fields);w.writeheader();w.writerows(jobs)
with (P/'verification/expected_ctus.csv').open('w',newline='') as f:
    w=csv.writer(f);w.writerow(['pic','col','row','height','load','jobs','history_start','history_end','words']);w.writerows(ctus)
report=dict(pictures=pictures,totals=dict(totals),mutation_differences=dict(mutation),first_discriminating_probes=probes)
(P/'verification/expected_counts.json').write_text(json.dumps(report,indent=2)+'\n')
(P/'verification/model_results.txt').write_text(json.dumps(report,indent=2)+'\nAMVP_RTL15E4_OFFLINE_ORACLE_PASS\nHDL simulation: NOT RUN\n')
print(json.dumps(report,indent=2),flush=True)
