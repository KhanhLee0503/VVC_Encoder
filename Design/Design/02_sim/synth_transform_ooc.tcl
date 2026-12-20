# vivado -mode batch -source 02_sim/synth_transform_ooc.tcl -tclargs TQ_DCT2_ODD_MCM_32 dsp NEW_DIR
if {$argc != 3} {error "Usage: LEAF_MODULE dsp|legacy NEW_REPORT_DIRECTORY"}
lassign $argv top backend out
set dirs [dict create TQ_DCT2_ODD_MCM_16 forward TQ_DCT2_ODD_MCM_32 forward TQ_IDCT2_ODD_MCM_16 inverse TQ_IDCT2_ODD_MCM_32 inverse]
if {![dict exists $dirs $top] || $backend ni {dsp legacy}} {error "Unknown leaf or backend"}
set root [file normalize [file join [file dirname [info script]] ..]]
set out [file normalize $out]
if {[file exists $out]} {error "Refusing to overwrite $out"}
file mkdir $out
set part xcku5p-ffvb676-2-i
set leaf [file join $root 00_src [dict get $dirs $top] ${top}.sv]
set shared [file join $root 00_src forward TQ_ODD_DSP_CORE.sv]
if {$backend eq "legacy"} {
    read_verilog -sv -define VVC_TRANSFORM_LEGACY_MCM [list $shared $leaf]
} else {
    read_verilog -sv [list $shared $leaf]
}
set xdc [file join $out clock.xdc]
set fh [open $xdc w]
puts $fh {create_clock -name I_CLK -period 5.000 [get_ports I_CLK]}
close $fh
read_xdc $xdc
synth_design -mode out_of_context -top $top -part $part
report_utilization -hierarchical -hierarchical_depth 0 -hierarchical_min_primitive_count 0 -file [file join $out utilization.rpt]
report_timing_summary -file [file join $out timing.rpt]
set dsp_cells [get_cells -hierarchical -quiet -filter {REF_NAME == DSP48E2}]
set fp [open [file join $out dsp_count.txt] w]
puts $fp "module=$top backend=$backend DSP48E2=[llength $dsp_cells]"
close $fp
write_checkpoint -force [file join $out synthesized.dcp]
