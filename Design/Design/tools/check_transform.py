#!/usr/bin/env python3
"""Check exact OPT-05B scope and immutable fallback/matrix/legacy fixture identity."""
import csv, hashlib, json, re
from pathlib import Path
from audit_transform_reference import extract
root=Path(__file__).resolve().parents[1]
parent=json.loads((root/'docs/TRANSFORM_PARENT_SOURCE_SHA256.json').read_text())
def digest(data): return hashlib.sha256(data).hexdigest()
actual={p.relative_to(root).as_posix():digest(p.read_bytes()) for p in (root/'00_src').rglob('*') if p.is_file()}
leaf={f'00_src/{d}/TQ_{k}_ODD_MCM_{n}.sv' for d,k in [('forward','DCT2'),('inverse','IDCT2')] for n in (16,32)}
assert {k for k in parent if parent[k]!=actual.get(k)}==leaf|{'00_src/encoder.f'}
assert set(actual)-set(parent)=={'00_src/forward/TQ_ODD_DSP_CORE.sv'}
assert not set(parent)-set(actual)
entries=[x.strip() for x in (root/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.strip().startswith(('#','//'))]
assert len(entries)==len(set(entries))==363
assert set(entries)=={k for k in actual if k.endswith('.sv')}
assert entries.index('00_src/forward/TQ_ODD_DSP_CORE.sv')<min(entries.index(k) for k in leaf)
# Parent filelist checked by deleting the added entry, preserving exact newline format.
fl=(root/'00_src/encoder.f').read_text().replace('00_src/forward/TQ_ODD_DSP_CORE.sv\n','')
assert digest(fl.encode())==parent['00_src/encoder.f']
def header(s):
    start=re.search(r'^module ',s,re.M).start()
    return s[start:s.index(');',start)+2]
norm=lambda s:re.sub(r'\s+','',s)
fixtures=[*sorted(leaf)]+[f'00_src/{d}/{n}.sv' for d,ns in [('forward',['TQ_DCT2_CORE','TQ_UNIFIED_1D_TRANSFORM_ENGINE','TQ_2D_TRANSFORM_CONTROLLER','TQ_PRIMARY_TRANSFORM_TOP']),('inverse',['TQ_IDCT2_CORE','TQ_UNIFIED_INVERSE_1D_ENGINE','TQ_INVERSE_TRANSFORM_TOP'])] for n in ns]
names=[Path(p).stem for p in fixtures]
pattern=re.compile(r'\b('+'|'.join(names)+r')_LEGACY\b')
for file in fixtures:
    name=Path(file).stem; legacy=root/'01_tb'/f'{name}_LEGACY.sv'
    s=pattern.sub(lambda m:m.group(1),legacy.read_text())
    assert digest(s.encode())==parent[file],file
    if file not in leaf: continue
    cur=(root/file).read_text()
    assert header(cur)==header(s),file
    body=s[s.index(');',re.search(r'^module ',s,re.M).start())+2:s.rindex('endmodule:')]
    fallback=cur.split('end else begin: gen_legacy',1)[1].rsplit('    end\n  endgenerate',1)[0]
    assert norm(body)==norm(fallback),file
    n=int(name.rsplit('_',1)[-1]); m=n//2
    # Actual packed coefficients in new RTL, not merely the audit CSV.
    constants=cur.split('PARA_COEFFICIENTS = {',1)[1].split('};',1)[0]
    vals=[int(v,16) for v in re.findall(r"8'h([0-9A-Fa-f]{2})",constants)][::-1]
    vals=[v if v<128 else v-256 for v in vals]
    old,_,_=extract(legacy,n)
    assert vals==[x for row in old for x in row],file
    assert len(vals)==m*m
    d=Path(file).parts[1]
    rows=list(csv.reader((root/'docs'/f'{d}_{n}_coefficients.csv').open()))[1:]
    assert vals==[int(x) for row in rows for x in row[1:]]
    assert 'VVC_TRANSFORM_LEGACY_MCM' in cur and 'PARA_DATA_WD <= 27 && PARA_RESULT_WD <= 48' in cur
    assert 'TQ_ODD_DSP_CORE #(' in cur
    print(f'LEAF_MATRIX_FALLBACK_PORT_PASS {name} entries={m*m}')
shared=(root/'00_src/forward/TQ_ODD_DSP_CORE.sv').read_text()
for snippet in ['(* use_dsp = "yes" *)','r_product <= $signed(r_sample[lane_idx]) * $signed(r_coefficient);',
                "r_aligned_product <= PARA_RESULT_WD'($signed(r_product));",'r_stage_valid[4:1] <= r_stage_valid[3:0];',
                'r_pair01 <= w_product[0] + w_product[1];','r_partial <= r_pair01 + r_pair23;',
                'r_acc <= r_acc + r_partial;']:
    assert snippet in shared,snippet
# Named port sets for all newly authored DUT/reference instantiations.
modules={Path(p).stem:root/p for p in entries}
modules.update({p.stem:p for p in (root/'01_tb').glob('*_LEGACY.sv')})
def ports(path):
    return set(re.findall(r'\b[IO]_\w+',header(path.read_text())))
count=0
for tb in ['TB_TRANSFORM_ODD_CASE','TB_TRANSFORM_STREAM_CASE']:
    s=(root/'01_tb'/f'{tb}.sv').read_text()
    for mod,body in re.findall(r'\b(TQ_\w+)\s*(?:#\(.*?\)\s*)?u_(?:dut|ref)\s*\((.*?)\);',s,re.S):
        ps=re.findall(r'\.([IO]_\w+)\s*\(',body)
        assert set(ps)==ports(modules[mod]) and len(ps)==len(set(ps)),(mod,ps,ports(modules[mod]))
        count+=1
    assert 'negedge' not in s and '@(posedge I_CLK)' in s and '#1' in s and '$fatal' in s
assert count==16,count
print(f'TRANSFORM_STATIC_PASS rtl={len(entries)} modified=4 added=1 untouched=358 golden_fixtures={len(fixtures)} tb_port_sets={count}')
print('LIMIT: source-level checks only; no SV compile, elaboration, simulation or synthesis.')
