# Source in a fresh open RTL project, not the packaged custom-IP project.
set root [file normalize [file join [file dirname [info script]] ../../..]]
set ::VVC_IMPORT_ROOT $root
source [file join $root 02_sim scripts import_vivado.tcl]
set top TB_FPGA04E2B_CABAC_LOOP
set fs [get_filesets sim_1]
set tb [file normalize [file join $root 01_tb "${top}.sv"]]
set have 0
foreach f [get_files -quiet -of_objects $fs] {
    set path [file normalize [get_property NAME $f]]
    if {[string equal -nocase [file tail $path] [file tail $tb]]} {
        if {![string equal -nocase $path $tb]} {error "Stale TB $path"}
        set have 1
    }
}
if {!$have} {add_files -fileset $fs -norecurse $tb}
set_property file_type SystemVerilog [get_files -of_objects $fs $tb]
set_property top VVC_ENCODER_IP_TOP [get_filesets sources_1]
set_property top $top $fs
set_property top_lib xil_defaultlib $fs
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
puts "FPGA04E2B_SETUP_READY top=$top; launch_simulation; run all"
