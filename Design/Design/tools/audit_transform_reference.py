#!/usr/bin/env python3
"""Audit exact baseline RTL and Vivado hierarchy; no RTL generated or modified."""
import argparse, ast, csv, hashlib, json, operator, random, re
from pathlib import Path
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def ev(s, env):
    def visit(n):
        if isinstance(n, ast.Constant) and type(n.value) is int: return n.value
        if isinstance(n, ast.Name): return env[n.id]
        if isinstance(n, ast.BinOp):
            op={ast.Add:operator.add,ast.Sub:operator.sub,ast.LShift:operator.lshift}[type(n.op)]
            return op(visit(n.left),visit(n.right))
        raise ValueError(ast.dump(n))
    return visit(ast.parse(s.replace('[mcm_idx]','').replace('<<<','<<'),mode='eval').body)
def extract(p,n):
    s=p.read_text()
    # All expressions at these stages are linear in the same signed input.
    base=re.findall(r'(r_base_\w+)\[mcm_idx\]\s*<=\s*([^;]+);',s)
    aliases=re.findall(r'assign (w_(?:11x|90x))\s*=\s*([^;]+);',s)
    products=re.findall(r'r_product\[mcm_idx\]\[(\d+)\]\s*<=\s*([^;]+);',s)
    assert len(base)==5 and len(products)==(8 if n==16 else 15)
    def prod(x):
        env={'w_x':x}
        for name,expr in base+aliases: env[name]=ev(expr,env)
        return {int(i):ev(e,env) for i,e in products}
    mag=prod(1)
    assert list(mag.values())==([9,25,43,57,70,80,87,90] if n==16 else [4,13,22,31,38,46,54,61,67,73,78,82,85,88,90])
    m=n//2; a=[[None]*m for _ in range(m)]; route=[[None]*m for _ in range(m)]
    for g,o,l,sign,k,j in re.findall(r"[12]'[bd](\d):\s*w_route\[(\d+)\]\[(\d+)\]\s*=\s*(-?)r_product\[(\d+)\]\[(\d+)\]",s):
        assert l==k
        o,c=int(o),4*int(g)+int(l); j=int(j); sign=-1 if sign else 1
        assert a[o][c] is None
        a[o][c]=sign*mag[j]; route[o][c]=(sign,j)
    assert all(x is not None for row in a for x in row)
    return a,route,prod
def wrap(x,w=28): return ((x+(1<<(w-1)))%(1<<w))-(1<<(w-1))
def check(p,n,d,w,out):
    a,route,prod=extract(p,n); m=n//2; lo,hi=-(1<<(w-1)),(1<<(w-1))-1
    rng=random.Random(505+n+w)
    vectors=[[v]*m for v in (0,1,-1,lo,hi)]+[[lo,hi]*(m//2)]
    vectors += [[v if i==j else 0 for i in range(m)] for j in range(m) for v in (1,-1,lo,hi)]
    vectors += [[rng.randint(lo,hi) for _ in range(m)] for _ in range(1000)]
    for vec in vectors:
        prods=[prod(x) for x in vec]
        for o in range(m):
            acc=0
            for g in range(m//4):
                t=[wrap(sign*prods[i][j]) for i in range(g*4,g*4+4) for sign,j in [route[o][i]]]
                acc=wrap(acc+wrap(wrap(t[0]+t[1])+wrap(t[2]+t[3])))
            assert acc==wrap(sum(c*x for c,x in zip(a[o],vec)))
    with (out/f'{d}_{n}_coefficients.csv').open('w',newline='') as f:
        writer=csv.writer(f); writer.writerow(['output_index']+[f'input_{i}' for i in range(m)])
        writer.writerows([[i]+r for i,r in enumerate(a)])
    print(f'ARITHMETIC_MODEL_PASS {d} N={n} signed_width={w} raw=28 vectors={len(vectors)} outputs={m*len(vectors)}')
    return a,len(vectors),m*len(vectors)
def main():
    parser=argparse.ArgumentParser(); parser.add_argument('--design',type=Path,required=True); parser.add_argument('--report',type=Path,required=True); parser.add_argument('--out',type=Path,default=Path('.')); args=parser.parse_args()
    args.out.mkdir(parents=True,exist_ok=True)
    paths=sorted((args.design/'00_src').rglob('*.sv'))
    identity={'source_sha256':{str(p.relative_to(args.design)):sha(p) for p in paths},'report_sha256':sha(args.report),'report_binding':'user report, not cryptographically bound to source'}
    (args.out/'SOURCE_IDENTITY.json').write_text(json.dumps(identity,indent=2)+'\n')
    rows=[]; stack=[]; sums={}
    for line in args.report.read_text().splitlines():
        a=line.split('|')
        if len(a)<12: continue
        try: nums=list(map(int,[x.strip() for x in a[3:12]]))
        except ValueError: continue
        name=a[1].strip(); mod=a[2].strip()
        depth=(len(a[1])-len(a[1].lstrip())-1)//2
        stack=stack[:depth]+[name]
        if any(x in stack for x in ['u_forward','u_inverse_transform','u_inverse_quant']) and not name.startswith('('):
            rows.append(['/'.join(stack),name,mod,*nums])
        if re.fullmatch(r'u_(?:tq_dct2|idct2)_odd_mcm_\d+',name):
            key=int(name.split('_')[-1]); sums[key]=sums.get(key,0)+nums[0]
    with (args.out/'TRANSFORM_RESOURCE_AUDIT.csv').open('w',newline='') as f:
        w=csv.writer(f); w.writerow(['hierarchy','instance','module','LUT','logic_LUT','LUTRAM','SRL','FF','RAMB36','RAMB18','URAM','DSP']); w.writerows(rows)
    assert sums=={4:884,8:3194,16:10869,32:29831},sums
    print('REPORT_MCM_LUT',sums)
    total=outs=0
    for n in (16,32):
        mats=[]
        for d,pre,w in [('forward','DCT2',17 if n==32 else 18),('inverse','IDCT2',16)]:
            p=args.design/'00_src'/d/f'TQ_{pre}_ODD_MCM_{n}.sv'
            mat,count,out_count=check(p,n,d,w,args.out); mats.append(mat); total+=count; outs+=out_count
        assert mats[0]==[list(x) for x in zip(*mats[1])]
        print(f'TRANSPOSE_TABLE_PASS N={n} entries={(n//2)**2}')
    print(f'HOST_MODEL_PASS vectors={total} outputs={outs}; no HDL simulation or normative oracle')
if __name__=='__main__':main()
