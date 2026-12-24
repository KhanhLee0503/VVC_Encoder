# Open a fresh Vivado RTL project (xcku5p-ffvb676-2-i) before sourcing.
namespace eval ::encoder_reg {
    variable root [file normalize [file join [file dirname [info script]] ../..]]
}
proc encoder_full_hd_setup {{scenario FULL_I} {dataset directed}} {
    variable ::encoder_reg::root
    if {$scenario ni {FULL_I FULL_IPP} || $dataset ni {directed natural}} {error "Use FULL_I directed or FULL_IPP directed/natural"}
    if {$scenario eq "FULL_I" && $dataset ne "directed"} {error "FULL_I uses original_i.yuv"}
    if {[llength [get_projects -quiet]] != 1 || [get_property PART [current_project]] ne "xcku5p-ffvb676-2-i"} {error "Open clean KU5P project"}
    if {[regexp {\s} $root]} {error "Extract to a path without spaces"}
    set src [get_filesets sources_1]
    set sim [get_filesets sim_1]
    if {[llength [get_files -quiet -of_objects $sim]] != 0} {error "Use a fresh sim_1 without separate/duplicate modules"}
    foreach fs [list $src $sim] {
        if {[llength [get_property VERILOG_DEFINE $fs]] != 0} {error "Clear custom defines"}
        if {"GENERIC" in [list_property $fs] && [llength [get_property GENERIC $fs]] != 0} {error "Clear custom generics"}
    }
    set ::VVC_IMPORT_ROOT $root
    source [file join $root 02_sim scripts import_vivado.tcl]
    unset ::VVC_IMPORT_ROOT
    lassign [::vvc_rtl_import::read_filelist $root] ordered expected
    if {[llength $ordered] != 358} {error "Expected 358 production RTL"}
    set seen [::vvc_rtl_import::registered $src [file join $root 00_src] $expected]
    if {[dict size $seen] != 358} {error "Incomplete registration"}
    foreach f [get_files -quiet -of_objects $src] {
        if {[::vvc_rtl_import::is_rtl [get_property NAME $f]] && ![get_property IS_ENABLED $f]} {error "Disabled RTL $f"}
    }
    set tb [file join $root 01_tb TB_VVC_ENCODER_SYSTEM.sv]
    add_files -norecurse -fileset sim_1 $tb
    set_property file_type SystemVerilog [get_files -of_objects $sim $tb]
    set_property top VVC_ENCODER_SYSTEM_TOP $src
    set_property top TB_VVC_ENCODER_SYSTEM $sim
    set_property top_lib xil_defaultlib $sim
    set libs [get_property XPM_LIBRARIES [current_project]]
    if {"XPM_MEMORY" ni $libs} {lappend libs XPM_MEMORY}
    set_property XPM_LIBRARIES $libs [current_project]
    set_property xsim.simulate.runtime {0ns} $sim
    set fname [expr {$scenario eq "FULL_I" ? "original_i.yuv" : ($dataset eq "natural" ? "rush_hour_1080p_10bit_3frames.yuv" : "original_ipp.yuv")}]
    set yuv [file join $root 02_sim vectors verification $fname]
    set pics [expr {$scenario eq "FULL_I" ? 1 : 3}]
    if {[file size $yuv] != 6220800*$pics} {error "Wrong Full HD input size"}
    set run [file join $root logs [format "ENCODER_%s_%s_%s_%s" $scenario $dataset [clock format [clock seconds] -format %Y%m%d_%H%M%S] [clock clicks]]]
    if {[file exists $run]} {error "Run exists"}
    file mkdir $run
    set opts [list -testplusarg TEST=$scenario -testplusarg OUT_DIR=$run -testplusarg YUV_FILE=$yuv -testplusarg CAP_BYTES=8388608]
    set_property xsim.simulate.xsim.more_options $opts $sim
    update_compile_order -fileset sources_1
    update_compile_order -fileset sim_1
    set fd [open [file join $run registered_sources.tsv] w]
    puts $fd "relative_path\tregistered_path"
    foreach p $ordered {puts $fd "[string range $p [expr {[string length $root]+1}] end]\t$p"}
    puts $fd "01_tb/TB_VVC_ENCODER_SYSTEM.sv\t$tb"
    close $fd
    set fd [open [file join $run run_settings.txt] w]
    puts $fd "scenario=$scenario\ndataset=$dataset\npictures=$pics\npart=xcku5p-ffvb676-2-i\nrtl_count=358\nlanes=16\nclock_period_ns=10\ninput=$yuv\nroot=$root\nvivado_version=[version -short]"
    close $fd
    set ::encoder_reg_run $run
    puts "ENCODER_REGRESSION_SETUP_READY OUT_DIR=$run"
    puts "Run python full_hd_check.py prepare --run $run, then launch_simulation; run all"
    return $run
}
