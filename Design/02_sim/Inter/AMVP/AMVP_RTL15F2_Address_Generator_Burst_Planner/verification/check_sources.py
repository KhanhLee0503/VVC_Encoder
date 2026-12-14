from pathlib import Path
import re,csv,hashlib
p=Path(__file__).resolve().parents[1]
old=p.parent/'AMVP_RTL15F2_Package'/'rtl'
base=p.parent/'AMVP_RTL15E5_Package'/'rtl'
rows=list(csv.DictReader((p/'baseline_manifest.csv').open()))
assert len(rows)==77 and len(list(base.glob('*.sv')))==77
for r in rows:assert hashlib.sha256((base/r['file']).read_bytes()).hexdigest()==r['sha256']
for name in ['INTER_REF_DESCRIPTOR.sv','INTER_REF_ADDRESS_GEN.sv']:
    assert (p/'rtl'/name).read_bytes()==(old/name).read_bytes()
result=['77/77 production RTL files match F1 manifest; 2/2 previous F2 modules byte-identical.']
for name,inst,host in [('INTER_REF_DESCRIPTOR','U_DESC','rtl/INTER_REF_READ_PLAN.sv'),('INTER_REF_ADDRESS_GEN','U_ADDR','rtl/INTER_REF_READ_PLAN.sv'),('INTER_AXI_BURST_PLANNER','U_PLAN','rtl/INTER_REF_READ_PLAN.sv'),('INTER_REF_READ_PLAN','U_DUT','tb/TB_INTER_REF_READ_PLAN.sv')]:
    s=(p/'rtl'/f'{name}.sv').read_text(); header=s.split(')(',1)[1].split(');',1)[0]
    ports=set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',header))
    block=(p/host).read_text().split(inst+' (',1)[1].split(');',1)[0]
    connected=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',block)
    assert len(connected)==len(set(connected)) and set(connected)==ports,(name,ports^set(connected))
    result.append(f'{name}: {len(ports)}/{len(ports)} named ports connected once.')
tb=(p/'tb'/'TB_INTER_REF_READ_PLAN.sv').read_text()
assert 'negedge' not in tb and '$fopen' not in tb and '$readmem' not in tb and '$fscanf' not in tb
result.append('Self-contained TB, posedge-only, pre-NBA handshake + #1 post-edge sample. No vector file access.')
result.append('Static audit only; no HDL compiler/simulator present. No compilation/XSIM/synthesis claim.')
(p/'verification'/'static_checks.txt').write_text('\n'.join(result)+'\n');print('\n'.join(result))
