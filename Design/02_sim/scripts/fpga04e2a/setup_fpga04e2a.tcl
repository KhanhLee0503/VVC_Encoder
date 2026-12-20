# Source in a fresh open Vivado RTL project (not the IP customization project).
# Set ::VVC_FPGA04E2A_BACKEND to ultra (default) or block before sourcing.
set root [file normalize [file join [file dirname [info script]] ../../..]]
if {![info exists ::VVC_FPGA04E2A_BACKEND]} {set ::VVC_FPGA04E2A_BACKEND ultra}
if {$::VVC_FPGA04E2A_BACKEND ni {ultra block}} {error "Backend must be ultra or block"}
set ::VVC_IMPORT_ROOT $root
source [file join $root 02_sim scripts import_vivado.tcl]
source [file join $root 02_sim setup_recon_memory_tb.tcl]
recon_memory_backend $::VVC_FPGA04E2A_BACKEND
set top TB_FPGA04E2A_RECON_FINISH_ARBITRATION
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
puts "FPGA04E2A_SETUP_READY top=$top backend=$::VVC_FPGA04E2A_BACKEND; launch_simulation; run all"
