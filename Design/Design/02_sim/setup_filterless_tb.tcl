# Separate unit simulation helper. Never sourced by RTL-only importer.
set ::filterless_root [file normalize [file join [file dirname [info script]] ..]]
proc filterless_tb {top {mode ""}} {
    if {$top ni {TB_FILTERLESS_HLS TB_FILTERLESS_WRITEBACK TB_SYS01D_TOP_SMOKE TB_SYNTAX_METADATA_RAM TB_SYNTAX_METADATA_REPLAY}} {
        error "Unsupported unit TB $top"
    }
    if {$mode ne "" && !($mode eq "FULL" && $top eq "TB_FILTERLESS_WRITEBACK")} {
        error "FULL available only for TB_FILTERLESS_WRITEBACK"
    }
    set src [file join $::filterless_root 01_tb ${top}.sv]
    set fs [get_filesets sim_1]
    set found 0
    foreach f [get_files -quiet -of_objects $fs] {
        if {[file tail $f] eq [file tail $src]} {
            if {[file normalize $f] ne [file normalize $src]} {error "Stale TB $f"}
            set found 1
        }
    }
    if {!$found} {add_files -norecurse -fileset sim_1 $src}
    set_property file_type SystemVerilog [get_files -of_objects $fs $src]
    set_property top $top $fs
    set_property top_lib xil_defaultlib $fs
    set opts {}
    if {$mode eq "FULL"} {set opts [list -testplusarg FULL]}
    set_property xsim.simulate.xsim.more_options $opts $fs
    update_compile_order -fileset sim_1
    puts "FILTERLESS_UNIT_SETUP $top $mode -- launch_simulation; run all"
}
