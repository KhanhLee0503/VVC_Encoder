#!/usr/bin/env python3
"""Static source contract checks. Not HDL parsing, elaboration or simulation."""
import hashlib
import json
import re
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def clean(s): return re.sub(r'/\*.*?\*/|//[^\n]*','',s,flags=re.S)
def group(s,i):
    assert s[i]=='('
    depth=1
    for j in range(i+1,len(s)):
        depth+=(s[j]=='(')-(s[j]==')')
        if not depth:return s[i+1:j],j+1
    raise AssertionError('unbalanced')
def named(s,m,inst=None):
    # Locate module declaration or named instantiation, then skip parameter list.
    prefix=r'\bmodule\s+' if inst is None else r'\b'
    hit=re.search(prefix+m+r'\s*(#\s*\()?\s*',s)
    assert hit,(m,inst)
    i=hit.end()
    if hit[1]: _,i=group(s,hit.end(1)-1)
    if inst:
        h=re.match(r'\s*'+inst+r'\s*\(',s[i:]); assert h,(m,inst)
        i+=h.end()-1
    else:i=s.index('(',i)
    body,_=group(s,i)
    if inst:
        ports=re.findall(r'\.([IO]_[A-Z0-9_]+)\s*\(',body)
        assert len(ports)==len(set(ports)),(m,inst)
        return set(ports)
    return set(re.findall(r'\b[IO]_[A-Z0-9_]+\b',body))
P='00_src/prediction/'
base=json.loads((ROOT/'docs/METADATA_SOURCE_SHA256.json').read_text())
audit=json.loads((ROOT/'docs/IME_PARENT_SOURCE_IDENTITY.json').read_text())['source']
assert all(base[k]==v for k,v in audit.items())
print('IME_PARENT_AUDIT_HASH_PASS',len(audit))
now={str(p.relative_to(ROOT)):sha(p) for p in (ROOT/'00_src').rglob('*') if p.is_file()}
changed={k for k in now.keys()&base.keys() if now[k]!=base[k]}
assert changed=={P+'IME_SYSTOLIC_ARRAY_BANK.sv','00_src/encoder.f'},changed
assert now.keys()-base.keys()=={P+'IME_UNIFIED_PE_ARRAY.sv',P+'IME_UNIFIED_EXTRA_COLUMN.sv'}
assert not base.keys()-now.keys()
paths=[l.strip() for l in (ROOT/'00_src/encoder.f').read_text().splitlines() if l.strip() and not l.strip().startswith(('//','#'))]
assert len(paths)==len(set(paths))==360
assert set(paths)=={k for k in now if k.endswith('.sv')}
assert all(p.startswith('00_src/') for p in paths)
assert all(paths.index(P+m+'.sv')<paths.index(P+'IME_SYSTOLIC_ARRAY_BANK.sv') for m in ('IME_UNIFIED_PE_ARRAY','IME_UNIFIED_EXTRA_COLUMN'))
print('IME_SOURCE_DELTA_PASS SV=360 modified_SV=1 added_SV=2 removed_SV=0')
mods={Path(p).stem:clean((ROOT/p).read_text()) for p in paths}
for p in (ROOT/'01_tb').glob('*IME*.sv'):
    mods[p.stem]=clean(p.read_text())
