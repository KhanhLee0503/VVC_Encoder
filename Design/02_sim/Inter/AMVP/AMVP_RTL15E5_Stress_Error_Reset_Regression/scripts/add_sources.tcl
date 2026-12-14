set root [file normalize [file join [file dirname [info script]] ..]]
set pkg [file join $root rtl AMVP_PKG.sv]
add_files -norecurse -fileset sources_1 $pkg
foreach f [lsort [glob [file join $root rtl *.sv]]] {
  if {$f ne $pkg} {add_files -norecurse -fileset sources_1 $f}
}
add_files -norecurse -fileset sim_1 [file join $root tb TB_INTER_PREDICTION_STRESS.sv]
set_property top INTER_PREDICTION_TOP [get_filesets sources_1]
set_property top TB_INTER_PREDICTION_STRESS [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
