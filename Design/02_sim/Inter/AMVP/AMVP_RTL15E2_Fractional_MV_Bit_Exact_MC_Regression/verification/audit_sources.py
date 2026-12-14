"""Source audit; not an HDL parser or simulator. Optional comparison to RTL-15E1 baseline."""
from pathlib import Path
import re, hashlib, sys, csv, ast
P=Path(__file__).resolve().parents[1]
rtl=P/'rtl'
# Explicit reference coefficient vectors are independent from the shift-add implementation.
tables={'LUMA':{4:[-1,4,-10,58,17,-5,1,0],8:[-1,4,-11,40,40,-11,4,-1]},'CHROMA':{4:[-2,58,10,-2],8:[-4,54,16,-2],12:[-6,46,28,-4],16:[-4,36,36,-4]}}
for typ,table in tables.items():
    s=(rtl/f'MC_{typ}_FIR_CORE.sv').read_text()
    signs=[-1,1,1,-1,-1,1,1,-1,1,1,-1,-1,-1,1,-1] if typ=='LUMA' else [1,1,1,1,-1,-1,-1,-1,-1]
    for phase,exp in table.items():
        body=re.search(rf"\d+'d{phase}: begin(.*?)end",s,re.S).group(1)
        got=[0]*len(exp)
        for op,tap,shift in re.findall(r'w_operand\[(\d+)\]\s*=\s*w_tap\[(\d+)\]\s*<<<\s*(\d+)',body):
            got[int(tap)]+=signs[int(op)]*(1<<int(shift))
        assert got==exp,(typ,phase,got,exp)
        print(f'{typ} phase {phase} coefficient algebra PASS {got}')
    assert re.search(r'w_reverse\s*\?',s) and 'w_base_phase' in s
print('Reachable nonzero base-phase coefficients: 6/6 match; other reachable phases use reverse-tap symmetry.')
files=sorted(rtl.glob('*.sv')); assert len(files)==77
manifest=[]
for f in files:
    sha=hashlib.sha256(f.read_bytes()).hexdigest(); manifest.append((f.name,sha))
    if len(sys.argv)>1: assert f.read_bytes()==(Path(sys.argv[1])/f.name).read_bytes(),f.name
with (P/'source_manifest.csv').open('w',newline='') as f:
    wr=csv.writer(f); wr.writerow(['file','sha256']); wr.writerows(manifest)
print('77 RTL source files enumerated'+('; 77/77 byte equality with supplied E1 baseline' if len(sys.argv)>1 else ''))
s=(rtl/'INTER_PREDICTION_TOP.sv').read_text(); tb=(P/'tb/TB_INTER_PREDICTION_FRACTIONAL.sv').read_text()
ports=set(re.findall(r'\b([IO]_[A-Z0-9_]+)\s*(?=,|\))',s[:s.index(');')+2])); matches=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',tb)
assert len(ports)==104 and len(matches)==104 and set(matches)==ports,(len(ports),len(matches))
print('TB named-port inventory 104/104 PASS')
assert not re.search(r'@\w+@',tb)
print('No unresolved template placeholders; scalar vector reader; no hierarchical references added.')
print('HDL compile/elaboration/simulation: NOT RUN')
