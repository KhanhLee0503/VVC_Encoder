> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

> Current DV-02A checkpoint (2026-12-17): host preparation complete on CLEAN02, 346 production RTL + 42 simulation SV, frozen files unchanged. Use DV02A_README.md and docs/verification/DV02A_AUDIT.md for FULL_I. Real simulation and VTM decode NOT_RUN. No Small Picture or RTL patch. Older counts and execution instructions below are historical.

> RTL-CLEAN-02 candidate: see RTL_CLEAN_02_README.md at Design root for current counts, paths and pending closure. Historical counts below refer to DV-00/DV-01.

# Current checkpoint — DV-01 reported PASS (2026-12-17)

The user confirms all targeted testbenches PASS, explicitly including HLS Writer
and Syntax Replay. Read docs/verification/DV01_REGRESSION_STATUS.md and updated
TEST_PLAN.csv / EVIDENCE_REGISTER.csv; these supersede stale pending DV-01 text
below. Proceed to DV-02 FULL_I on the unchanged DV-00 baseline. Evidence status
is USER_REPORTED_PASS (no per-test raw log or alternate backend configuration).
Full I/P/P decoder qualification is not yet demonstrated. No RTL changes.

---

# DV-00 current verification authority — 2026-12-17

The revised short roadmap is defined in docs/MASTER_VERIFICATION_SPEC.md and
docs/verification/TEST_PLAN.csv (paths relative to Design). Read those FIRST;
they supersede prior milestone ordering and stale test counts below. Baseline:
DSP_TRANSFORM_ENCODER OPT-05B, exactly 363 RTL files, all production RTL unchanged.
Latest TB ready signal repair included. DV-00 static PASS only; functional gates
remain pending. User-reported PASS kept separate from exact run evidence.
Fixed Full HD only, no Small Picture testing, no QP sweep. Next DV-01 targeted
fast gates, then DV-02 FULL_I, DV-03 FULL_IPP, DV-04 natural FULL_IPP and sign-off.
First/multi CTU only debug. Use tools/check_verification_baseline.py before
Vivado. Current ledger docs/verification/EVIDENCE_REGISTER.csv; earlier evidence
and reports preserved. No RTL changes, no relaxed gates. The following content
is retained as historical context; where conflicting current spec takes priority.

---

# H.266/VVC Encoder — DSP odd transform candidate (OPT-05B)
Fixed 1920x1080 Main10 YUV420, MTS OFF, filterless, target KU5P.
363 RTL SV files. Four leaf modules replaced, one shared DSP core added;
358 other SV unchanged. All frozen coding and memory contracts retained.
No simulator/synthesis available in host execution environment.

## Install
Extract Full Encoder into a NEW Design directory. Patch archive has Design/
root; overlay only exact OPT-04B RECON_REFERENCE_MEMORY_ENCODER.zip baseline
(or same RTL plus previously supplied TB fixes). Verify parent RTL hashes
against docs/TRANSFORM_PARENT_SOURCE_SHA256.json before overwriting files.
Preserve local user modifications and previous projects.
    python3 tools/check_candidate.py
    python3 tools/check_transform.py
    python3 tools/check_transform_model.py
The historical check_recon_memory.py and earlier milestone checks target
their original snapshots, not this newer RTL hash set.

## Vivado
Use same device, constraints and settings as prior report.
    source {C:/SystemVerilog/H266_VVC/Design/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    source {C:/SystemVerilog/H266_VVC/Design/02_sim/setup_transform_tb.tcl}

Run these individually: close_sim between launches; inspect the named PASS
marker and absence of fatal, not just successful launch.
    transform_tb TB_TRANSFORM_ODD_DSP dsp
    launch_simulation
    run all
    close_sim

    transform_tb TB_TRANSFORM_1D_DSP dsp
    launch_simulation
    run all
    close_sim

    transform_tb TB_TRANSFORM_2D_DSP dsp
    launch_simulation
    run all
    close_sim

Optional but recommended: verify explicit fallback.
    transform_tb TB_TRANSFORM_ODD_DSP legacy
    launch_simulation
    run all
    close_sim

Restore DSP before synthesis:
    transform_backend dsp
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    update_compile_order -fileset sources_1
Run Synthesis, then:
    open_run synth_1
    report_utilization -hierarchical -hierarchical_depth 0 -hierarchical_min_primitive_count 0 -file utilization_dsp_transform_hierarchical.rpt
    report_timing_summary -file timing_dsp_transform.rpt

For isolated OOC, run from Design:
    vivado -mode batch -source 02_sim/synth_transform_ooc.tcl -tclargs TQ_DCT2_ODD_MCM_32 dsp ./ooc_f32_dsp
    vivado -mode batch -source 02_sim/synth_transform_ooc.tcl -tclargs TQ_DCT2_ODD_MCM_32 legacy ./ooc_f32_legacy
Repeat for F16/I16/I32. Every output directory must be new.
The scripts request DSP inference, not guarantee physical mapping.
Expected top-level PASS markers: TRANSFORM_ODD_DSP_PASS,
TRANSFORM_1D_DSP_PASS, TRANSFORM_2D_DSP_PASS (not observed yet).
See docs/DSP_TRANSFORM_IMPLEMENTATION.md for exact contract and evidence.
