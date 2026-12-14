"""Static source inventory. Does not compile or simulate HDL."""
from pathlib import Path
import re,hashlib,csv
P=Path(__file__).resolve().parents[1]
base=P.parent/'AMVP_RTL15E5_Package'/'rtl'
f2=P.parent/'AMVP_RTL15F2_Read_Plan_Package'/'rtl'
lines=[]
rows=list(csv.DictReader((P/'baseline_manifest.csv').open()))
if base.is_dir():
    assert len(rows)==77 and len(list(base.glob('*.sv')))==77
    for r in rows:assert hashlib.sha256((base/r['file']).read_bytes()).hexdigest()==r['sha256']
    lines.append('77/77 E5 production RTL files match baseline manifest; not copied or modified in F3.')
else:lines.append('E5 sibling directory not available; baseline manifest included for external comparison.')
if f2.is_dir():
    for f in f2.glob('*.sv'):assert f.read_bytes()==(P/'rtl'/f.name).read_bytes()
    assert len(list(f2.glob('*.sv')))==4
    lines.append('4/4 F2 modules byte-identical to XSIM-verified baseline.')
else:lines.append('F2 sibling directory not available; compare against retained manifest.')
links=[('INTER_REF_DESCRIPTOR','U_DESC','rtl/INTER_REF_READ_PLAN.sv'),('INTER_REF_ADDRESS_GEN','U_ADDR','rtl/INTER_REF_READ_PLAN.sv'),('INTER_AXI_BURST_PLANNER','U_PLAN','rtl/INTER_REF_READ_PLAN.sv'),('INTER_REF_READ_PLAN','U_PLAN','rtl/INTER_AXI_READ_MASTER.sv'),('INTER_AXI_READ_CTRL','U_CTRL','rtl/INTER_AXI_READ_MASTER.sv'),('INTER_AXI_RESPONSE_UNPACKER','U_UNPACK','rtl/INTER_AXI_READ_MASTER.sv'),('INTER_AXI_READ_MASTER','U_DUT','tb/TB_INTER_AXI_READ_MASTER.sv')]
count=0
for module,inst,host in links:
    header=(P/'rtl'/f'{module}.sv').read_text().split(')(',1)[1].split(');',1)[0]
    ports=set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',header))
    block=(P/host).read_text().split(inst+' (',1)[1].split(');',1)[0]
    mapped=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',block)
    assert set(mapped)==ports and len(mapped)==len(ports),(module,set(mapped)^ports)
    count+=len(mapped);lines.append(f'{module}: {len(ports)}/{len(ports)} named ports connected once.')
# Check structural token balance (not a parser).
for f in [*sorted((P/'rtl').glob('*.sv')),*sorted((P/'tb').glob('*.sv'))]:
    s=re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"','',f.read_text(),flags=re.S)
    for a,b in [('begin','end'),('module','endmodule'),('case','endcase'),('function','endfunction'),('task','endtask')]:
        assert len(re.findall(r'\b'+a+r'\b',s))==len(re.findall(r'\b'+b+r'\b',s)),(f,a,b)
    for a,b in [('(',')'),('[',']'),('{','}')]:assert s.count(a)==s.count(b),(f,a,b)
assert len(list((P/'rtl').glob('*.sv')))==7
s=(P/'tb'/'TB_INTER_AXI_READ_MASTER.sv').read_text()
assert 'negedge' not in s and '$fopen' not in s and '$readmem' not in s and '$fscanf' not in s
assert '@(posedge clk)' in s and '#1; cycles++' in s
lines.append(f'{count} total named port connections; balanced structural tokens for 8 SV files.')
lines.append('Self-contained TB; posedge-only handshake sampling before NBA, stimulus after #1; no external vectors or IP.')
lines.append('No HDL simulator/compiler available; static checks do not establish compilation, simulation or synthesis correctness.')
(P/'verification'/'static_checks.txt').write_text('\n'.join(lines)+'\n');print('\n'.join(lines))
