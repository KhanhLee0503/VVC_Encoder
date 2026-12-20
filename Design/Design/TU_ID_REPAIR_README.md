# TU ID repair — installation and targeted regression

Use either the complete candidate (Design directory) OR the patch on a copy of
the exact CLEAN02 + DV02A + DV03A prepared baseline. Prefer the complete archive
if uncertain. Never overlay a live project indiscriminately or overwrite old
simulation evidence. Do not add verification-only RTL to production sources.
See docs/TU_ID_LIFECYCLE_REPAIR.md for audit and limitations.
346 production RTL, 45 simulation SV files, 419 frozen inputs.

## A. Small targeted tests first
1. Close simulation. Add/replace production source
   00_src/prediction/PARTITION_COMPONENT_JOB_GENERATOR.sv (the only RTL edit).
   In a fresh project use the unchanged root import_vivado.tcl; set production
   top VVC_ENCODER_SYSTEM_TOP and default options/part xcku5p-ffvb676-2-i.
2. Add the following three SV into Simulation Sources (not Design Sources).
   Select one simulation top at a time and run behavioral simulation / run all.
   XPM_MEMORY required for test 3; default URAM/BRAM/DSP profile.
   - TB_TU_ID_LIFECYCLE: TU_ID_LIFECYCLE_PASS cus=100000 jobs=300000 wraps=4 ... fault_recovery=2
   - TB_TU_ID_DESCRIPTOR_BOUNDARY: TU_ID_DESCRIPTOR_BOUNDARY_PASS tus=12 coeff_reads=48 stale_rejected=1 overflow_rejected=1
   - TB_TU_ID_RESIDUAL_ADMISSION: TU_ID_RESIDUAL_ADMISSION_PASS legal=4 rejected=2
   Any fatal or missing marker is FAIL. Send the full log for the specific test;
   do not run a long full encoder case while a small test fails.
3. Recommended TB_SYNTAX_METADATA_REPLAY (existing, targeted smoke of metadata).
   Require previous positive/fault acceptance markers, no fatal.
4. Do not expect TB_TU_ID_EXHAUSTION to PASS on the repaired RTL. That is a
   historical fault-reproduction witness for the old RTL, superseded here.
   Remove its simulation registration if present.

Optional host identity check, from Design:
    python3 tools/check_tu_id_repair.py
    python3 02_sim/scripts/dv03a/selftest_full_ipp.py

## B. Full I/P/P after all new tests pass
Use new TB_VVC_ENCODER_SYSTEM.sv (it now monitors TU IDs). In a fresh Vivado
project register source paths from this Design folder rather than stale Vivado
imported copies. Remove other simulation file registrations from sim_1 for this
specific setup, without deleting disk files.
Set up in Vivado Tcl Console, substitute actual Design path:

    source {C:/SystemVerilog/H266_VVC/Design/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    source {C:/SystemVerilog/H266_VVC/Design/02_sim/scripts/dv03a/setup_full_ipp.tcl}
    dv03a_setup

Default TRACE=0; no recursive waveform collection. A unique
logs/DV03_TU_ID_FULL_IPP_* folder is printed. Before launching, prepare in WSL:

    cd /mnt/c/SystemVerilog/H266_VVC/Design
    RUN=logs/DV03_TU_ID_FULL_IPP_REPLACE_WITH_ACTUAL_FOLDER
    python3 02_sim/scripts/dv03a/full_ipp.py prepare --run "$RUN"

Require DV03A_PREPARE_PASS. Then in Vivado:

    launch_simulation
    run all

No reset between pictures. Expect:
    DV_TU_ID_WRAP_PASS ordinal=21845 pic=2 ctu=14 base=0000
    DV_CAPTURE_PASS scenario=FULL_IPP pictures=3

The first wrap position follows the previous run's measured prefix CU counts,
and is a prediction, not a hardcoded forcing. Additional wraps may occur. New
checker requires every wrap consistent with actual completed CTU CU counts.
Preserve actual simulate.log, compile/elab log, encoded.266, picture_statistics.csv,
rtl_recon.yuv (18,662,400 bytes) and pre-run provenance. Copy simulate.log from
the active .sim/sim_1/behav/xsim folder to RUN. Do not reuse the old failed log.

## C. Evaluate
Use a clean known VTM-24.0 build; adjust actual decoder path:

    VTM="$HOME/H266_VVC/VTM_trace"
    python3 02_sim/scripts/dv03a/full_ipp.py evaluate --run "$RUN" \
      --decoder "$VTM/bin/DecoderAppStatic" \
      --decoder-revision "$(git -C "$VTM" rev-parse HEAD)"

Send simulate.log, verification_summary.json, decoder.log, drift_summary.csv,
performance_summary.csv and picture_statistics.csv. Capture PASS is not final
signoff: zero mismatch with VTM decoder reconstruct remains required. No small
picture, forced reset, guard relaxation or new RTL feature.
