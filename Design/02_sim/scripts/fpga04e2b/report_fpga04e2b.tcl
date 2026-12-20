# Source only with the newly synthesized (patched) OOC IP design open.
# This creates an analysis clock only if the IP clock is currently unconstrained.
if {![info exists ::VVC_FPGA04E2B_REPORT_DIR]} {
    set ::VVC_FPGA04E2B_REPORT_DIR [file normalize ./FPGA04E2B_REPORTS]
}
set dir $::VVC_FPGA04E2B_REPORT_DIR
file mkdir $dir
set port [get_ports I_CLK]
set clocks [get_clocks -quiet -of_objects $port]
if {[llength $clocks]==0} {create_clock -period 5.000 -name vvc_ooc_clk $port}
set clocks [get_clocks -quiet -of_objects $port]
if {[llength $clocks]!=1 || abs([get_property PERIOD [lindex $clocks 0]]-5.0)>0.0001} {
    error "Expected exactly one 5 ns clock on I_CLK; inspect existing constraints"
}
report_drc -checks [get_drc_checks LUTLP-1] -file [file join $dir combinational_loops.rpt]
check_timing -verbose -file [file join $dir timing_check.rpt]
report_clocks -file [file join $dir clocks.rpt]
report_timing_summary -file [file join $dir timing_summary.rpt]
report_utilization -file [file join $dir utilization.rpt]
report_utilization -hierarchical -file [file join $dir utilization_hierarchical.rpt]
report_timing -max_paths 30 -file [file join $dir critical_paths.rpt]
write_checkpoint -force [file join $dir vvc_post_synth_fpga04e2b.dcp]
