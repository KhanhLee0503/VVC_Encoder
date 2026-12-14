# Run from package root: vsim -c -do scripts/run_questa_integration.do
onerror {quit -code 1}
file mkdir build
if {![file exists build/work]} {vlib build/work}
vmap work build/work
vlog -sv -f rtl.f tb/TB_AMVP_CAND_LIST_INTEGRATION.sv
vsim -voptargs=+acc -onfinish stop work.TB_AMVP_CAND_LIST_INTEGRATION
run -all
if {[examine -radix unsigned sim:/TB_AMVP_CAND_LIST_INTEGRATION/test_pass] != 1} {quit -code 1}
quit -sim
quit -code 0
