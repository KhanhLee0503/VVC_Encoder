# Batch usage: vivado -mode batch -source 02_sim/run_recon_memory.tcl -tclargs local ultra NEW_DIR
if {$argc != 3} {error "Usage: local|edge|above|lifecycle ultra|block NEW_PROJECT_DIRECTORY"}
lassign $argv test backend out
set tops [dict create local TB_RECON_LOCAL_RAM_MIGRATION edge TB_RECON_EDGE_RAM_MIGRATION above TB_RECON_ABOVE_LINE_MIGRATION lifecycle TB_RECON_LOCAL_BANK_LIFECYCLE]
if {![dict exists $tops $test]} {error "Unknown test $test"}
if {$backend ni {ultra block}} {error "Unknown backend $backend"}
set out [file normalize $out]
if {[file exists $out]} {error "Refusing to overwrite $out"}
set root [file normalize [file join [file dirname [info script]] ..]]
create_project recon_memory $out -part xcku5p-ffvb676-2-i
set_property target_language Verilog [current_project]
source [file join $root import_vivado.tcl]
set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
source [file join $root 02_sim setup_recon_memory_tb.tcl]
recon_memory_tb [dict get $tops $test] $backend
set_property xsim.simulate.runtime {0ns} [get_filesets sim_1]
launch_simulation
run all
close_sim
close_project
puts "Inspect named PASS marker and absence of fatal; Tcl completion alone is not PASS."
