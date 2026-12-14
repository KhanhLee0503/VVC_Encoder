"""Structural checks only, not an HDL compiler."""
from pathlib import Path
import re,hashlib
p=Path(__file__).resolve().parents[1]
mods={}
for f in (p/'rtl').glob('*.sv'):
    s=f.read_text(); m=re.search(r'\bmodule\s+(\w+)',s)
    if m: mods[m[1]]=set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',s[m.end():].split(');',1)[0]))
counts=0
for f in [p/'rtl/AMVP_CAND_LIST_BUILDER.sv',*sorted((p/'tb').glob('*.sv'))]:
    s=f.read_text()
    if f.parent.name=='tb': assert not re.search(r'@\s*\(\s*negedge',s)
    for mod,ports in mods.items():
        for m in re.finditer(r'\b'+mod+r'\s+\w+\s*\((.*?)\);',s,re.S):
            names=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',m[1]); assert set(names)==ports,(f,mod,set(names)^ports); assert len(names)==len(ports); counts+=len(names)
old=(p/'verification/rtl09_baseline_sha256.txt').read_text().splitlines()
assert len(old)==17
for line in old:
    sha,name=line.split(maxsplit=1)
    assert hashlib.sha256((p/name).read_bytes()).hexdigest()==sha,name
print(f'Inherited RTL/package byte-identical: {len(old)}/{len(old)}')
print(f'Named-port connections checked: {counts}/{counts}')
print('No negedge-driven TB event controls.')
print('No HDL compilation/elaboration/simulation performed.')
