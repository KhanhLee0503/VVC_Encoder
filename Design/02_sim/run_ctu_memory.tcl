# Batch XSim runner. Usage:
# vivado -mode batch -source 02_sim/run_ctu_memory.tcl -tclargs pool ultra /new/output/path
# or: ... -tclargs source block /new/output/path
if {$argc != 3} {error "Usage: pool|source ultra|block NEW_PROJECT_DIRECTORY"}
lassign $argv test backend out
if {$test eq "pool"} {set top TB_CTU_BUFFER_POOL_MIGRATION} elseif {$test eq "source"} {
    set top TB_CTU_ORIGINAL_SOURCE_MEMORY
} else {error "Unknown test $test"}
if {$backend ni {ultra block}} {error "Unknown backend $backend"}
set out [file normalize $out]
if {[file exists $out]} {error "Refusing to overwrite $out"}
set root [file normalize [file join [file dirname [info script]] ..]]
create_project ctu_memory $out -part xcku5p-ffvb676-2-i
set_property target_language Verilog [current_project]
source [file join $root import_vivado.tcl]
set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
source [file join $root 02_sim setup_ctu_memory_tb.tcl]
ctu_memory_tb $top $backend
set_property xsim.simulate.runtime {0ns} [get_filesets sim_1]
launch_simulation
run all
close_sim
close_project
puts "Inspect XSim log for explicit PASS markers; script completion alone is not PASS."
