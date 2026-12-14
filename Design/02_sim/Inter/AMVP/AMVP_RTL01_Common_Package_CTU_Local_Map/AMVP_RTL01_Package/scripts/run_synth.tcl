# Usage: vivado -mode batch -source scripts/run_synth.tcl -tclargs <FPGA_PART>
if {$argc != 1} { error "Provide the exact target FPGA part as the only argument." }
set root [file normalize [file join [file dirname [info script]] ..]]
cd $root
set fp [open rtl.f r]
set files [list]
foreach line [split [read $fp] \n] {
  if {[string trim $line] ne ""} { lappend files [file join $root [string trim $line]] }
}
close $fp
read_verilog -sv $files
synth_design -top SPATIAL_MV_LOCAL_MEM_TOP -part [lindex $argv 0]
create_clock -name amvp_clk -period 5.000 [get_ports I_CLK]
file mkdir build/synth
report_utilization -hierarchical -file build/synth/utilization.rpt
report_timing_summary -file build/synth/timing_summary.rpt
write_checkpoint -force build/synth/local_map_synth.dcp
