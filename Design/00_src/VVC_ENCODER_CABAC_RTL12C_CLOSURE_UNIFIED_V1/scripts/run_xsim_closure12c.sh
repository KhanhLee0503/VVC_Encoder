#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
export PYTHONDONTWRITEBYTECODE=1
mode=${1:-all}
case "$mode" in profile|abort|i|sequence|all) ;; *) exit 2;; esac
python3 scripts/preflight12c.py
python3 scripts/check_closure12c.py
run() {
  local snapshot=$1 log=$2 marker=$3; shift 3
  rm -f "docs/$log.log"
  xsim "$snapshot" -runall -log "docs/$log.log" "$@"
  grep -Fq "$marker" "docs/$log.log"
  if grep -Eiq 'Fatal:|ERROR:' "docs/$log.log"; then exit 1; fi
}
if [[ $mode == profile || $mode == all ]]; then
  xvlog -sv rtl/cabac/CABAC_PROFILE_AUTHORITY.sv tb/TB_CABAC_PROFILE_AUTHORITY_12C.sv -log docs/closure12c_profile_xvlog.log
  xelab TB_CABAC_PROFILE_AUTHORITY_12C -mt off -O 0 -debug off -s CLOSURE_PROFILE_SIM -log docs/closure12c_profile_elab.log
  run CLOSURE_PROFILE_SIM closure12c_profile CABAC_RTL12C_PROFILE_PASS
fi
[[ $mode == profile ]] && exit 0
xvlog -sv -f encoder.f tb/TB_VVC_ENCODER_PIXEL_12C.sv -log docs/closure12c_pixel_xvlog.log
xelab TB_VVC_ENCODER_PIXEL_12C -mt off -O 0 -debug off -s CLOSURE_PIXEL_SIM -log docs/closure12c_pixel_elab.log
if [[ $mode == abort || $mode == all ]]; then
  run CLOSURE_PIXEL_SIM closure12c_pixel_abort CABAC_RTL12C_PIXEL_ABORT_PASS -testplusarg ABORT_AXI
fi
[[ $mode == abort ]] && exit 0
if [[ $mode == i ]]; then
  run CLOSURE_PIXEL_SIM closure12c_pixel_i CABAC_RTL12C_PIXEL_I_ONLY_PASS -testplusarg I_ONLY
else
  extra=(); [[ $# -lt 2 ]] || extra=(-testplusarg "YUV_FILE=$2")
  run CLOSURE_PIXEL_SIM closure12c_pixel_sequence CABAC_RTL12C_PIXEL_SEQUENCE_PASS "${extra[@]}"
fi
if [[ $mode == all ]]; then echo CABAC_RTL12C_CLOSURE_CANDIDATE_TESTS_PASS; fi
