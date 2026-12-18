# Separate simulation helper; never imported by import_vivado.tcl.
# source this script, then dv_setup FIRST_CTU or dv_setup MULTI_CTU
set ::dv_root [file normalize [file join [file dirname [info script]] ../../..]]
proc dv_setup {scenario {yuv_file ""}} {
    if {$scenario ni {FIRST_CTU MULTI_CTU ROW_BOUNDARY FULL_I FULL_IPP}} {error "Unknown scenario $scenario"}
    if {$scenario in {FULL_I FULL_IPP} && $yuv_file eq ""} {error "Full tests require exact compact YUV input"}
    set tb [file join $::dv_root 01_tb TB_VVC_ENCODER_SYSTEM.sv]
    if {![file exists $tb]} {error "Missing TB $tb"}
    set fs [get_filesets sim_1]
    set existing [get_files -quiet -of_objects $fs]
    set found 0
    foreach f $existing {
        if {[file tail $f] eq [file tail $tb]} {
            if {[file normalize $f] ne [file normalize $tb]} {error "Stale TB copy $f; remove it from sim_1 (not from disk) and retry"}
            set found 1
        }
    }
    if {!$found} {add_files -norecurse -fileset sim_1 $tb}
    set_property file_type SystemVerilog [get_files -of_objects $fs $tb]
    set_property top TB_VVC_ENCODER_SYSTEM $fs
    set_property top_lib xil_defaultlib $fs
    set run [file join $::dv_root logs [format "%s_%s_%s" $scenario [clock format [clock seconds] -format %Y%m%d_%H%M%S] [clock clicks]]]
    file mkdir $run
    set opts [list -testplusarg TEST=$scenario -testplusarg OUT_DIR=$run]
    if {$yuv_file ne ""} {lappend opts -testplusarg YUV_FILE=[file normalize $yuv_file]}
    set_property xsim.simulate.xsim.more_options $opts $fs
    update_compile_order -fileset sim_1
    set ::dv_run $run
    set f [open [file join $run run_settings.txt] w]
    puts $f "scenario=$scenario\nout_dir=$run\ninput=$yuv_file\nseed=5bcd1234\nclock_period_ns=10\noriginal_reference_model=deterministic_lfsr\nbitstream_model=independent_AW_W_buffered"
    close $f
    puts "DV_SETUP_READY $scenario OUT_DIR=$run"
    puts "Run launch_simulation; then run all. Preserve XSIM simulate.log in $run."
}
