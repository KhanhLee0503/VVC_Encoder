# Simulation helper; no changes to the generic RTL-only importer.
set ::recon_mem_root [file normalize [file join [file dirname [info script]] ..]]
proc recon_memory_backend {backend} {
    if {$backend ni {ultra block}} {error "Backend must be ultra or block"}
    foreach name {sources_1 sim_1} {
        set fs [get_filesets $name]
        set defs {}
        foreach d [get_property verilog_define $fs] {
            if {![regexp {^VVC_RECON_LOCAL_BRAM(=|$)} $d]} {lappend defs $d}
        }
        if {$backend eq "block"} {lappend defs VVC_RECON_LOCAL_BRAM}
        set_property verilog_define $defs $fs
    }
    set libs [get_property XPM_LIBRARIES [current_project]]
    if {"XPM_MEMORY" ni $libs} {lappend libs XPM_MEMORY}
    set_property XPM_LIBRARIES $libs [current_project]
}
proc recon_memory_tb {top {backend ultra}} {
    set fixtures [dict create \
        TB_RECON_LOCAL_RAM_MIGRATION {CTU_RECON_LOCAL_RAM_LEGACY.sv} \
        TB_RECON_EDGE_RAM_MIGRATION {H_EDGE_RAM_LEGACY.sv V_EDGE_RAM_LEGACY.sv} \
        TB_RECON_ABOVE_LINE_MIGRATION {ABOVE_LINE_BUFFER_LEGACY.sv} \
        TB_RECON_LOCAL_BANK_LIFECYCLE {CTU_RECON_LOCAL_RAM_LEGACY.sv RECON_LOCAL_RAM_BANK_CTRL_LEGACY.sv}]
    if {![dict exists $fixtures $top]} {error "Unknown reconstruction test $top"}
    recon_memory_backend $backend
    set fs [get_filesets sim_1]
    foreach name [concat [list ${top}.sv] [dict get $fixtures $top]] {
        set path [file normalize [file join $::recon_mem_root 01_tb $name]]
        if {![file isfile $path]} {error "Missing TB $path"}
        set found 0
        foreach f [get_files -quiet -of_objects $fs] {
            if {[file tail $f] eq $name} {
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
    puts "RECON_MEMORY_TB_SETUP $top backend=$backend ; launch_simulation; run all"
}
