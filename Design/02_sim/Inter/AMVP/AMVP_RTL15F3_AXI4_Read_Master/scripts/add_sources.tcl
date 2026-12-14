# Run in an open, preferably fresh Vivado project.
# If F2 modules already imported, add only the three new RTL files manually.
set root [file dirname [file dirname [file normalize [info script]]]]
foreach name {INTER_REF_DESCRIPTOR INTER_REF_ADDRESS_GEN INTER_AXI_BURST_PLANNER INTER_REF_READ_PLAN INTER_AXI_READ_CTRL INTER_AXI_RESPONSE_UNPACKER INTER_AXI_READ_MASTER} {
  set path [file join $root rtl ${name}.sv]
  if {[llength [get_files -quiet -all */${name}.sv]] == 0 && [llength [get_files -quiet -all ${name}.sv]] == 0} {
    add_files -norecurse $path
  }
}
set tb [file join $root tb TB_INTER_AXI_READ_MASTER.sv]
if {[llength [get_files -quiet -all */TB_INTER_AXI_READ_MASTER.sv]] == 0 && [llength [get_files -quiet -all TB_INTER_AXI_READ_MASTER.sv]] == 0} {
  add_files -fileset sim_1 -norecurse $tb
}
set_property top TB_INTER_AXI_READ_MASTER [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
