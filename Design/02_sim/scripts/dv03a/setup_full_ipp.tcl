# DV-03A: FULL_IPP only. Separate from the universal RTL importer.
namespace eval ::dv03a {
    variable root [file normalize [file join [file dirname [info script]] ../../..]]
}
proc ::dv03a::key {p} {
    set p [file normalize $p]
    if {$::tcl_platform(platform) eq "windows"} {return [string tolower $p]}
    return $p
}
proc dv03a_setup {{cap_bytes 8388608} {trace 0}} {
    variable ::dv03a::root
    if {[llength [get_projects -quiet]] != 1} {error "Open one fresh Vivado project first"}
    if {[get_property PART [current_project]] ne "xcku5p-ffvb676-2-i"} {error "Wrong target part"}
    if {$cap_bytes < 16 || $cap_bytes > 67108864 || $trace ni {0 1}} {error "Invalid options"}
    # Avoid ambiguity in XSim plusarg quoting across Vivado versions.
    if {[regexp {\s} $root]} {error "Use a Design path without spaces for this simulation"}
    set cap_bytes [expr {int($cap_bytes)}]
    set src [get_filesets sources_1]
    set sim [get_filesets sim_1]
    set fd [open [file join $root 00_src encoder.f] r]
    set expected [dict create]
    foreach line [split [read $fd] "\n"] {
        set line [string trim $line]
        if {$line eq "" || [string match "#*" $line] || [string match "//*" $line]} {continue}
        set f [file normalize [file join $root $line]]
        if {![file isfile $f]} {close $fd; error "Missing manifest RTL $f"}
        dict set expected [::dv03a::key $f] $line
    }
    close $fd
    if {[dict size $expected] != 346} {error "Expected 346 production paths"}
    set found [dict create]
    foreach obj [get_files -quiet -of_objects $src] {
        set f [get_property NAME $obj]
        if {[string tolower [file extension $f]] ni {.sv .v .svh .vh .vhd .vhdl}} {continue}
        set k [::dv03a::key $f]
        if {![dict exists $expected $k] || [dict exists $found $k]} {error "Unexpected/stale/duplicate design source $f"}
        if {![get_property IS_ENABLED $obj]} {error "Disabled source $f"}
        dict set found $k $f
    }
    if {[dict size $found] != 346} {error "Expected 346 active RTL registrations; run import_vivado.tcl"}
    foreach fs [list $src $sim] {
        if {[llength [get_property VERILOG_DEFINE $fs]] != 0} {error "Clear custom Verilog defines; default URAM/DSP profile required"}
    }
    set tb [file join $root 01_tb TB_VVC_ENCODER_SYSTEM.sv]
    set tbkey [::dv03a::key $tb]
    set present 0
    foreach obj [get_files -quiet -of_objects $sim] {
        set f [get_property NAME $obj]
        if {[string tolower [file extension $f]] ni {.sv .v .svh .vh .vhd .vhdl}} {continue}
        set k [::dv03a::key $f]
        if {$k eq $tbkey} {
            if {![get_property IS_ENABLED $obj]} {error "Disabled TB $f"}
            incr present
        } elseif {![dict exists $expected $k]} {
            error "Use clean sim_1; remove stale/other simulation registration $f (not disk files)"
        }
    }
    if {$present > 1} {error "Duplicate TB"}
    if {!$present} {add_files -norecurse -fileset sim_1 $tb}
    set_property file_type SystemVerilog [get_files -of_objects $sim $tb]
    set_property top VVC_ENCODER_SYSTEM_TOP $src
    set_property top TB_VVC_ENCODER_SYSTEM $sim
    set_property top_lib xil_defaultlib $sim
    set libs [get_property XPM_LIBRARIES [current_project]]
    if {"XPM_MEMORY" ni $libs} {lappend libs XPM_MEMORY}
    set_property XPM_LIBRARIES $libs [current_project]
    set_property xsim.simulate.runtime {0ns} $sim
    set yuv [file join $root 02_sim vectors verification original_ipp.yuv]
    if {[file size $yuv] != 18662400} {error "Wrong Full HD YUV size"}
    set run [file join $root logs [format "DV03_TU_ID_FULL_IPP_%s_%s" [clock format [clock seconds] -format %Y%m%d_%H%M%S] [clock clicks]]]
    if {[file exists $run]} {error "Run directory already exists"}
    file mkdir $run
    set opts [list -testplusarg TEST=FULL_IPP -testplusarg OUT_DIR=$run -testplusarg YUV_FILE=$yuv -testplusarg CAP_BYTES=$cap_bytes]
    if {$trace} {lappend opts -testplusarg TRACE}
    set_property xsim.simulate.xsim.more_options $opts $sim
    update_compile_order -fileset sources_1
    update_compile_order -fileset sim_1
    set fd [open [file join $run registered_sources.tsv] w]
    puts $fd "relative_path\tregistered_path"
    dict for {key rel} $expected {puts $fd "$rel\t[dict get $found $key]"}
    puts $fd "01_tb/TB_VVC_ENCODER_SYSTEM.sv\t$tb"
    close $fd
    set fd [open [file join $run run_settings.txt] w]
    puts $fd "scenario=FULL_IPP\npart=xcku5p-ffvb676-2-i\nproduction_top=VVC_ENCODER_SYSTEM_TOP\nsimulation_top=TB_VVC_ENCODER_SYSTEM\nrtl_count=346\ndefines=NONE\nxpm_memory=YES\nseed=5bcd1234\nclock_period_ns=10\ncap_bytes=$cap_bytes\ntrace=$trace\nvivado_version=[version -short]\nroot=$root\ninput=$yuv\nout_dir=$run\noptions=$opts"
    close $fd
    set ::dv03a_run $run
    puts "DV03A_SETUP_READY OUT_DIR=$run"
    puts "Before launch: run full_ipp.py prepare --run $run from the command line."
    puts "Then launch_simulation; run all. Copy actual XSim simulate.log into $run."
    return $run
}
