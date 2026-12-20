#!/usr/bin/env python3
"""Verify frozen production/test inputs; additional generated vectors/logs allowed."""
from pathlib import Path
import hashlib,json,sys
root=Path(__file__).resolve().parents[1]
manifest=json.loads((root/'docs/verification/FROZEN_INPUT_SHA256.json').read_text())
expected=manifest['files']
fail=[]
for name,digest in expected.items():
    p=root/name
    if not p.is_file(): fail.append('missing '+name)
    elif hashlib.sha256(p.read_bytes()).hexdigest()!=digest: fail.append('changed '+name)
for folder in ('00_src','01_tb'):
    want={n for n in expected if n.startswith(folder+'/')}
    have={p.relative_to(root).as_posix() for p in (root/folder).rglob('*') if p.is_file()}
    fail.extend('extra '+n for n in sorted(have-want))
if fail:
    print('VERIFICATION_BASELINE_FAIL\n'+'\n'.join(fail),file=sys.stderr)
    sys.exit(1)
print('VERIFICATION_BASELINE_STATIC_PASS rtl='+str(sum(n.startswith('00_src/') and n.endswith('.sv') for n in expected))+' tb_files='+str(sum(n.startswith('01_tb/') for n in expected))+' frozen_inputs='+str(len(expected)))
print('Static identity only; check actual Vivado bindings and execute tests.')
