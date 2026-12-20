# H.266/VVC Encoder — Reconstruction memory candidate
OPT-04B; fixed Full HD 1920x1080, Main10 YUV420, filterless, MTS OFF.
362 production SV files. Four original CTU slots, two reconstruction banks retained.
URAM-first local memory, BRAM H/V/Above, local BRAM fallback.
Host checks only; actual HDL simulation/synthesis/timing pending.

## Install
Extract full archive into a new folder and create/open a new Vivado project
(target xcku5p-ffvb676-2-i); alternatively apply patch to exact OPT-03B parent
CTU_INPUT_MEMORY_ENCODER.zip, not an earlier baseline. Retain previous projects.
Before/after: python3 tools/check_candidate.py
From new Design: python3 tools/check_recon_memory.py
               python3 tools/check_recon_memory_model.py

Vivado Tcl (adjust absolute path):
    source {C:/SystemVerilog/H266_VVC/Design/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    set_property XPM_LIBRARIES {XPM_MEMORY} [current_project]
    source {C:/SystemVerilog/H266_VVC/Design/02_sim/setup_recon_memory_tb.tcl}

For each test, use matching command then launch_simulation; run all; close_sim.
    recon_memory_tb TB_RECON_LOCAL_RAM_MIGRATION ultra
    recon_memory_tb TB_RECON_LOCAL_RAM_MIGRATION block
    recon_memory_tb TB_RECON_EDGE_RAM_MIGRATION ultra
    recon_memory_tb TB_RECON_ABOVE_LINE_MIGRATION ultra
    recon_memory_tb TB_RECON_LOCAL_BANK_LIFECYCLE ultra
    recon_memory_tb TB_RECON_LOCAL_BANK_LIFECYCLE block

Expected PASS markers: RECON_LOCAL_RAM_MIGRATION_PASS,
RECON_EDGE_RAM_MIGRATION_PASS, RECON_ABOVE_LINE_MIGRATION_PASS,
RECON_LOCAL_BANK_LIFECYCLE_PASS. These have *not* been observed here.
Batch example:
    vivado -mode batch -source 02_sim/run_recon_memory.tcl -tclargs local ultra ./new_proj
For synthesis restore default:
    recon_memory_backend ultra
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    update_compile_order -fileset sources_1
Run Synthesis, then:
    open_run synth_1
    report_utilization -hierarchical -hierarchical_depth 0 -hierarchical_min_primitive_count 0 -file utilization_recon_memory_hierarchical.rpt
    report_timing_summary -file timing_recon_memory.rpt
Check four new reconstruction URAM and nominal 16 new BRAM36; actual mapping can differ.
The backend define only controls reconstruction local memory, not CTU input.
Keep actual synthesis settings matched to previous reports. No extra test imports in
generic import_vivado.tcl. Do not overwrite old Vivado copied RTL registrations.
Next test existing filterless writeback/HLS, real reference/intra and first/multi CTU,
inherited tests and real full I/P/P decoder agreement. See docs/RECON_REFERENCE_MEMORY_IMPLEMENTATION.md.
