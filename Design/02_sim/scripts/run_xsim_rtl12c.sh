#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
export PYTHONDONTWRITEBYTECODE=1
mode=${1:-all}
python3 scripts/preflight12c.py
run() {
  local tb=$1 marker=$2
  rm -f "docs/$tb.log"
  xelab "$tb" -mt off -O 0 -debug off -s "${tb}_SIM" -log "docs/${tb}_elab.log"
  xsim "${tb}_SIM" -runall -log "docs/$tb.log"
  grep -F "$marker" "docs/$tb.log"
  if grep -Ei 'Fatal:|ERROR:' "docs/$tb.log"; then exit 1; fi
}
case "$mode" in
  prep) xvlog -sv -f scripts/prep12c.f tb/TB_CABAC_REFERENCE_12C.sv tb/TB_CABAC_SYNTAX_PREPARATION_12C.sv -log docs/rtl12c_xvlog.log ;;
  smoke) xvlog -sv -f encoder.f tb/TB_VVC_ENCODER_TOP_12C_SMOKE.sv -log docs/rtl12c_xvlog.log ;;
  all) xvlog -sv -f encoder.f tb/TB_CABAC_REFERENCE_12C.sv tb/TB_CABAC_SYNTAX_PREPARATION_12C.sv tb/TB_VVC_ENCODER_TOP_12C_SMOKE.sv -log docs/rtl12c_xvlog.log ;;
  *) exit 2 ;;
esac
if [[ $mode != smoke ]]; then
  run TB_CABAC_REFERENCE_12C CABAC_RTL12C_REFERENCE_PASS
  run TB_CABAC_SYNTAX_PREPARATION_12C CABAC_RTL12C_PREP_PASS
  echo CABAC_RTL12C_PREP_TESTS_PASS
fi
if [[ $mode != prep ]]; then run TB_VVC_ENCODER_TOP_12C_SMOKE CABAC_RTL12C_ENCODER_SMOKE_PASS; fi
if [[ $mode == all ]]; then echo CABAC_RTL12C_CANDIDATE_TESTS_PASS; fi
echo 'NOTE: Actual profile authority, pixel-driven AXI regression and VTM signoff are open.'
