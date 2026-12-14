"""Synthetic QT/BT/TT-style workload inherited from RTL-07, not normative VTM partition replay."""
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
