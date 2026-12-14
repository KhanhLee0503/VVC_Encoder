"""Offline reference vs compact motion store, not simulation of RTL."""
from collections import Counter
from workload import leaves,payload
Z=(0,0,0,0)
def positions(x,y,w,h): return [(x-1,y+h),(x-1,y+h-1),(x+w,y-1),(x+w-1,y-1),(x-1,y-1)]
def derive(sp,h):
    out=[]; requests=[]
    for group in (range(2),range(2,5)):
        for i in group:
            requests.append(i)
            if sp[i][:2]==(1,1):
                mv=sp[i][2:]
                if not out or out[0]!=mv: out.append(mv)
                break
    nh=min(2-len(out),len(h),4); out.extend(h[:nh]); pad=len(out)<2
    out.extend([(0,0)]*(2-len(out)))
    return out,requests,nh,pad

def derive_compact(get,h):
    out=[]; reads=[]; i=0
    while i<5:
        e=get(i); reads.append(i)
        if e[0] and e[1]:
            mv=e[2:]
            if not out or out[0]!=mv: out.append(mv)
            if i<2: i=2; continue
            break
        i+=1
    nh=0
    while nh<min(4,len(h)) and len(out)<2:
        out.append(h[nh]); nh+=1
    pad=len(out)<2
    return (out+[(0,0)]*(2-len(out)),reads,nh,pad)

def mv_trial(t,k,x,y):
    v=k+x*3+y*7+t*1009
    return (0,0) if v%17==0 else (-131072,131068) if v%37==0 else ((v%129)*4-256,256-(v%129)*4)

total=Counter(); sizes=Counter(); routes=Counter()
for t in range(3):
    golden={}; prev=[Z]*240; history=[]; compact_h=[]; pic=Counter(); k=0
    for r in range(9):
        history=[]; compact_h=[]; pic['clears']+=1; line=[Z]*240; left=[Z]*16
        for c in range(15):
            local=[Z]*256; pic['ctus']+=1
            for lx,ly,w,h in leaves(c,r,t):
                x,y=c*128+lx,r*128+ly; trial=t!=0
                pts=positions(x,y,w,h)
                def ref_at(px,py): return golden.get((px//8,py//8),Z) if 0<=px<1920 and 0<=py<1080 else Z
                def read(i):
                    px,py=pts[i]; e=Z; src='NONE'
                    if 0<=px<1920 and 0<=py<1080:
                        if px//128==c and py//128==r: e=local[(py%128//8)*16+px%128//8]; src='LOCAL'
                        elif px==c*128-1 and py//128==r: e=left[py%128//8]; src='LEFT'
                        elif py==r*128-1: e=prev[px//8]; src='LINE'
                    assert e==ref_at(px,py),(t,c,r,x,y,i,e,ref_at(px,py))
                    routes[src]+=1
                    return e
                assert history==compact_h
                if trial:
                    expected=derive([ref_at(*q) for q in pts],history)
                    actual=derive_compact(read,compact_h)
                    assert expected==actual
                    m,sp,nh,pad=expected
                    fx,fy=mv_trial(t,k,x,y)
                    c0=abs(fx-m[0][0])+abs(fy-m[0][1]); c1=abs(fx-m[1][0])+abs(fy-m[1][1]); sel=int(c1<c0)
                    dx,dy=fx-m[sel][0],fy-m[sel][1]
                    assert dx%4==dy%4==0 and -65536<=dx//4<=65535 and -65536<=dy//4<=65535
                    assert (m[sel][0]+4*(dx//4),m[sel][1]+4*(dy//4))==(fx,fy)
                    pic.update(trials=1,lists=1,sp=len(sp),hmvp=nh,pads=int(pad),ties=int(c0==c1),wins1=sel)
                    # With the 1-cycle child read and sequential request/wait schedule:
                    list_edge=2+2*(len(sp)+nh)+int(pad)
                    fme_edge=[1,list_edge,25][k%3]
                    pic['fme_first' if fme_edge<list_edge else 'list_first' if fme_edge>list_edge else 'simultaneous']+=1
                e=payload(t,k,x,y)
                for yy in range(h//8):
                    for xx in range(w//8):
                        pos=(x//8+xx,y//8+yy); addr=(ly//8+yy)*16+lx//8+xx
                        assert pos not in golden and local[addr]==Z
                        golden[pos]=e; local[addr]=e; pic['writes']+=1
                if e[1]:
                    mv=e[2:]; history=[m for m in history if m!=mv]; history=(history+[mv])[-5:]
                    if mv in compact_h: compact_h.pop(compact_h.index(mv))
                    elif len(compact_h)==5: compact_h.pop(0)
                    compact_h.append(mv); pic['inter']+=1
                elif trial: pic['rejected']+=1
                assert compact_h==history
                sizes[w,h]+=1; k+=1; pic['jobs']+=1
            if c<14:
                left=[local[16*j+15] for j in range(7 if r==8 else 16)] + ([Z]*9 if r==8 else [])
                pic['left']+=7 if r==8 else 16
                for j,e in enumerate(left):
                    if j<(7 if r==8 else 16): assert e==ref_at(c*128+127,r*128+j*8)
            if r<8:
                line[c*16:c*16+16]=local[240:256]; pic['line']+=16
                for j,e in enumerate(local[240:256]): assert e==ref_at(c*128+j*8,r*128+127)
            if r<8 and c<14: pic['corner']+=1
        if r<8: prev=line; pic['swaps']+=1
    pic['capture']=pic['left']+pic['line']-pic['corner']
    assert len(golden)==32400 and k==11448
    print('picture',t,dict(pic)); total.update(pic)
expected={'jobs':34344,'ctus':405,'writes':97200,'trials':22896,'lists':22896,'inter':18349,'rejected':4547,'sp':77373,'hmvp':6325,'pads':18,'clears':27,'capture':11094,'left':5670,'line':5760,'corner':336,'swaps':24,'fme_first':7632,'simultaneous':7632,'list_first':7632}
assert all(total[k]==v for k,v in expected.items()),(total,expected)
assert len(sizes)==9
print('TOTAL',dict(total)); print('sizes',dict(sizes)); print('routes',dict(routes))
print('AMVP_RTL14_OFFLINE_MODEL_PASS')
