# DV-02A — Full HD I-picture End-to-End Testbench Audit & Preparation

**Status (2026-12-17): PREPARATION PASS_HOST; FULL_I RTL simulation and VTM decode NOT_RUN.**
Production baseline: VVC_ENCODER_CLEAN02.zip, SHA-256
`fc08381a4f6b5b209a9af5595963d89af8e047da99e1bdfa925499b9589d2576`.
346 production RTL, 42 simulation SV; every frozen file unchanged (411 verified).
No new HDL, no changes to the filelist, Master Hardware Specification, importer,
original YUV or previously qualified testbench. No Small Picture test.

## Quick start (Vivado on Windows, Python 3 on Windows or WSL)

1. Extract this full archive into a **new** Design directory, or overlay the
   verification-only add-on on the exact CLEAN02 extracted Design root.
   Do not overlay full archive on a pre-CLEAN02 tree. Existing CLEAN02 project
   may be reused only if every registered source points to this exact tree.
   Use paths without spaces for XSim plusargs.
2. From Design root, run:

   ```text
   python tools/check_verification_baseline.py
   python 02_sim/scripts/dv02a/audit_full_i.py
   ```

   On WSL use python3. Both commands must pass. This is host static/model
   evidence, not HDL simulation.
3. Create/open an RTL project targeting xcku5p-ffvb676-2-i. Use Tcl Console,
   substituting your actual directory:

   ```tcl
   source {C:/Users/KHANH/H266_VVC_Encoder/Design/import_vivado.tcl}
   source {C:/Users/KHANH/H266_VVC_Encoder/Design/02_sim/scripts/dv02a/setup_full_i.tcl}
   dv02a_setup
   ```

   Expected preflight: 346 RTL sources, real XPM_MEMORY, top
   VVC_ENCODER_SYSTEM_TOP, simulation top TB_VVC_ENCODER_SYSTEM, no fallback
   defines, no other simulation files. If stale registrations exist, remove
   the registrations (not disk files) or use a clean project. No need for
   AXI Interconnect or physical DDR4 MIG at behavioral simulation stage.
   DV-02A helper does NOT change import_vivado.tcl or import simulation files
   into sources_1. Tcl prints the unique OUT_DIR. Keep default XSim settings
   (no user force/stimulus override; no custom compile/elaborate options).
4. In a command prompt at Design root, use that exact directory
   (not the literal example):

   ```text
   python 02_sim/scripts/dv02a/full_i.py prepare --run "logs/DV02A_FULL_I_<actual_suffix>"
   ```

   Requires no existing capture. This pins frozen hashes, input, settings,
   source paths and Vivado version. Do not edit files/settings afterwards.
5. Back in Vivado Tcl Console:

   ```tcl
   launch_simulation
   run all
   ```

   The test starts at time zero (0 ns runtime property); don't stop at a fixed
   elapsed time or restart into the same OUT_DIR. It may be slow; don't log all
   signals recursively. Default seed 5bcd1234, max 500,000,000 cycles, watchdog
   10,000,000 no-progress cycles. Capture cap 8 MiB; on explicit capture-cap
   failure only, use new run e.g. `dv02a_setup 67108864` (64 MiB); optional trace
   `dv02a_setup 8388608 1` for debug. No partial-picture decoder qualification.
   Expect 135 CTU coverage, retire and writeback markers, then:
   `DV_CAPTURE_PASS scenario=FULL_I pictures=1 -- decoder checker still required`.
   If fatal, preserve failing simulate.log and waveform, do not decode partial output.
6. Copy the actual XSim `simulate.log` (usually under
   project.sim/sim_1/behav/xsim) to OUT_DIR as simulate.log. Also keep
   elaborate.log, compile/xvlog logs and, where applicable, warnings for review.
   Use raw log—not a hand-entered PASS transcript or a prior run's log.
7. Use built, trusted **VTM-24.0 DecoderApp** (not EncoderApp; binary not
   included). If you already have the official VTM checkout, capture
   `git -C /path/to/VTM describe --tags --always`, `git -C /path/to/VTM rev-parse HEAD`
   and `git -C /path/to/VTM status --short`. Confirm checkout/tag VTM-24.0,
   no decoder behavioral modifications, actual version banner 24.0.
   Build from that checkout if DecoderApp is absent. The exact build layout
   depends on OS/build type. Do not substitute a different VTM version or replay
   software-produced bitstream. Decoder can be Windows .exe with Windows Python,
   or native WSL executable with Python 3 and /mnt/c/... paths.
8. Run from Design root (replace example paths/revision with actual ones):

   ```text
   python 02_sim/scripts/dv02a/full_i.py evaluate --run "logs/DV02A_FULL_I_<actual_suffix>" --decoder "C:/VTM/bin/DecoderApp.exe" --decoder-revision "VTM-24.0 <actual-commit>"
   ```

   The script invokes DecoderApp -b encoded.266 -o decoder_recon.yuv
   --OutputBitDepth=10, captures decoder.log and binary hash. The source revision
   argument is a user declaration, not remote source attestation. Strict decoder
   banner/POC/warning check may reject a differently formatted log; preserve it
   and review, don't edit it to force PASS. Failed evaluation writes a reason
   when post-provenance gates fail. Do not reuse the evaluator on the same
   evidence folder (preserve it; clone to a review copy or generate new run).
9. Submit entire OUT_DIR plus source tag/commit and compile/elaborate logs.
   Automatic clean equal-sample result is marked PASS_AUTOMATED_PENDING_LOG_REVIEW.
   Human review of actual decoder log/source identity, actual project binding
   and any compile warnings is still required for DV-02 functional closure.
   On decoder error or first mismatch, isolate and repair only the demonstrated
   fault; production RTL remains unchanged here.

## Required artifacts / checks

| Artifact | Expected |
|---|---|
| run_settings.txt, registered_sources.tsv, run_manifest.json | FULL_I, 346 exact production paths + one TB; pinned input/hash, no defines |
| simulate.log | Clean capture; 135 sequential CTU coverage/retire/writeback markers and one final picture marker |
| encoded.266 | Real AXI WSTRB-filtered captured bytes, actual descriptor byte count, SPS/PPS/IDR [15,16,8] |
| rtl_recon.yuv | Compact Y/Cb/Cr LE16, 6,220,800 bytes; actual committed DDR writes |
| picture_statistics.csv | One I, CTU 135 verified in log, start/end/cycles, NAL/byte count, slot/base |
| decoder.log, decoder_recon.yuv | VTM 24.0, one POC 0 I-slice, no error/warning; 6,220,800 bytes |
| verification_summary.json | 3,110,400 pixels/samples, zero mismatches in all planes; first divergence on mismatch |
| performance_summary.csv | Estimated FPS at 100/150/200 MHz, raw 10-bit compression ratio; provisional until review |

No PSNR target, no QP sweep and no Small Picture. Estimated FPS is based on
host accept to public descriptor valid; not achieved Fmax. Compression uses
31,104,000 raw information bits / actual Annex B bits (not LE16 storage bytes).
The existing generic scripts under verification/ were not changed; the DV02A
scripts are the current FULL_I flow. Earlier FULL_IPP flow needs separate review.
