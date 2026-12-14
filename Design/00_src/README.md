# VVC Encoder + CABAC — RTL-12C Unified Source Tree V1

This is a packaging-only revision of `CABAC_RTL_12C_FULL_ENCODER_INTEGRATION_V1.zip`.
All 382 design sources (327 Encoder + 55 CABAC), 30 testbenches and 25 input-vector files are byte-identical to that archive. Six identical reference Store copies were removed; the canonical versions are in `rtl/entropy/`. No RTL, port, module name, instance hierarchy, testbench or algorithm was modified.

## Layout

```
rtl/
  system/       (6)
  ctu_input/    (10)
  partition/    (17)
  prediction/   (152)
  forward/      (32)
  inverse/      (26)
  recon/        (14)
  dbf/          (42)
  loop/         (8)
  integration/  (3)
  syntax/       (5)
  entropy/      (12)
  cabac/        (55, including all four CABAC packages)
tb/             (30 testbenches, 3 current RTL-12C)
vectors/        (25 input vector files)
scripts/        (current runner, fixture generator and dependencies, preflight, GUI import)
docs/           (contracts, historical evidence, path mapping and integrity manifest)
encoder.f       (all 382 design sources, original compile order)
README.md
```

All synthesizable sources and design packages are under `rtl/`. There is no separate `encoder/`, `baseline/rtl/`, `encoder_ref/` or source-bearing `contract/` tree. The original Encoder category names are retained to make future source comparisons easier. `rtl/cabac/` is a peer subsystem, not a separate Encoder project. The HDL elaborated hierarchy remains identical to RTL-12C V1.

## Vivado GUI (recommended)

1. Back up your existing source directory and project; extract into a clean `C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/`. Do not extract over the old multi-root tree. The preserved testbenches prefer this absolute vector path; do not leave stale files there when testing another copy.
2. Create a new empty Vivado RTL project, using your target FPGA part. Do not pre-add old sources.
3. In the Tcl Console run:

```
source {C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/scripts/import_vivado.tcl}
```

The script adds 382 Design Sources and three current Simulation Sources without copying them, sets `VVC_ENCODER_TOP` as synthesis top, sets `TB_CABAC_REFERENCE_12C` as initial simulation top, and updates compile order. It refuses a nonempty source or simulation fileset. The other 27 testbenches remain available in `tb/` for manual selection but are not auto-imported. Do not add old source copies. Alternatively add all `rtl/` SystemVerilog sources recursively and select the same top.

Run the current simulation tops in this order (run all each time):
1. `TB_CABAC_REFERENCE_12C` (generates expected byte files).
2. `TB_CABAC_SYNTAX_PREPARATION_12C`.
3. `TB_VVC_ENCODER_TOP_12C_SMOKE`.

## Command-line XSIM

From the extraction root in Vivado Command Prompt:

```
scripts\run_xsim_rtl12c.bat prep
scripts\run_xsim_rtl12c.bat smoke
```

Or run both with `scripts\run_xsim_rtl12c.bat` (Linux: `bash scripts/run_xsim_rtl12c.sh [prep|smoke|all]`). `encoder.f` is the only complete design filelist; `scripts/prep12c.f` is a 63-source reduced simulation filelist. Logs are written under `docs/`.

Host check: `python scripts/preflight12c.py`. Fixture regeneration: `python scripts/generate_integration12c_vectors.py`. The host check hashes the original 382 RTL + 30 TB + 25 input vectors; intentionally edited sources will require a new version/manifest. Generated reference bytes and XSIM logs are excluded from this manifest.

## Provenance and regression scope

- `docs/rtl_source_map.csv`: original-to-unified paths and SHA-256 for each RTL source.
- `docs/unified_sha256.txt`: 437 immutable input files.
- `docs/RTL12C_V1_original.md` and other older audit documents/patches/manifests are historical evidence and may refer to old paths. Do not run old patches on this already-integrated design.
- Older milestone runners, filelists and historical README files are intentionally not installed in the unified tree; the original RTL-12C V1 archive remains the archival release for those earlier flows. The testbench and input vector files themselves are all preserved here.
- This repackaging does not establish HDL compilation, XSIM PASS, timing or normative conformance. RTL-12C still requires its three XSIM tests, actual header/profile authority and pixel-driven AXI I/P regression. RTL-10H and Arbiter collision gates, VTM bit-exact, RBSP/NAL generation and performance signoff remain open as previously documented.
