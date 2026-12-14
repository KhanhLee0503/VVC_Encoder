# vivado -mode batch -source scripts/run_xsim.tcl
set root [file normalize [file join [file dirname [info script]] ..]]
set top TB_AMVP_TOP
set files [list]
set fh [open [file join $root rtl.f] r]
foreach f [split [read $fh] "\n"] {
  set f [string trim $f]
  if {$f ne ""} {lappend files [file join $root $f]}
}
close $fh
lappend files [file join $root tb ${top}.sv]
set out [file join $root build xsim]
file mkdir $out
cd $out
proc run_tool {args} {
  if {[catch {exec {*}$args 2>@1} output]} {puts $output; error "Command failed: $args"}
  puts $output
  return $output
}
run_tool xvlog -sv {*}$files
run_tool xelab -debug off -mt off $top -s ${top}_sim
set log [run_tool xsim ${top}_sim -runall]
if {[string first AMVP_RTL14_ALL_TESTS_PASS $log] < 0} {error "RTL14 PASS marker missing"}
