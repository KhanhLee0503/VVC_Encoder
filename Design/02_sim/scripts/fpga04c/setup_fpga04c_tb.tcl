# Use in a fresh open Vivado RTL project with the requested target part.
# Set ::VVC_FPGA04C_TEST to TB_FPGA04C_HOST_CONTROL (default) or TB_FPGA04C_IP_SMOKE.
# Does not run simulation or modify existing production source files.
set script_dir [file dirname [file normalize [info script]]]
set root [file normalize [file join $script_dir ../../..]]
if {![info exists ::VVC_FPGA04C_TEST]} {set ::VVC_FPGA04C_TEST TB_FPGA04C_HOST_CONTROL}
if {$::VVC_FPGA04C_TEST ni {TB_FPGA04C_HOST_CONTROL TB_FPGA04C_IP_SMOKE}} {
    error "Unsupported FPGA04C simulation top: $::VVC_FPGA04C_TEST"
}
set ::VVC_IMPORT_ROOT $root
source [file join $root 02_sim scripts import_vivado.tcl]
set srcset [get_filesets sources_1]
set simset [get_filesets sim_1]
set tb [file normalize [file join $root 01_tb "${::VVC_FPGA04C_TEST}.sv"]]
if {![file isfile $tb]} { error "Testbench missing: $tb" }
set have 0
foreach f [get_files -quiet -of_objects $simset] {
    set path [file normalize [get_property NAME $f]]
    if {[string equal -nocase [file tail $path] [file tail $tb]]} {
        if {![string equal -nocase $path $tb]} {
            error "Resolve stale testbench source before simulation: $path"
        }
        set have 1
    }
}
if {!$have} { add_files -norecurse -fileset $simset $tb }
set_property top VVC_ENCODER_IP_TOP $srcset
set_property top $::VVC_FPGA04C_TEST $simset
# XPM vendor simulation models are required by the full encoder.
set_property XPM_LIBRARIES {XPM_MEMORY} [current_project]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1
puts "FPGA04C_SETUP_READY top=$::VVC_FPGA04C_TEST; inspect paths, launch_simulation, run all"