legacy=(ROOT/'01_tb/IME_LEGACY_SYSTOLIC_ARRAY_BANK.sv').read_text().replace('IME_LEGACY_SYSTOLIC_ARRAY_BANK','IME_SYSTOLIC_ARRAY_BANK')
assert hashlib.sha256(legacy.encode()).hexdigest()==base[P+'IME_SYSTOLIC_ARRAY_BANK.sv']
bank='IME_SYSTOLIC_ARRAY_BANK'
assert named(mods[bank],bank)==named(mods['IME_LEGACY_SYSTOLIC_ARRAY_BANK'],'IME_LEGACY_SYSTOLIC_ARRAY_BANK')
# Exact declaration text (parameter, directions, widths, order) unchanged.
new=(ROOT/(P+bank+'.sv')).read_text()
assert new[new.index('module '+bank):new.index(');')+2]==legacy[legacy.index('module '+bank):legacy.index(');')+2]
for parent,child,inst in [
    ('IME_TOP',bank,'u_systolic_bank'),
    (bank,'IME_UNIFIED_PE_ARRAY','u_pe_array'),
    (bank,'IME_UNIFIED_EXTRA_COLUMN','u_extra_column'),
    (bank,'IME_SAD_TREE','u_tile_tree'),
    ('IME_UNIFIED_PE_ARRAY','IME_PE','u_pe'),
    ('TB_IME_UNIFIED_BANK',bank,'dut'),
    ('TB_IME_UNIFIED_BANK','IME_LEGACY_SYSTOLIC_ARRAY_BANK','legacy'),
    ('TB_IME_UNIFIED_TOP','IME_TOP','dut')]:
    a=named(mods[child],child);b=named(mods[parent],child,inst)
    assert a==b,(parent,child,a-b,b-a)
    print(f'PORT_SET_PASS {parent}.{inst} {len(a)} ports')
b=mods[bank]; p=mods['IME_UNIFIED_PE_ARRAY']; e=mods['IME_UNIFIED_EXTRA_COLUMN']
assert 'IME_SYSTOLIC_SAD_ENGINE' not in b
assert len(re.findall(r'\bIME_PE\s*#',p))==1
assert 'r < 32' in p and 'c < 32' in p
assert 'tr < 4' in b and 'tc < 4' in b
assert len(re.findall(r'\bIME_SAD_TREE\s*#',b))==1
# Read exact geometry mask literals; verify all active tiles and seam choices.
entries=re.findall(r"9'b([01]{9}):\s*begin w_active_cols = 4'b([01]{4}); w_active_rows = 4'b([01]{4});",b)
assert len(entries)==9
for key,cols,rows in entries:
    idx=int(key,2).bit_length()-1
    assert int(key,2)==1<<idx
    w,h=8<<(idx//3),8<<(idx%3)
    colmask,rowmask=int(cols,2),int(rows,2)
    assert colmask==(1<<(w//8))-1 and rowmask==(1<<(h//8))-1
    active={(r,c) for r in range(32) for c in range(32)
            if rowmask&(1<<(r//8)) and colmask&(1<<(c//8))}
    assert active=={(r,c) for r in range(h) for c in range(w)}
    for r,c in active:
        bottom=r==31 or (r in (7,15) and not rowmask&(1<<((r+1)//8)))
        right=c==31 or (c in (7,15) and not colmask&(1<<((c+1)//8)))
        assert bottom==(r==h-1) and right==(c==w-1)
    mapped={((tr*8+r)*32+tc*8+c) for tr in range(4) for tc in range(4)
            if rowmask&(1<<tr) and colmask&(1<<tc) for r in range(8) for c in range(8)}
    assert mapped=={r*32+c for r,c in active}
    assert w*h*1023<2**20
    print(f'GEOMETRY_MASK_PASS {w}x{h} active_PE={len(active)} active_tiles={len(mapped)//64}')
assert "r_valid <= {r_valid[9:0], (I_AD_ENABLE && w_geometry_valid)}" in b
for stage in range(6,10):assert f'if (I_RESETN && r_valid[{stage}])' in b
assert 'r_valid[0] && w_tile_active' in b and '? w_tile_sad[PARA_TILE_ID] : \'0' in b
assert 'O_SAD_VALID = r_valid[10] && w_geometry_valid' in b
assert '(r == 7) || (r == 15)' in p and '(c == 7) || (c == 15)' in p
assert '(r == 7) || (r == 15)' in e
for name in ['TB_IME_UNIFIED_BANK','TB_IME_UNIFIED_TOP']:
    assert re.search(r'@\s*\(\s*posedge',mods[name])
    assert not re.search(r'@\s*\(\s*negedge',mods[name])
    assert '$fatal' in mods[name] and '#1' in mods[name]
print('IME_STRUCTURE_PASS physical_PE=1024 tiles=16 extra_entries=32 stage_edges=11')
print('Scope: static checks only; HDL compile, elaboration, XSIM and synthesis NOT_RUN.')
