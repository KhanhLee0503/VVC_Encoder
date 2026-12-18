# Explicit simulation-only helper. Generic RTL importer remains unchanged.
set ::ctu_mem_root [file normalize [file join [file dirname [info script]] ..]]
proc ctu_memory_backend {backend} {
    if {$backend ni {ultra block}} {error "Backend must be ultra or block"}
    foreach name {sources_1 sim_1} {
        set fs [get_filesets $name]
        set defs {}
        foreach d [get_property verilog_define $fs] {
            if {![regexp {^VVC_CTU_INPUT_BRAM(=|$)} $d]} {lappend defs $d}
        }
        if {$backend eq "block"} {lappend defs VVC_CTU_INPUT_BRAM}
        set_property verilog_define $defs $fs
    }
    set libs [get_property XPM_LIBRARIES [current_project]]
    if {"XPM_MEMORY" ni $libs} {lappend libs XPM_MEMORY}
    set_property XPM_LIBRARIES $libs [current_project]
}
proc ctu_memory_tb {top {backend ultra}} {
    if {$top ni {TB_CTU_BUFFER_POOL_MIGRATION TB_CTU_ORIGINAL_SOURCE_MEMORY}} {
        error "Unknown CTU memory test $top"
    }
    ctu_memory_backend $backend
    set fs [get_filesets sim_1]
    set names [list ${top}.sv]
    if {$top eq "TB_CTU_BUFFER_POOL_MIGRATION"} {lappend names CTU_BUFFER_POOL_LEGACY.sv}
    foreach name $names {
        set path [file normalize [file join $::ctu_mem_root 01_tb $name]]
        set found {}
        foreach f [get_files -quiet -of_objects $fs] {
            if {[file tail $f] eq $name} {
                if {[file normalize $f] ne $path} {error "Stale TB registration: $f"}
                lappend found $f
            }
        }
        if {![llength $found]} {add_files -fileset sim_1 -norecurse $path}
        set_property file_type SystemVerilog [get_files -of_objects $fs $path]
    }
    set_property top $top $fs
    set_property top_lib xil_defaultlib $fs
    update_compile_order -fileset sim_1
    puts "CTU_MEMORY_TB_SETUP $top backend=$backend ; launch_simulation; run all"
}
