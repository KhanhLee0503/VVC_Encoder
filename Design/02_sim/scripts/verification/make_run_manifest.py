#!/usr/bin/env python3
import argparse, hashlib, json, subprocess
from pathlib import Path

def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
a=argparse.ArgumentParser()
a.add_argument("--run",type=Path,required=True)
a.add_argument("--input",type=Path,required=True)
a.add_argument("--vivado-version",required=True)
a.add_argument("--scenario",choices=["FIRST_CTU","MULTI_CTU","ROW_BOUNDARY","FULL_I","FULL_IPP"],required=True)
x=a.parse_args()
root=Path(__file__).resolve().parents[3]
subprocess.run(["python3",str(root/"tools/check_candidate.py")],cwd=root,check=True)
expected=18662400 if x.scenario=="FULL_IPP" else 6220800
if x.input.stat().st_size!=expected: raise SystemExit("Incorrect input length")
if not (x.run/"run_settings.txt").exists(): raise SystemExit("Use the actual dv_setup run directory")
settings=(x.run/"run_settings.txt").read_text()
if f"scenario={x.scenario}\n" not in settings: raise SystemExit("Scenario mismatch")
d=dict(scenario=x.scenario,rtl_baseline_sha256=sha(root/"docs/SOURCE_SHA256.json"),
filelist_sha256=sha(root/"00_src/encoder.f"),tb_sha256=sha(root/"01_tb/TB_VVC_ENCODER_SYSTEM.sv"),
input_path=str(x.input.resolve()),input_sha256=sha(x.input),input_bytes=expected,
vivado_version=x.vivado_version,settings=settings,active_vivado_binding="User must verify actual registered paths",
status="run_provenance_not_simulation_pass")
(x.run/"run_manifest.json").write_text(json.dumps(d,indent=2))
print("DV_RUN_MANIFEST_READY")
