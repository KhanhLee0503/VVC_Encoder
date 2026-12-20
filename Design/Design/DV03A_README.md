> **Current checkpoint — TU ID repair candidate (2026-12-18).** CLEAN02 + DV02A + DV03A parent: 346 production RTL; exactly one RTL file changed. 45 simulation SV files; 419 frozen inputs. Parent FULL_IPP failed in P2 CTU14; user reproduced allocator exhaustion. Static/model checks PASS; three new XSim tests and FULL_IPP re-run pending. DV02 reconstruction mismatch remains OPEN. Current authority: TU_ID_REPAIR_README.md and docs/TU_ID_LIFECYCLE_REPAIR.md; prior sections below are historical where inconsistent. No functional or implementation signoff.

# DV-03A — Full HD I/P/P verification preparation
Status: PREPARED / HOST CHECKS PASS; actual XSim and VTM I/P/P execution pending.

## Installation
Extract this add-on into the **existing DV02A-prepared CLEAN02 Design directory** (the directory with 00_src, 01_tb, 02_sim, tools, docs and import_vivado.tcl). Do not overwrite or mix any production sources. This add-on has no RTL or TB changes. If the baseline checker is missing, restore the DV02A-prepared baseline first. Keep old logs separate.

## 1. Open a fresh Vivado project
Target xcku5p-ffvb676-2-i, no custom defines, default RAM/DSP implementations. With the existing universal source-only importer, in Vivado Tcl Console:
```tcl
source {C:/SystemVerilog/H266_VVC/Design/import_vivado.tcl}
source {C:/SystemVerilog/H266_VVC/Design/02_sim/scripts/dv03a/setup_full_ipp.tcl}
dv03a_setup
```
Replace the root with the actual path (no spaces). The setup checks exactly 346 registered production RTL paths, enables XPM_MEMORY, registers the existing TB_VVC_ENCODER_SYSTEM, selects FULL_IPP, and prints a unique OUT_DIR under logs. Do not reuse an older simulation or imported copies. If another simulation source is registered, remove its project registration (not files on disk) or use a fresh project.
Default trace is OFF; capacity is 8 MiB per picture. Do not use trace during normal verification.

## 2. Before launching simulation, create provenance manifest
In WSL:
```bash
cd /mnt/c/SystemVerilog/H266_VVC/Design
RUN=logs/DV03A_FULL_IPP_REPLACE_WITH_ACTUAL_FOLDER
python3 02_sim/scripts/dv03a/full_ipp.py prepare --run "$RUN"
```
Require DV03A_PREPARE_PASS. No simulation artefacts may exist yet. The manifest checks 411 frozen inputs and original_ipp.yuv; preserve it. Do not change files, settings or plusargs between prepare and launch.

## 3. Simulate in Vivado
```tcl
launch_simulation
run all
```
Expect 405 total CTUs and three picture capture markers, then DV_CAPTURE_PASS scenario=FULL_IPP pictures=3. This is capture evidence, not the decoder or reconstruction gate. Wait for completion (Full HD P can be very expensive); do not reset/restart between pictures. Copy actual XSim simulate.log from the current project's .sim/sim_1/behav/xsim directory into OUT_DIR. Preserve compile/elaboration logs as well.
OUT_DIR must contain encoded.266, rtl_recon.yuv, picture_statistics.csv, simulate.log, run_settings.txt, registered_sources.tsv, run_manifest.json. Full reconstructed file must be 18,662,400 bytes.

## 4. Decode, compare and measure in WSL
Use a VTM 24.0 decoder built from a known source revision. Confirm tag, revision, git status and binary path on your machine. Example (adjust paths):
```bash
VTM="$HOME/H266_VVC/VTM_trace"
git -C "$VTM" describe --tags --always
git -C "$VTM" status --short
git -C "$VTM" rev-parse HEAD
DEC="$VTM/bin/DecoderAppStatic"
python3 02_sim/scripts/dv03a/full_ipp.py evaluate --run "$RUN" \
  --decoder "$DEC" --decoder-revision "$(git -C "$VTM" rev-parse HEAD)"
```
Revision is user-declared, not independently attested by the script. Preserve git output/build provenance. A dirty or unknown VTM source tree is diagnostic only; use a qualified clean VTM 24.0 build for closure. If no pre-run manifest was created, use evaluate-existing instead of evaluate for diagnostic evidence only; do not fabricate provenance after simulation.

Each invocation creates a unique evaluation_ipp_* folder: decoder.log, decoder_recon.yuv, verification_summary.json, drift_summary.csv, performance_summary.csv (the last two only when capture and decoder gates are valid and comparison completed). Return code 1 includes reconstruction mismatch. No output overwrites earlier runs.

## 5. Return evidence for DV-03B review
Send the actual simulate.log, picture_statistics.csv, verification_summary.json, decoder.log, drift_summary.csv, performance_summary.csv, run_manifest.json. For mismatch localization retain encoded.266 and both YUV files. A successful decode is not sufficient for bit-exact reconstruction. The earlier DV-02 mismatch remains open; P1/P2 are used to detect propagation.

## Reproduce stimulus (only if needed)
The package already contains original_ipp.yuv. To regenerate elsewhere:
```bash
python3 02_sim/scripts/dv03a/generate_ipp.py --out /tmp/original_ipp.yuv
sha256sum /tmp/original_ipp.yuv
```
Expected ebfb086a84a63fdb6a327832332d6df1a7166bb9cdd62922348ec2452c2175b9.
