#!/usr/bin/env python3
"""Validate exact packaged candidate identity, not the original freeze."""
import hashlib, json
from pathlib import Path
root=Path(__file__).resolve().parents[1]
manifest=json.loads((root/'docs/SOURCE_SHA256.json').read_text())
actual={p.relative_to(root).as_posix():hashlib.sha256(p.read_bytes()).hexdigest()
        for p in (root/'00_src').rglob('*') if p.is_file()}
if actual!=manifest:
    raise SystemExit('CANDIDATE_SOURCE_IDENTITY_FAIL: '+str(sorted(
        set(actual)^set(manifest) | {k for k in actual.keys()&manifest.keys() if actual[k]!=manifest[k]})))
print('CANDIDATE_SOURCE_IDENTITY_PASS rtl=',sum(k.endswith('.sv') for k in actual),sep='')
