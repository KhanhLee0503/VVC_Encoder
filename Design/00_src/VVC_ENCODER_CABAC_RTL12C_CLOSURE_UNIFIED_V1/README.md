# VVC Encoder / CABAC — RTL-12C Closure Unified V1

Integration candidate based on the user XSIM-passed RTL12C Unified V1.
**Host checks PASS; HDL compilation, XSIM and pixel-driven signoff pending.**
One unified source tree: `rtl/` (383 sources: 327 Encoder, 56 CABAC),
`tb/` (32), `vectors/` (25), `scripts/`, `docs/`, `encoder.f`.
Synthesis top: `VVC_ENCODER_TOP`. No duplicated Store sources.

## Changes

* New `rtl/cabac/CABAC_PROFILE_AUTHORITY.sv`: fixed-scope internal profile
  derivation, validates actual selected node/CU metadata, sticky fault.
* Modified `rtl/system/VVC_ENCODER_TOP.sv`: parameter
  `PARA_INTERNAL_PROFILE=1` (default); 0 preserves the legacy external
  profile interface. All 55 previous CABAC sources remain byte-identical.
* Legacy smoke TB explicitly uses parameter 0 to preserve its earlier test.
  New profile and full pixel TBs use internal profile. No synthetic selected
  decisions/coefficients are driven into the pixel TB.
* New unit and full-system TBs, runner scripts, updated filelist/import.

## Run in Vivado (Windows)

Extract into a clean directory, for example:
`C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_CLOSURE_UNIFIED_V1/`

Open Vivado Command Prompt, cd into the extracted root, run in order:

```
scripts\run_xsim_closure12c.bat profile
scripts\run_xsim_closure12c.bat abort
scripts\run_xsim_closure12c.bat i
scripts\run_xsim_closure12c.bat sequence
```

Or `scripts\run_xsim_closure12c.bat` (profile, abort, full sequence).
Linux/WSL with XSIM installed: `bash scripts/run_xsim_closure12c.sh profile`
(and analogous modes). Requires Python 3 for preflight. Logs in `docs/`.
The runners require the expected completion marker and reject reported errors.
`i` is the one-picture debug case; it is not a replacement for I/P/P.

For GUI, create a new empty Vivado project and source the actual extracted
`scripts/import_vivado.tcl` path. It imports 383 sources and 5 current TBs.
Run `TB_CABAC_PROFILE_AUTHORITY_12C` first, then `TB_VVC_ENCODER_PIXEL_12C`.
The pixel TB defaults to I/P/P. For `I_ONLY` and `ABORT_AXI`, use the runner
or pass the corresponding XSIM plusarg. No new vector files are needed.
Old RTL12C reference/prep/smoke tests remain available via `run_xsim_rtl12c`.
Avoid stale legacy absolute vector paths when running historical tests.

## Optional real pixels

The default is a deterministic translated textured picture generated at the
original-memory AXI interface (not artificial metadata). To use a raw file:

```
scripts\run_xsim_closure12c.bat sequence C:/video/input_1080p10.yuv
```

Input format: planar yuv420p10le, 1920x1080, 16-bit little-endian storage
per sample, low 10 bits, Y then Cb then Cr, no headers or row padding.
At least three frames, 18,662,400 bytes. Prefer paths without spaces.
`+TRACE` optionally writes semantic record/bin/byte traces to
`pixel12c_trace.txt` in the simulation working directory. Trace may be large.

## Expected markers (not measured yet)

```
CABAC_RTL12C_PROFILE_PASS checks=11 faults=8
CABAC_RTL12C_PIXEL_ABORT_PASS pending_ar=1 reset=1
CABAC_RTL12C_PIXEL_I_ONLY_PASS pictures=1 ctus=135
CABAC_RTL12C_PIXEL_SEQUENCE_PASS pictures=3 ctus=405
```

Per-picture progress and completion logs include observed counts and cycles.
Expected per completed frame: 135 CTUs, 194400 filtered 4x4 blocks,
777600 coefficient words and 777600 disjoint 8-byte reference writes.
CU/node/bin/byte/group counts depend on actual encoding and are NOT fixed.
A coverage failure (no selected inter CU in P or no nonzero residual) is
not equivalent to a functional mismatch. Preserve the failure logs.

## Signoff limits

See `docs/closure12c_contract.md` and `docs/host_closure12c.log`.
The profile is a fixed candidate, not a certified SPS/PPS implementation.
No independent decoder/reconstruction oracle, pinned-VTM comparison, full
NAL output, FPGA timing or actual pixel-regression PASS is claimed here.
