#!/usr/bin/env python3
"""Source/port/packing checks only, no claim of HDL compile or simulation."""
import csv
import hashlib
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def clean(s):
    return re.sub(r'/\*.*?\*/|//[^\n]*', '', s, flags=re.S)

def balanced(s, i):
    assert s[i] == "("
    level = 1
    start = i+1
    for j in range(start,len(s)):
        if s[j] == "(": level += 1
        if s[j] == ")": level -= 1
        if not level: return s[start:j], j+1
    raise AssertionError("unbalanced parentheses")

def ports(s, name):
    m = re.search(r'\bmodule\s+'+name+r'\s*(#\s*\()?\s*',s)
    assert m,name
    if m[1]:
        _,i = balanced(s,m.end(1)-1)
    else:
        i=m.end()
    i=s.index("(",i)
    body,_=balanced(s,i)
    return set(re.findall(r'\b[IO]_[A-Z0-9_]+\b', body))

def instance(s, module, inst):
    m=re.search(r'\b'+module+r'\s*(#\s*\()?\s*',s)
    assert m,module
    if m[1]:
        _,i=balanced(s,m.end(1)-1)
    else:
        i=m.end()
    m=re.match(r'\s*'+inst+r'\s*\(',s[i:])
    assert m,(module,inst,s[i:i+80])
    body,_=balanced(s,i+m.end()-1)
    names=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',body)
    assert len(set(names))==len(names),(module,inst)
    return set(names)

base=json.loads((ROOT/'docs/FILTERLESS_SOURCE_SHA256.json').read_text())
current={str(p.relative_to(ROOT)):sha(p) for p in (ROOT/'00_src').rglob('*') if p.is_file()}
actual=json.loads((ROOT/'docs/METADATA_SOURCE_SHA256.json').read_text())
# Historical metadata delta is evaluated against its preserved parent manifest.
# Ensure the four metadata source modules in the current candidate still agree.
for k in ['00_src/cabac/CABAC_ENCODER_BRIDGE.sv','00_src/cabac/CABAC_SEMANTIC_EXPORT.sv',
          '00_src/syntax/VVC_SYNTAX_PREPARATION_TOP.sv','00_src/syntax/SYNTAX_METADATA_RAM.sv']:
    assert current[k]==actual[k], k
changed={k for k in actual.keys()&base.keys() if actual[k]!=base[k]}
added=actual.keys()-base.keys()
assert not base.keys()-actual.keys()
assert changed=={'00_src/encoder.f','00_src/cabac/CABAC_ENCODER_BRIDGE.sv',
                 '00_src/cabac/CABAC_SEMANTIC_EXPORT.sv','00_src/syntax/VVC_SYNTAX_PREPARATION_TOP.sv'},changed
assert added=={'00_src/syntax/SYNTAX_METADATA_RAM.sv'},added
paths=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.strip().startswith(('#','//'))]
assert len(paths)==len(set(paths))==360
assert set(paths)=={k for k in current if k.endswith('.sv')}
assert paths.index('00_src/syntax/SYNTAX_METADATA_RAM.sv')<paths.index('00_src/syntax/VVC_SYNTAX_PREPARATION_TOP.sv')
print(f'METADATA_SOURCE_DELTA_PASS parent_SV=358 current_SV={len(paths)} modified_SV=3 added_SV=1 manifest_changed=1')

