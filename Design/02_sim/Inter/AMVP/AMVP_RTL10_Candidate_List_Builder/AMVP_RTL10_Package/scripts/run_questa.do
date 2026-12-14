# Run from package root: vsim -c -do scripts/run_questa.do
# Standalone is intentionally isolated from RTL09.
onerror {quit -code 1}
file mkdir build
if {![file exists build/work]} {vlib build/work}
vmap work build/work
vlog -sv rtl/AMVP_PKG.sv rtl/AMVP_NEIGHBOR_ADDR_GEN.sv rtl/AMVP_CAND_LIST_BUILDER.sv tb/TB_AMVP_CAND_LIST_BUILDER.sv
vsim -voptargs=+acc -onfinish stop work.TB_AMVP_CAND_LIST_BUILDER
run -all
if {[examine -radix unsigned sim:/TB_AMVP_CAND_LIST_BUILDER/test_pass] != 1} {quit -code 1}
quit -sim
quit -code 0
