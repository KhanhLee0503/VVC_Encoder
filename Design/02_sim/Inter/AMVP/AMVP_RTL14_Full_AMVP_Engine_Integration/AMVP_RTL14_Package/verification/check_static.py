"""Source-level check, not HDL parsing/elaboration."""
from pathlib import Path
import re, hashlib, collections
root=Path(__file__).resolve().parents[1]
def ports(text):
    h=text.split('\n);')[0]; d={}
    for l in h.splitlines():
        m=re.match(r'\s*(input|output)\s+(?:logic\s+)?(.*?)\b([IO]_\w+)\s*,?\s*$',l)
        if m:d[m[3]]=(m[1],m[2].strip().replace('PARA_JOB_ID_WD','PARA_CU_ID_WD'))
    return d
s=(root/'rtl/AMVP_TOP.sv').read_text(); top=ports(s); nets={n:t for n,(_,t) in top.items()}; drivers=collections.Counter(n for n,(d,t) in top.items() if d=='input'); loads=collections.Counter()
for m in re.finditer(r'^  logic\s+(.*?)\b(w_\w+);',s,re.M): nets[m[2]]=m[1].strip()
count=0; insts=0
for m in re.finditer(r'^  (\w+) (U_\w+) \(\n(.*?)\n  \);',s,re.M|re.S):
    module,inst,body=m.groups(); decl=ports((root/'rtl'/f'{module}.sv').read_text()); pairs=re.findall(r'\.(\w+)\(([^()]+)\)',body)
    assert len(pairs)==len(decl)==len(dict(pairs)) and set(dict(pairs))==set(decl),(module,inst)
    for port,net in pairs:
        direct=net.lstrip('!'); assert direct in nets,(inst,port,net)
        direction,typ=decl[port]; assert nets[direct]==typ,(inst,port,net,typ,nets[direct])
        if direction=='output': assert direct==net; drivers[net]+=1
        else: loads[direct]+=1
    count+=len(pairs); insts+=1
for m in re.finditer(r'^  assign (\w+) = ([^;]+);',s,re.M):
    drivers[m[1]]+=1
    for n in re.findall(r'\b\w+\b',m[2]): assert n in nets; loads[n]+=1
assert all(drivers[n]==1 for n in nets),[(n,drivers[n]) for n in nets if drivers[n]!=1]
assert all(loads[n]>0 for n,(d,t) in top.items() if d=='input')
# Testbench top named-port coverage and declared signals.
tb=(root/'tb/TB_AMVP_TOP.sv').read_text(); body=re.search(r'AMVP_TOP DUT \((.*?)\n  \);',tb,re.S)[1]; pairs=re.findall(r'\.(\w+)\((\w+)\)',body)
assert len(pairs)==len(top)==len(dict(pairs)) and set(dict(pairs))==set(top)
for n,v in pairs: assert n==v and re.search(r'\blogic\s+[^;]*\b'+n+r';',tb)
# Baseline manifest created from the RTL13 archive at packaging time.
manifest=root/'verification/rtl13_baseline_sha256.txt'; lines=manifest.read_text().splitlines()
for l in lines:
    digest,f=l.split(maxsplit=1); assert hashlib.sha256((root/f).read_bytes()).hexdigest()==digest,f
assert len(lines)==23
assert len((root/'rtl.f').read_text().splitlines())==24
print(f'RTL13 baseline byte identical: {len(lines)}/23')
print(f'AMVP_TOP child ports: {count}; instances: {insts}; external ports: {len(top)}; TB named ports: {len(pairs)}')
print(f'Single-driver source-level checks: {len(nets)} nets')
print('AMVP_RTL14_STATIC_CHECK_PASS (not HDL compilation)')
