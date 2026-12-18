# Run in a clean Vivado project after import_vivado.tcl.
set ::ime_cleanup_root [file normalize [file join [file dirname [info script]] ..]]
proc ime_cleanup_tb {top} {
    if {$top ni {TB_IME_UNIFIED_BANK TB_IME_UNIFIED_TOP}} {error "Unsupported IME TB"}
    set fs [get_filesets sim_1]
    set files [list [file join $::ime_cleanup_root 01_tb $top.sv]]
    if {$top eq "TB_IME_UNIFIED_BANK"} {
        foreach n {IME_EXTRA_COLUMN IME_PE_ARRAY IME_SAD_ALIGN IME_SYSTOLIC_ENGINE IME_SYSTOLIC_SAD_ENGINE IME_LEGACY_SYSTOLIC_ARRAY_BANK} {
            lappend files [file join $::ime_cleanup_root 01_tb reference ime_legacy $n.sv]
        }
    }
    foreach p $files {
        if {![file isfile $p]} {error "Missing $p"}
        set found 0
        foreach f [get_files -quiet -of_objects $fs] {
            if {[file tail $f] eq [file tail $p]} {
                if {[file normalize $f] ne [file normalize $p]} {error "Stale simulation registration: $f"}
                set found 1
            }
        }
        if {!$found} {add_files -fileset sim_1 -norecurse $p}
    }
    set_property top $top $fs
    update_compile_order -fileset sim_1
    puts "IME_CLEANUP_TB_READY $top"
}
