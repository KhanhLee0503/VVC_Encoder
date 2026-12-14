#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
mkdir -p build/verilator
verilator --binary --timing -Wall -Wno-fatal --top-module TB_SPATIAL_MV_LOCAL_MEM_TOP \
  --Mdir build/verilator -f rtl.f tb/TB_SPATIAL_MV_LOCAL_MEM_TOP.sv
build/verilator/VTB_SPATIAL_MV_LOCAL_MEM_TOP | tee build/verilator/regression.log
grep -q AMVP_RTL01_ALL_TESTS_PASS build/verilator/regression.log
