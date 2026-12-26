# AGENTS.md — H.266/VVC Encoder

Current revision: DOC-REFRESH-01, 2026-12-25. Documentation checkpoint only, not a new RTL release.

## Start here
Read PROJECT_CONTEXT.md, README.md (Library copy: ENCODER_WORKSPACE_README.md), VVC_SOURCE_BASELINES.md, VVC_CURRENT_EVIDENCE.md and VVC_NEXT_STEPS.md. Before editing, verify exact source, filelist, parameter overrides, TB, input/config and evidence. Archived Design directories have historical scope/status; retain their build-specific contracts but do not use stale milestone ordering or source counts as current authority. User's latest explicit choices and actual RTL take priority; flag discrepancies. Do not run a historical hash checker against another candidate and call the mismatch a regression.

## Frozen scope / priorities
- Fixed Full HD 1920x1080, YUV420 10-bit stored in 16-bit LE; CTU128 (135/frame), single tree QT/BT/TT, luma CU sides 8/16/32, max MTT depth 3, A2-BQT boundary policy, TU=CU.
- Low-delay I/P, single previous L0, uni-pred AMVP-only, IME full search ±16, SAD-only quadratic FME quarter-pel, normative MC with replicated boundaries. No additional coding tools without approval.
- DCT-II / inverse DCT-II only, production MTS=0, LFNST/transform skip/SBT/ISP/joint CbCr OFF. Fixed baseline QP Y/Cb/Cr 22/23/24 (prime 34/35/36). Runtime QP support and actual removal of legacy MTS logic are not demonstrated.
- Filterless DBF/SAO/ALF/CC-ALF/LMCS OFF. Preserve mandatory syntax even if a tool never selected.
- 1080p30 primary target, 1080p60 stretch; 200 MHz hypothetical for cycle comparison, not achieved. Thesis currently excludes physical implementation/synthesis/timing reports. Prioritize remaining FULL_I mismatch → FULL_IPP → documented JVET case, then matched performance optimization.

## Workflow
- SystemVerilog RTL only. Preserve interfaces, reset, ready/valid, ownership and cycle contracts unless approved design/correctness change. Smallest isolated patch, no gratuitous reformatting.
- Style: uppercase module/file names, PARA_ constants, I_/O_ ports, r_ registers, w_ wires, ST_ states, two-space indent, English comments, always_ff/nonblocking, always_comb/blocking, deterministic defaults, no casex. Three-process FSM preferred.
- Posedge-only TB. Sample accepted transfer (valid && ready) at rising edge before NBA; #1 for settled checks and next-cycle stimulus. No negedge stimulus or counting valid alone. Keep payload stable when stalled; respect reset and coordinated AXI drain/fault behavior.
- Production top VVC_ENCODER_SYSTEM_TOP. Design/00_src/encoder.f is canonical source membership. TB under 01_tb, scripts/vectors under 02_sim, logs under unique output folders. Import RTL only, simulation files in sim_1. Use candidate-specific setup Tcl.
- Fresh Vivado project or clean registrations; inspect exact source paths and compile order, resolve duplicate modules (especially INTRA_PREDICTION_ENGINE). Close simulation before replacing sources. Vivado copied source may differ from downloaded source. DEBUG_LANES checks the build; actual PARA_NATIVE_LANES override sets it.
- Windows Vivado/XSIM for local authoritative simulation, WSL/Python for data checking and VTM. Verify tool availability. Never claim HDL simulation, timing or synthesis from static/model fixtures.
- Preserve user local changes and archived evidence. Do not silently merge SYS-PERF into functional candidate. Keep video digest, frame count, actual lane/QP/IDTV settings, source hash, backend and full logs. Do not weaken tests, inject golden data into DUT, fake PASS or label truncated stream decoder-valid.
- Compare actual unfiltered RTL recon with VTM-24.0 decoder output of the **same new RTL bitstream**; never compare to independent VTM encode or assume old decoder output is a golden oracle for a changed encode. Golden payload replay, policy/arith PASS and decode exit are not full recon signoff.

## Deliverables
Report scope, source paths/identity, changes, exact commands, observed results, blockers and unrun gates. Provide complete patches/TBs and filelist updates when needed; record approved decisions and new source hashes. Update evidence/roadmap only on real results. Distinguish USER_REPORTED_PASS, LOCAL_OFFLINE_PASS, STATIC_ONLY, FAIL, OPEN, NOT_RUN. Never claim real-time, physical resources, BD-rate, PSNR or conformance without matching evidence.
