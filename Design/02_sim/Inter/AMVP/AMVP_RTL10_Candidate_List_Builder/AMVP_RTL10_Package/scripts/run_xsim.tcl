# From package root: vivado -mode batch -source scripts/run_xsim.tcl
# Default standalone only. Add -tclargs integration or -tclargs all.
set root [file normalize [file join [file dirname [info script]] ..]]
set mode standalone
if {[llength $argv] > 0} { set mode [lindex $argv 0] }
if {$mode ni {standalone integration all}} { error "Expected standalone, integration or all" }
proc run_tool {args} {
  if {[catch {exec {*}$args 2>@1} output]} { puts $output; error "Command failed: $args" }
  puts $output
  return $output
}
foreach kind {standalone integration} top {TB_AMVP_CAND_LIST_BUILDER TB_AMVP_CAND_LIST_INTEGRATION} marker {AMVP_RTL10_STANDALONE_ALL_TESTS_PASS AMVP_RTL10_INTEGRATION_ALL_TESTS_PASS} {
  if {$mode ne "all" && $mode ne $kind} { continue }
  set files [list]
  if {$kind eq "standalone"} {
    foreach name {AMVP_PKG AMVP_NEIGHBOR_ADDR_GEN AMVP_CAND_LIST_BUILDER} { lappend files [file join $root rtl ${name}.sv] }
  } else {
    set fp [open [file join $root rtl.f] r]
    foreach line [split [read $fp] \n] { if {[string trim $line] ne ""} { lappend files [file join $root [string trim $line]] } }
    close $fp
  }
  lappend files [file join $root tb ${top}.sv]
  set out [file join $root build xsim $kind]
  file mkdir $out
  cd $out
  run_tool xvlog -sv {*}$files
  # Avoid incremental compile and multithreading during elaboration.
  run_tool xelab -debug off -mt off $top -s ${top}_sim
  set log [run_tool xsim ${top}_sim -runall]
  if {[string first $marker $log] < 0} { error "Regression PASS marker missing: $top" }
}
puts "RTL10 selected regression passed."