mods={Path(p).stem:clean((ROOT/p).read_text()) for p in paths}
tests={p.stem:clean(p.read_text()) for p in (ROOT/'01_tb').glob('TB_SYNTAX_METADATA_*.sv')}
mods.update(tests)
checks=[('VVC_SYNTAX_PREPARATION_TOP','SYNTAX_METADATA_RAM','U_METADATA_RAM'),
        ('VVC_SYNTAX_PREPARATION_TOP','CABAC_ENCODER_BRIDGE','U_CABAC_BRIDGE'),
        ('CABAC_ENCODER_BRIDGE','CABAC_SEMANTIC_EXPORT','U_SEMANTIC_EXPORT'),
        ('CABAC_ENCODER_BRIDGE','CABAC_COEFFICIENT_ADAPTER','U_COEFFICIENT_ADAPTER'),
        ('CABAC_ENCODER_BRIDGE','CABAC_RECORD_ADAPTER','U_RECORD_ADAPTER'),
        ('CABAC_ENCODER_BRIDGE','CABAC_TOP','U_TOP'),
        ('VVC_SYNTAX_PREPARATION_TOP','TU_DESCRIPTOR_JOIN','u_join'),
        ('VVC_SYNTAX_PREPARATION_TOP','TQ_COEFFICIENT_STORE','u_store'),
        ('VVC_PREDICTION_SYNTAX_TOP','VVC_SYNTAX_PREPARATION_TOP','u_syntax'),
        ('TB_SYNTAX_METADATA_RAM','SYNTAX_METADATA_RAM','dut'),
        ('TB_SYNTAX_METADATA_REPLAY','SYNTAX_METADATA_RAM','mem'),
        ('TB_SYNTAX_METADATA_REPLAY','CABAC_SEMANTIC_EXPORT','dut')]
for parent,mod,inst in checks:
    x=ports(mods[mod],mod)
    y=instance(mods[parent],mod,inst)
    assert x==y,(parent,mod,inst,x-y,y-x)
    print(f'PORT_SET_PASS {parent}.{inst} -> {mod} ports={len(x)}')
for test,body in tests.items():
    assert not re.search(r'@\s*\(\s*negedge',body),test
    assert re.search(r'@\s*\(\s*posedge',body),test

top=mods['VVC_SYNTAX_PREPARATION_TOP']
for old in ['r_token_mem','r_cu_mem','r_transform_mem','r_semantic_mem','r_profile_mem']:
    assert old not in top,old
ram=mods['SYNTAX_METADATA_RAM']
assert ram.count('ram_style = "block"')==2
assert 'r_token_ram[I_TOKEN_REQ_INDEX]' in ram and 'r_cu_ram[{I_READ_TAG[40],I_CU_REQ_INDEX}]' in ram
assert 'r_token_ram [0:PARA_TOKEN_DEPTH-1]' in ram and 'r_cu_ram [0:511]' in ram
assert not re.search(r'(r_token_ram|r_cu_ram)\s*<=',ram)
assert re.search(r'always_ff\s*@\(posedge I_CLK\)\s*begin\s*if \(w_cu_read\)\s*O_CU_RSP_DATA <= r_cu_ram',ram)
s=mods['CABAC_SEMANTIC_EXPORT']
# Derive bit positions of the existing full header independently from original
# concatenation field widths: check the new guards and record slices.
fields=[('node',64),('motion',71),('base',16),('desc',11),('epoch',8),
        ('ctu',9),('cu',8),('x',7),('y',7),('w',6),('h',6),('vw',8),('vh',8),
        ('is_i',1),('inter',1),('cbf',3),('intra_count',3),('reserved',19)]
high=255; hdr={}
for name,width in fields:
    hdr[name]=(high,high-width+1);high-=width
assert high==-1
assert hdr['epoch']==(93,86) and hdr['ctu']==(85,77) and hdr['cu']==(76,69) and hdr['inter']==(25,25)
for name in ('epoch','ctu','cu','inter'):
    hi,lo=(x+183 for x in hdr[name])
    span=str(hi) if hi==lo else f'{hi}:{lo}'
    assert f'I_CU_RSP_DATA[{span}]' in s,(name,span)
assert 'r_cache_payload[438:202]' in s and 'r_cache_payload[54:10]' in s and 'r_cache_payload[9:0]' in s
print('PACK_LAYOUT_SOURCE_CHECK_PASS width=439 header=438:183 transform=182:55 intra=54:10 profile=9:0')
print('STATIC_CHECK_PASS; no HDL compile/elaboration/simulation or timing/synthesis performed')
