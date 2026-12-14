# Run from the package root: vsim -c -do scripts/run_questa.do
onerror {quit -code 1}
file mkdir build
vlib build/work
vmap work build/work
vlog -sv -f rtl.f tb/TB_SPATIAL_MV_LOCAL_MEM_TOP.sv
vsim -voptargs=+acc -onfinish stop work.TB_SPATIAL_MV_LOCAL_MEM_TOP
run -all
if {[examine -radix unsigned sim:/TB_SPATIAL_MV_LOCAL_MEM_TOP/test_pass] != 1} {
  echo "RTL01 PASS flag missing."
  quit -code 1
}
quit -code 0
