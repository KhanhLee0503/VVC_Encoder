# Run with: vivado -mode batch -source scripts/run_xsim.tcl
set root [file normalize [file join [file dirname [info script]] ..]]
cd $root
set files [list]
set fp [open rtl.f r]
foreach line [split [read $fp] \n] {
  if {[string trim $line] ne ""} { lappend files [file join $root [string trim $line]] }
}
close $fp
set tops {TB_AMVP_NEIGHBOR_AVAILABILITY TB_AMVP_NEIGHBOR_AVAILABILITY_INTEGRATION}
foreach top $tops { lappend files [file join $root tb ${top}.sv] }
set out [file join $root build xsim]
file mkdir $out
cd $out
proc run_tool {args} {
  if {[catch {exec {*}$args 2>@1} output]} { puts $output; error "Command failed: $args" }
  puts $output
  return $output
}
run_tool xvlog -sv {*}$files
foreach top $tops marker {AMVP_RTL08_STANDALONE_ALL_TESTS_PASS AMVP_RTL08_INTEGRATION_ALL_TESTS_PASS} {
  run_tool xelab -debug typical $top -s ${top}_sim
  set log [run_tool xsim ${top}_sim -runall]
  if {[string first $marker $log] < 0} { error "Regression PASS marker missing: $top" }
}
puts "RTL08 regression passed."
