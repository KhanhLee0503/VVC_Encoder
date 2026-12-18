# Verification run guide (fixed Full HD)

Read ../MASTER_VERIFICATION_SPEC.md and TEST_PLAN.csv first. Execute from Design
root with Python 3. Use a fresh Vivado project, exact part xcku5p-ffvb676-2-i.
Keep the 363-source RTL list and import_vivado.tcl unchanged. The importer only
adds source files; it neither sets the top nor adds simulation or XPM libraries.

    python3 tools/check_candidate.py
    python3 tools/check_verification_baseline.py

Tcl Console (edit only root):
    set root {C:/VVC/Design}
    source $root/import_vivado.tcl
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    set_property XPM_LIBRARIES {XPM_MEMORY} [current_project]
    get_property verilog_define [get_filesets sources_1]
    get_property verilog_define [get_filesets sim_1]
Confirm both define lists have no fallback macros for production. Review
sources_1 paths and sim_1 paths; record tool version and registered files.
Do not use older copied TBs with same basename; create fresh project if unsure.
Save xvlog/xelab/simulate logs separately for each run. Require actual markers
from TEST_PLAN.csv, all specified counts, no fatal/error/timeout. Script return
or initial "run 1000ns" is not PASS. Before next run use close_sim.

## DV-01
    source $root/02_sim/setup_filterless_tb.tcl
    filterless_tb TB_SYNTAX_METADATA_REPLAY
    launch_simulation
    run all

Repeat filterless_tb for TB_FILTERLESS_WRITEBACK, TB_SYNTAX_METADATA_RAM,
TB_FILTERLESS_HLS and TB_SYS01D_TOP_SMOKE if missing current clean evidence.
Optional full writeback stress uses filterless_tb TB_FILTERLESS_WRITEBACK FULL.
Review previous error and final fault markers; a short PASS alone isn't enough.

Other directed tests when missing evidence:
- TB_IME_UNIFIED_BANK: manually add that TB and IME_LEGACY_SYSTOLIC_ARRAY_BANK.sv
  to sim_1 only. TB_IME_UNIFIED_TOP: add that TB only. Choose matching top.
- CTU: source 02_sim/setup_ctu_memory_tb.tcl, then
  ctu_memory_tb TB_CTU_BUFFER_POOL_MIGRATION ultra
  or ctu_memory_tb TB_CTU_ORIGINAL_SOURCE_MEMORY ultra.
  Source memory fallback: same command with block only in separate project.
- Recon: source 02_sim/setup_recon_memory_tb.tcl, then
  recon_memory_tb TB_RECON_LOCAL_RAM_MIGRATION ultra (also BANK_LIFECYCLE,
  EDGE_RAM_MIGRATION, ABOVE_LINE_MIGRATION according to plan).
  Local/lifecycle block in separate project if qualifying fallback.
- Transform: source 02_sim/setup_transform_tb.tcl, then
  transform_tb TB_TRANSFORM_ODD_DSP dsp (also 1D_DSP, 2D_DSP);
  legacy mode separate project only if qualifying fallback.
These helpers select simulation top and add dependencies. Simulation options
from previous tests can persist; inspect/clear xsim.simulate.xsim.more_options
when changing tests (except intentional plusargs). Batch runners supplied for
CTU, recon, transform. Never put legacy fixtures into sources_1.

## DV-02 FULL_I
    source $root/02_sim/scripts/verification/setup_vivado.tcl
    dv_setup FULL_I $root/02_sim/vectors/verification/original_i.yuv
    launch_simulation
    run all
Copy actual simulate.log into $::dv_run printed by helper; save compile and
elaboration logs too. Actual test outputs encoded.266, rtl_recon.yuv,
picture_statistics.csv. DV_CAPTURE_PASS is only capture success.
If stuck, choose existing FIRST_CTU or MULTI_CTU with same one-frame input;
check_short.py supports both together. Prefix is not complete picture.

## DV-03 FULL_IPP
In WSL/terminal from Design:
    python3 02_sim/scripts/verification/generate_input.py 02_sim/vectors/verification/original_ipp.yuv --frames 3
Then Vivado:
    close_sim
    dv_setup FULL_IPP $root/02_sim/vectors/verification/original_ipp.yuv
    launch_simulation
    run all
DV-04 repeats FULL_IPP with 3 frames of natural content, no geometry/QP change.
Keep exact input and hash. The generator's default texture is not guaranteed to
select fractional MV; if coverage failure, select another deterministic source.

## Offline VTM decoder and evidence
For each complete run replace placeholders with actual directory and exact input:
    python3 02_sim/scripts/verification/make_run_manifest.py --run logs/ACTUAL --scenario FULL_I --input 02_sim/vectors/verification/original_i.yuv --vivado-version 'ACTUAL'
    python3 02_sim/scripts/verification/evaluate.py --run logs/ACTUAL --original 02_sim/vectors/verification/original_i.yuv --decoder /path/to/qualified/DecoderApp --sim-log logs/ACTUAL/simulate.log
For IPP use FULL_IPP and exact three-frame input in both commands.
The generator and evaluator are inherited, not altered at DV-00. VTM-24.0
qualified binary not bundled; record hash/version/config and check option support.
Review decoder.log and header/POC/reference conformance manually, besides evaluator
zero mismatch result. Keep verification_summary.json, performance_summary.csv,
binary/source provenance, actual source registration, input/output hashes and logs.
Record results in TEST_PLAN.csv copy or external run ledger; do not rewrite
immutable source/TB manifest. To increase capture only, set CAP_BYTES plusarg
up to 67108864 as documented; no RTL capacity changes.
