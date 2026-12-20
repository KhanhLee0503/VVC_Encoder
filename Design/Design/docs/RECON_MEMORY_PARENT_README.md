# H.266/VVC Encoder — CTU input memory candidate

Fixed Full HD 1920x1080, Main10 YUV420, filterless, MTS OFF, unified IME.
361 production SystemVerilog RTL files. Four CTU slots retained.
Primary backend: URAM. BRAM fallback via compile-time define.
Source/model validated, actual HDL simulation/synthesis/timing pending.

## Install
Extract full archive into a new directory and use a new Vivado project
(xcku5p-ffvb676-2-i). Or apply the patch only to the exact OPT-02B parent
UNIFIED_IME_ENCODER.zip. Keep your prior projects, tests and synthesis reports.

From Design:
    python3 tools/check_candidate.py
    python3 tools/check_ctu_memory.py
    python3 tools/check_ctu_memory_model.py

In Vivado Tcl Console (use your actual path):
    source {C:/SystemVerilog/H266_VVC/Design/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    set_property XPM_LIBRARIES {XPM_MEMORY} [current_project]

The importer remains generic/RTL-only; no simulation sources imported.
For directed simulations:
    source {C:/SystemVerilog/H266_VVC/Design/02_sim/setup_ctu_memory_tb.tcl}
    ctu_memory_tb TB_CTU_BUFFER_POOL_MIGRATION ultra
    launch_simulation
    run all

Close simulation, then:
    ctu_memory_tb TB_CTU_ORIGINAL_SOURCE_MEMORY ultra
    launch_simulation
    run all

Repeat the second test with block instead of ultra (close simulation first).
The pool test directly exercises both backends, regardless of project define.
Expected markers (not observed results): CTU_POOL_MIGRATION_PASS,
CTU_ORIGINAL_FULL_HD_PASS, CTU_ORIGINAL_FEED_PASS, CTU_ORIGINAL_FAULT_PASS.

For full-system synthesis choose the correct backend after closing simulation:
    ctu_memory_backend ultra
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]

Use matched synthesis settings. After synthesis:
    open_run synth_1
    report_utilization -file utilization_ctu_memory.rpt
    report_utilization -hierarchical -file utilization_ctu_memory_hierarchical.rpt
    report_timing_summary -file timing_ctu_memory.rpt

Use ctu_memory_backend block for fallback; rerun synthesis on fresh results.
See docs/CTU_INPUT_MEMORY_IMPLEMENTATION.md and docs/VERIFICATION_MATRIX.csv.
Prior IME/metadata/filterless tests remain pending as recorded in status.
Historical parent README retained in docs/CTU_MEMORY_PARENT_README.md.
