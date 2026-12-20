"""Read-only candidate source identity, scoped delta and Boolean model checks."""
from pathlib import Path
from itertools import product
import hashlib, json, re
root=Path(__file__).resolve().parents[1]
parent=json.loads((root/'docs/FPGA04E2A_PARENT_SOURCE_SHA256.json').read_text())
current=json.loads((root/'docs/SOURCE_SHA256.json').read_text())
actual={p.relative_to(root).as_posix():hashlib.sha256(p.read_bytes()).hexdigest()
        for p in (root/'00_src').rglob('*') if p.is_file()}
assert current==actual and parent.keys()==actual.keys()
target='00_src/recon/RECON_TOP.sv'
assert [k for k in parent if parent[k]!=actual[k]]==[target]
assert sum(k.endswith('.sv') for k in actual)==350
assert parent['00_src/encoder.f']==actual['00_src/encoder.f']
rtl=(root/target).read_text()
flat=re.sub(r'\s+','',rtl)
for expression in [
    'assignO_CU_READY=w_store_cu_ready&&!I_CTU_FINISH_VALID;',
    'assignO_CTU_FINISH_READY=w_store_ctu_finish_ready&&!w_engine_busy;',
    '.I_CTU_FINISH_VALID(I_CTU_FINISH_VALID&&!w_engine_busy)',
    '.I_CU_VALID(I_CU_VALID&&!I_CTU_FINISH_VALID)',
    '.O_CU_READY(w_store_cu_ready)']:
    assert expression in flat,expression
assert '.I_CTU_FINISH_VALID((I_CTU_FINISH_VALID&&O_CTU_FINISH_READY))' not in flat
# A = CU eligibility apart from finish; B = store finish eligibility apart
# from CU input; E = engine idle; C/F = external request levels.
# Old equations derived from the production ready-qualified CU path.
ambiguous=0; nonoverlap=0; model=0
for A,B,C,F,E in product((False,True),repeat=5):
    old=[(x,y) for x,y in product((False,True),repeat=2)
         if x==bool(A and C and not(F and y)) and y==bool(B and E and not x)]
    ambiguous+=len(old)>1
    for feedback in (False,True):
        ready=bool(A and not F)
        forwarded=bool(C and (not feedback or ready) and not F)
        x=bool(C and ready)
        y=bool(B and E and not forwarded)
        assert not(x and F and y)
        assert not(F and x)
        # Accepted external finish equals local store acceptance.
        assert bool(F and y)==bool(F and E and B and not forwarded)
        if not(C and F):
            # Compare accepted transfers, not speculative unused READY.
            assert len(old)==1
            assert (x,bool(F and y))==(old[0][0],bool(F and old[0][1]))
            nonoverlap+=1
        model+=1
assert ambiguous==1 and nonoverlap==48 and model==64
tb=(root/'01_tb/TB_FPGA04E2A_RECON_FINISH_ARBITRATION.sv').read_text()
ports=re.findall(r'^\s*(?:input|output)(?:\s+logic)?\s*(?:\[[^\]]+\])?\s+(\w+)\s*[,\n]',rtl.split(');',1)[0],re.M)
mapped=re.findall(r'^\s*\.(\w+)\(',tb,re.M)
assert len(ports)==len(mapped)==118 and set(ports)==set(mapped)
assert not re.search(r'@\s*\(\s*negedge|\bforce\s+|\brelease\s+dut',tb)
print('FPGA04E2A_SOURCE_DELTA_PASS rtl=350 modified=1 unchanged=349 filelist=identical')
print('FPGA04E2A_PORT_MAP_PASS mapped=118 missing=0')
print(f'FPGA04E2A_MODEL_PASS cases={model} nonoverlap_transfers={nonoverlap} old_ambiguous={ambiguous}')
print('FPGA04E2A_XSIM_NOT_RUN; SYNTHESIS_NOT_RUN; no functional/physical signoff')
