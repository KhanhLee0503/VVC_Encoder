# For a fresh Vivado project. Existing project: add only the new wrapper and TBs.
set pkg [file normalize [file join [file dirname [info script]] ..]]
set fp [open [file join $pkg rtl.f] r]
foreach line [split [read $fp] "\n"] { if {[string trim $line] ne ""} { add_files -norecurse [file join $pkg $line] } }
close $fp
foreach tb [glob [file join $pkg tb *.sv]] { add_files -fileset sim_1 -norecurse $tb }
set_property top INTER_PREDICTION_AXI_TOP [get_filesets sources_1]
set_property top TB_INTER_PREDICTION_AXI_INTEGER [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
