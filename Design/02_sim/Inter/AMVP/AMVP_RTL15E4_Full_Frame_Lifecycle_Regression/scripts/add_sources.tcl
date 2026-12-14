# Run in a fresh Vivado RTL project. The FPGA part is chosen by the user.
set root [file normalize [file join [file dirname [info script]] ..]]
set f [open [file join $root rtl.f] r]
set rtl_list {}
foreach line [split [read $f] "\n"] {
    set line [string trim $line]
    if {$line ne ""} { lappend rtl_list [file join $root $line] }
}
close $f
if {[llength [get_files -quiet -of_objects [get_filesets sources_1]]] != 0 ||
    [llength [get_files -quiet -of_objects [get_filesets sim_1]]] != 0} {
    error "Use a fresh empty project to avoid duplicate RTL and AMVP_PKG definitions."
}
add_files -fileset sources_1 -norecurse $rtl_list
add_files -fileset sim_1 -norecurse [file join $root tb TB_INTER_PREDICTION_FULL_FRAME.sv]
set_property top INTER_PREDICTION_TOP [get_filesets sources_1]
set_property top TB_INTER_PREDICTION_FULL_FRAME [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
puts "RTL-15E4: 77 RTL files + 1 full-frame testbench added. Run Behavioral Simulation, then run -all."
