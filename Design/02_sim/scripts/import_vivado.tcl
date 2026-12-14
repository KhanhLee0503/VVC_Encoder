# Source this script from the Tcl Console of a NEW, empty Vivado RTL project.
set root [file normalize [file join [file dirname [info script]] ..]]
if {[catch {current_project} project] || $project eq ""} {
  error "Open or create an empty Vivado RTL project before sourcing this script."
}
foreach fs {sources_1 sim_1} {
  if {[llength [get_filesets -quiet $fs]] != 1} {error "Missing fileset $fs"}
  if {[llength [get_files -quiet -of_objects [get_filesets $fs]]] != 0} {
    error "Fileset $fs is not empty. Use a clean project to avoid mixed RTL versions."
  }
}
set fp [open [file join $root encoder.f] r]
set paths [split [string trim [read $fp]] "\n"]
close $fp
set rtl_files {}
foreach p $paths {
  set p [string trim $p]
  if {$p eq ""} {continue}
  set f [file normalize [file join $root $p]]
  if {![file isfile $f]} {error "Missing source $f"}
  lappend rtl_files $f
}
if {[llength $rtl_files] != 383} {error "Expected 383 sources"}
set tb_files {}
foreach tb {TB_CABAC_REFERENCE_12C TB_CABAC_SYNTAX_PREPARATION_12C TB_VVC_ENCODER_TOP_12C_SMOKE TB_CABAC_PROFILE_AUTHORITY_12C TB_VVC_ENCODER_PIXEL_12C} {
  set f [file join $root tb ${tb}.sv]
  if {![file isfile $f]} {error "Missing testbench $f"}
  lappend tb_files $f
}
add_files -norecurse -fileset sources_1 $rtl_files
add_files -norecurse -fileset sim_1 $tb_files
set_property top VVC_ENCODER_TOP [get_filesets sources_1]
set_property top TB_CABAC_PROFILE_AUTHORITY_12C [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
puts "UNIFIED_IMPORT_COMPLETE: 383 design sources; 5 current testbenches."
puts "Run Profile Authority first; then Pixel Abort/I-only/sequence with the closure runner."
