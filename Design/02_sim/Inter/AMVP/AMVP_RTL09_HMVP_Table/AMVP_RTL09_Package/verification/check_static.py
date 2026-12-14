"""Check named-port sets and inherited baseline hashes; not an HDL parser."""
from pathlib import Path
import re, hashlib
p=Path(__file__).resolve().parents[1]
mods={}
for f in (p/'rtl').glob('*.sv'):
    s=f.read_text(); m=re.search(r'\bmodule\s+(\w+)',s)
    if m:
        header=s[m.end():].split(');',1)[0]
        mods[m[1]]=set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',header))
counts=0
for f in (p/'tb').glob('*.sv'):
    s=f.read_text(); assert not re.search(r'@\s*\(\s*negedge',s)
    for mod,ports in mods.items():
        for m in re.finditer(r'\b'+mod+r'\s+\w+\s*\((.*?)\);',s,re.S):
            names=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',m[1]); assert set(names)==ports,(f,mod,set(names)^ports); assert len(names)==len(ports); counts+=len(names)
assert counts==120,counts
old=(p/'verification/rtl08_baseline_sha256.txt').read_text().splitlines()
assert len(old)==16
for line in old:
    sha,name=line.split(maxsplit=1)
    assert hashlib.sha256((p/name).read_bytes()).hexdigest()==sha,name
print(f'Inherited RTL files byte-identical: {len(old)}/{len(old)}')
print(f'Named-port checks: {counts}/{counts}')
print('No negedge-driven TB event controls.')
print('No HDL compilation or elaboration performed.')
