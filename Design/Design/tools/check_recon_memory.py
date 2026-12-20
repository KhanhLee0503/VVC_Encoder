#!/usr/bin/env python3
"""Source/port/legacy identity check; not SystemVerilog compile."""
import hashlib,json,re
from pathlib import Path
root=Path(__file__).resolve().parents[1]
parent=json.loads((root/'docs/RECON_MEMORY_PARENT_SOURCE_SHA256.json').read_text())
actual={p.relative_to(root).as_posix():hashlib.sha256(p.read_bytes()).hexdigest()
        for p in (root/'00_src').rglob('*') if p.is_file()}
names=['CTU_RECON_LOCAL_RAM','H_EDGE_RAM','V_EDGE_RAM','ABOVE_LINE_BUFFER']
changed={f'00_src/recon/{n}.sv' for n in names}|{'00_src/encoder.f'}
assert {k for k in parent if parent[k]!=actual.get(k)}==changed
assert set(actual)-set(parent)=={'00_src/recon/RECON_REFERENCE_SDP_RAM.sv'}
assert not set(parent)-set(actual)
entries=[x.strip() for x in (root/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.strip().startswith(('#','//'))]
assert len(entries)==len(set(entries))==362
assert set(entries)=={k for k in actual if k.endswith('.sv')}
for name in names+['RECON_LOCAL_RAM_BANK_CTRL']:
    golden=(root/'01_tb'/f'{name}_LEGACY.sv').read_text()
    restored=re.sub(r'\b'+name+r'_LEGACY\b',name,golden)
    if name=='RECON_LOCAL_RAM_BANK_CTRL':
        restored=re.sub(r'\bCTU_RECON_LOCAL_RAM_LEGACY\b','CTU_RECON_LOCAL_RAM',restored)
    assert hashlib.sha256(restored.encode()).hexdigest()==parent[f'00_src/recon/{name}.sv'],name
    cur=(root/'00_src/recon'/f'{name}.sv').read_text()
    header=lambda s:s[s.index('module '):s.index(');',s.index('module '))+2]
    assert header(restored)==header(cur),name
    if name in names:
        original=restored[restored.index(');',restored.index('module '))+2:restored.rindex('endmodule:')].strip()
        fallback=cur.split('end else begin : gen_legacy_width')[1].rsplit('    end\n  endgenerate',1)[0].strip()
        normalize=lambda t:re.sub(r'\s+','',t)
        assert normalize(original)==normalize(fallback),name
# Macro explicitly uses nine-bit mask groups, full sample lanes and one read edge.
macro=(root/'00_src/recon/RECON_REFERENCE_SDP_RAM.sv').read_text()
for literal in ['.BYTE_WRITE_WIDTH_A(9)','.READ_LATENCY_B(1)','.WRITE_MODE_B("read_first")','.ECC_MODE("no_ecc")','.rstb(1\'b0)',"I_WR_DATA[g*16 +: 16]","w_dout[g*18 +: 16]"]:
    assert literal in macro,literal
expected_ports=set(re.findall(r'\b(?:I|O)_\w+',header(macro)))
for name,num in zip(names,[2,1,1,1]):
    t=(root/'00_src/recon'/f'{name}.sv').read_text().split('end else begin : gen_legacy_width')[0]
    matches=re.findall(r'RECON_REFERENCE_SDP_RAM\s*#\(.*?\)\s+\w+\s*\((.*?)\);',t,re.S)
    assert len(matches)==num,(name,len(matches))
    for m in matches:
        ps=re.findall(r'\.((?:I|O)_\w+)\s*\(',m)
        assert set(ps)==expected_ports and len(ps)==len(expected_ports),(name,ps)
for tb in ['TB_RECON_LOCAL_RAM_MIGRATION','TB_RECON_EDGE_RAM_MIGRATION','TB_RECON_ABOVE_LINE_MIGRATION','TB_RECON_LOCAL_BANK_LIFECYCLE']:
    s=(root/'01_tb'/f'{tb}.sv').read_text()
    assert 'negedge' not in s and 'posedge I_CLK' in s and '#1' in s and '$fatal' in s and tb[3:]+'_PASS' in s,tb
print('RECON_MEMORY_STATIC_PASS source=362 replaced=4 added=1 unchanged=357 legacy=5 macro_instances=5 testbenches=4')
print('LIMIT: source checks only, no HDL parsing, compilation, elaboration or simulation.')
