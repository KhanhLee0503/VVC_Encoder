# vivado -mode batch -source 02_sim/run_transform_tb.tcl -tclargs odd dsp NEW_DIR
if {$argc != 3} {error "Usage: odd|1d|2d dsp|legacy NEW_PROJECT_DIRECTORY"}
lassign $argv test backend out
set tops [dict create odd TB_TRANSFORM_ODD_DSP 1d TB_TRANSFORM_1D_DSP 2d TB_TRANSFORM_2D_DSP]
if {![dict exists $tops $test]} {error "Unknown test $test"}
if {$backend ni {dsp legacy}} {error "Unknown backend $backend"}
set out [file normalize $out]
if {[file exists $out]} {error "Refusing to overwrite $out"}
set root [file normalize [file join [file dirname [info script]] ..]]
create_project transform_tb $out -part xcku5p-ffvb676-2-i
set_property target_language Verilog [current_project]
source [file join $root import_vivado.tcl]
source [file join $root 02_sim setup_transform_tb.tcl]
transform_tb [dict get $tops $test] $backend
set_property xsim.simulate.runtime {0ns} [get_filesets sim_1]
launch_simulation
run all
close_sim
close_project
puts "Check the exact PASS marker, counts, and absence of fatal in XSIM log."
