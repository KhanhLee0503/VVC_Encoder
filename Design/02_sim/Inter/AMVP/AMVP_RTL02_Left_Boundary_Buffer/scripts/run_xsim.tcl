# Run with: vivado -mode batch -source scripts/run_xsim.tcl
set root [file normalize [file join [file dirname [info script]] ..]]
cd $root
set files [list]
set fp [open rtl.f r]
foreach line [split [read $fp] \n] {
  if {[string trim $line] ne ""} { lappend files [file join $root [string trim $line]] }
}
close $fp
lappend files [file join $root tb TB_SPATIAL_MV_LEFT_BUF.sv]
set out [file join $root build xsim]
file mkdir $out
cd $out
proc run_tool {args} {
  if {[catch {exec {*}$args 2>@1} output]} { puts $output; error "Command failed: $args" }
  puts $output
  return $output
}
run_tool xvlog -sv {*}$files
run_tool xelab -debug typical TB_SPATIAL_MV_LEFT_BUF -s amvp_rtl02_sim
set log [run_tool xsim amvp_rtl02_sim -runall]
if {[string first "AMVP_RTL02_ALL_TESTS_PASS" $log] < 0} { error "Regression PASS marker missing" }
puts "RTL02 regression passed."
