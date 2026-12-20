# H.266/VVC Filterless Encoder — BRAM metadata integration candidate

Fixed Full HD, Main10, YUV420, I/P, MTS OFF, all in-loop filters OFF.
Target xcku5p-ffvb676-2-i. Core RTL implemented, but real Vivado tests pending.

**Install in a NEW Design directory and NEW Vivado project.** Do not overlay old
DBF ON directory: 46 RTL files deliberately removed. Preserve old project,
archives, test logs and DCPs. This package includes 358 SV, 00_src/encoder.f,
unchanged universal RTL-only import, affected TBs, system verification scripts,
input vector, specifications and host model evidence.

## 1. Verify and import RTL only

From Design root: python3 tools/check_candidate.py, python3 tools/check_metadata_integration.py, then python3 tools/check_filterless.py.
Vivado Tcl Console (new KU5P project):

    source {C:/SystemVerilog/H266_VVC/Design_Metadata/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    update_compile_order -fileset sources_1

Check no active sources originate from the old directory. Do not import simulation
files into sources_1. Do not use old DBF ON PPS expected values.

## 2. Directed tests

Add the following files as Simulation Sources manually (or separate helper below).
Select listed simulation top; run behavioral simulation and run all.

0. TB_SYNTAX_METADATA_RAM, then TB_SYNTAX_METADATA_REPLAY (run all separately). See docs/SYNTAX_METADATA_IMPLEMENTATION.md.
1. TB_FILTERLESS_HLS — expected FILTERLESS_HLS_PASS headers=7.
2. TB_FILTERLESS_WRITEBACK — expected FILTERLESS_SHORT_PASS then FILTERLESS_WRITEBACK_PASS;
   run again with +FULL using XSim testplusarg FULL to cover both complete surfaces.
3. TB_SYS01D_TOP_SMOKE — old unchanged smoke, re-run on candidate.
4. TB_VVC_ENCODER_SYSTEM — FIRST_CTU then MULTI_CTU (see below).
All names above are expected markers; none are actual XSIM PASS yet.

Optional unit setup helper:

    source {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/setup_filterless_tb.tcl}
    filterless_tb TB_FILTERLESS_HLS
    launch_simulation
    run all
    close_sim
    filterless_tb TB_FILTERLESS_WRITEBACK
    launch_simulation
    run all
    close_sim
    filterless_tb TB_FILTERLESS_WRITEBACK FULL
    launch_simulation
    run all

## 3. System pixel-driven checks

    close_sim
    source {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/scripts/verification/setup_vivado.tcl}
    dv_setup FIRST_CTU {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/vectors/verification/original_i.yuv}
    launch_simulation
    run all
    close_sim
    dv_setup MULTI_CTU {C:/SystemVerilog/H266_VVC/Design_Metadata/02_sim/vectors/verification/original_i.yuv}
    launch_simulation
    run all

Save actual simulate.log in each printed OUT_DIR. FIRST_CTU must include
FILTERLESS_CTU_WRITEBACK_PASS id=0 cumulative_rows=6144;
MULTI_CTU must include ids 0,1,2 cumulative 6144/12288/18432; plus old DV01_SHORT_PASS.
Do not use old short logs. Run check_short.py with both actual run directories.
Full I/IPP supported using same TB; use evaluate.py and qualified VTM decoder after full
capture. See docs/VERIFICATION_ENVIRONMENT.md. Prefix results are not valid streams.

## 4. Synthesis area checkpoint

After unit/top tests, synthesize same device/settings as old baseline, without DBF modules.
From open synthesized design:

    report_utilization -file utilization_metadata_optimized.rpt
    report_utilization -hierarchical -file utilization_metadata_optimized_hierarchical.rpt

Send both reports. Compare to old AREA-01; no projected numbers are measured.
Compare to parent Filterless report; next is OPT-01C resource/equivalence gates, then remaining hierarchy optimization.
Do not claim 1080p30, FPGA fit or decoder conformance yet.

Host model validation (not simulation): logs/HOST_VALIDATION.log and HEADER_MODEL_TRACE.log.
Architecture, source inventory/delta, frozen spec and verification status: docs/.
