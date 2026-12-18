# H.266/VVC Encoder — unified IME candidate

Fixed Full HD, Main10 YUV420, filterless, MTS OFF, xcku5p-ffvb676-2-i.
360 active SystemVerilog RTL files. OPT-02B source implementation only; not a
verified replacement until directed XSIM and matched synthesis have run.

## Install
Extract the complete archive to a NEW directory (e.g. Design_Unified_IME)
and use a fresh Vivado project. Keep earlier designs, reports and simulations.
Alternatively apply the patch on the exact Syntax Metadata parent; see
docs/UNIFIED_IME_IMPLEMENTATION.md. Avoid overlay on any other baseline.

From the new design root (Python plus NumPy for the architecture model):
    python3 tools/check_candidate.py
    python3 tools/check_unified_ime.py
    python3 tools/check_metadata_integration.py
    python3 tools/check_unified_ime_model.py

Only import RTL using the unchanged generic import_vivado.tcl. In Vivado Tcl:
    source {C:/SystemVerilog/H266_VVC/Design_Unified_IME/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    update_compile_order -fileset sources_1

## Directed simulation
Add the files separately as Simulation Sources, NOT Design Sources:
    01_tb/IME_LEGACY_SYSTOLIC_ARRAY_BANK.sv
    01_tb/TB_IME_UNIFIED_BANK.sv
    01_tb/TB_IME_UNIFIED_TOP.sv

Set TB_IME_UNIFIED_BANK as simulation top, launch behavioral simulation, run all.
Expected: IME_UNIFIED_BANK_PASS complete_jobs=28 completed_sads=30492 aborts=3.
Close simulation, set TB_IME_UNIFIED_TOP as simulation top, run all.
Expected: IME_UNIFIED_TOP_PASS jobs=11 sads=11979 ... fme_stall_edges=77.
These markers are expectations, NOT observed simulation passes.

Use production top VVC_ENCODER_SYSTEM_TOP for matched full synthesis:
    report_utilization -file utilization_unified_ime.rpt
    report_utilization -hierarchical -file utilization_unified_ime_hierarchical.rpt
Optional OOC synth IME_SYSTOLIC_ARRAY_BANK under the same previous settings.
Do not synthesize the legacy testbench bank. Inspect only reachable hierarchy.

Prior filterless / metadata regression commands are retained in
docs/METADATA_PARENT_README.md (substitute new design path). The old
check_filterless.py is a historical baseline checker, not a check of this
new candidate. The user-reported metadata Replay failure remains open.
Run both new IME tests first, close inherited functional gates, then
full system pixel-driven tests, actual decoder reconstruction and area/timing.

See docs/UNIFIED_IME_IMPLEMENTATION.md, docs/UNIFIED_IME_ARCHITECTURE.md,
docs/PROJECT_STATUS.md and docs/VERIFICATION_MATRIX.csv for evidence.
