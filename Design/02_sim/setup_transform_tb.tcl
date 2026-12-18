# Simulation only. Keep the universal RTL importer unchanged.
set ::transform_root [file normalize [file join [file dirname [info script]] ..]]
proc transform_backend {{backend dsp}} {
    if {$backend ni {dsp legacy}} {error "Backend must be dsp or legacy"}
    foreach fs_name {sources_1 sim_1} {
        set fs [get_filesets $fs_name]
        set defs {}
        foreach d [get_property verilog_define $fs] {
            if {![regexp {^VVC_TRANSFORM_LEGACY_MCM(=|$)} $d]} {lappend defs $d}
        }
        if {$backend eq "legacy"} {lappend defs VVC_TRANSFORM_LEGACY_MCM}
        set_property verilog_define $defs $fs
    }
}
proc transform_tb {top {backend dsp}} {
    if {$top ni {TB_TRANSFORM_ODD_DSP TB_TRANSFORM_1D_DSP TB_TRANSFORM_2D_DSP}} {
        error "Unknown transform TB: $top"
    }
    transform_backend $backend
    set names {TQ_DCT2_ODD_MCM_16_LEGACY TQ_DCT2_ODD_MCM_32_LEGACY TQ_IDCT2_ODD_MCM_16_LEGACY TQ_IDCT2_ODD_MCM_32_LEGACY}
    if {$top eq "TB_TRANSFORM_ODD_DSP"} {
        lappend names TB_TRANSFORM_ODD_CASE
    } else {
        # The shared TB has generate branches for 1D and 2D.
        lappend names TQ_DCT2_CORE_LEGACY TQ_IDCT2_CORE_LEGACY TQ_UNIFIED_1D_TRANSFORM_ENGINE_LEGACY TQ_UNIFIED_INVERSE_1D_ENGINE_LEGACY TQ_2D_TRANSFORM_CONTROLLER_LEGACY TQ_PRIMARY_TRANSFORM_TOP_LEGACY TQ_INVERSE_TRANSFORM_TOP_LEGACY TB_TRANSFORM_STREAM_CASE
    }
    lappend names $top
    set fs [get_filesets sim_1]
    foreach name $names {
        set path [file normalize [file join $::transform_root 01_tb ${name}.sv]]
        if {![file isfile $path]} {error "Missing TB source $path"}
        set found 0
        foreach f [get_files -quiet -of_objects $fs] {
            if {[file tail $f] eq [file tail $path]} {
                if {[file normalize $f] ne $path} {error "Stale TB registration: $f"}
                set found 1
            }
        }
        if {!$found} {add_files -fileset sim_1 -norecurse $path}
        set_property file_type SystemVerilog [get_files -of_objects $fs $path]
    }
    set_property top $top $fs
    set_property top_lib xil_defaultlib $fs
    update_compile_order -fileset sources_1
    update_compile_order -fileset sim_1
    puts "TRANSFORM_TB_SETUP $top backend=$backend"
}
