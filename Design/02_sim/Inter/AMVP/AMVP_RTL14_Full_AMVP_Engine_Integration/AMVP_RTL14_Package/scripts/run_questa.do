# vsim -c -do scripts/run_questa.do
onerror {quit -code 1}
set root [file normalize [file join [file dirname [info script]] ..]]
cd $root
file mkdir build/questa
cd build/questa
vlib work
set fh [open [file join $root rtl.f] r]
foreach f [split [read $fh] "\n"] {
  set f [string trim $f]
  if {$f ne ""} {vlog -sv [file join $root $f]}
}
close $fh
vlog -sv [file join $root tb TB_AMVP_TOP.sv]
vsim -onfinish stop work.TB_AMVP_TOP
run -all
quit -code 0
