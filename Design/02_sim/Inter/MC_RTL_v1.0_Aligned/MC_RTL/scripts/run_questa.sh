#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
command -v vlog >/dev/null || { echo 'Questa vlog not on PATH'; exit 127; }
mkdir -p build
if [ ! -d build/work ]; then vlib build/work; fi
vmap mc_work build/work
vlog -sv -work mc_work -f rtl.f tb/TB_MC_FIR.sv tb/TB_MOTION_COMPENSATION_TOP.sv | tee build/compile.log
for top in TB_MC_FIR TB_MOTION_COMPENSATION_TOP; do
  vsim -c -onfinish stop "mc_work.$top" -do 'onerror {quit -code 1}; run -all; quit -code 0' | tee "build/${top}.log"
  grep -q "PASS $top:" "build/${top}.log"
  if grep -Ei '(^|[[:space:]])(Fatal:|Error:)' "build/${top}.log"; then exit 1; fi
done
