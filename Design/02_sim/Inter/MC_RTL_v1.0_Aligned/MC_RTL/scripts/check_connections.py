from pathlib import Path
import re
root=Path(__file__).resolve().parents[1]
files=sorted((root/'rtl').glob('*.sv')); mods={}
for f in files:
    s=f.read_text(); m=re.search(r'\bmodule\s+(\w+)',s); assert m and m.group(1)==f.stem
    assert s.count('endmodule: '+f.stem)==1
    head=s[:s.index(');')]
    ports=set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',head))
    mods[f.stem]=ports
count=0
for f in files+sorted((root/'tb').glob('*.sv')):
    s=f.read_text()
    for n,expected in mods.items():
        for m in re.finditer(r'\b'+n+r'\s*(?:#\s*\([^;]*?\)\s*)?\s+u_\w+\s*\((.*?)\);',s,re.S):
            found=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',m.group(1))
            assert len(found)==len(set(found)),(f,n,'duplicate port')
            assert set(found)==expected,(f,n,expected-set(found),set(found)-expected)
            count+=1
print(f'PASS source naming and named-port sets: {len(files)} RTL modules, {count} instantiation sites')
print('Not an SV parser: no syntax, elaboration, width or timing sign-off.')
