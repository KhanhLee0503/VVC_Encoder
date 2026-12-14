# Run from package root: vsim -c -do scripts/run_questa.do
onerror {quit -code 1}
file mkdir build
if {![file exists build/work]} {vlib build/work}
vmap work build/work
vlog -sv -f rtl.f tb/TB_AMVP_NEIGHBOR_AVAILABILITY.sv tb/TB_AMVP_NEIGHBOR_AVAILABILITY_INTEGRATION.sv
foreach top {TB_AMVP_NEIGHBOR_AVAILABILITY TB_AMVP_NEIGHBOR_AVAILABILITY_INTEGRATION} {
  vsim -voptargs=+acc -onfinish stop work.$top
  run -all
  if {[examine -radix unsigned sim:/$top/test_pass] != 1} {
    echo "RTL08 PASS flag missing: $top"
    quit -code 1
  }
  quit -sim
}
quit -code 0
