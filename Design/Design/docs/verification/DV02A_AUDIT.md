# DV-02A audit report

Date 2026-12-17. Baseline CLEAN02 (346 production SV, 341 module files + 5
packages, 42 simulation SV). Frozen manifest PASS all 411 paths.
Archive SHA256 fc08381a4f6b5b209a9af5595963d89af8e047da99e1bdfa925499b9589d2576.
Scope FULL_I fixed 1920x1080, YUV420 10-bit, CTU128, I/IDR POC0, QP 22/23/24,
DCT-II only, MTS/LFNST/TS OFF, DBF/SAO/ALF/CCALF/LMCS OFF, default URAM/DSP.
No geometry, RTL or TB edits. DV-01 inherited user reported pass and CLEAN-03
user screenshots of IME and startup/elaboration are provisional prior evidence,
not new exact-run evidence. No simulation here.

## Source/data path inspection

| Area | Inspected file or scope | Finding |
|---|---|---|
| Top binding | 01_tb/TB_VVC_ENCODER_SYSTEM.sv; 00_src/system/VVC_ENCODER_SYSTEM_TOP.sv | 164 exact named ports and declared signal widths; four macro paths (syntax prep, CABAC bridge, Recon, syntax scheduler) lexically resolved with 54 monitored signal paths. Not elaboration. |
| Start, completion, profile | VVC_SYSTEM_CONTROLLER.sv, VVC_ENCODER_TOP.sv and system top assignments, TB tasks accept_picture/check_full_picture | Real start handshake, pic=0, is_i=1, zero ref reads and inter, CABAC/DDR/DPB commit, public descriptor then release. No golden payload, no force. |
| Original AXI | TB make_original_beat and posedge memory block, docs/PIXEL_PLANES.csv | 128-bit aligned INCR, LFSR ready/response gaps, 4KiB check, RID/RLAST, LE unpack, unique addressed data; source not preseeded coefficients. |
| Reconstruction AXI | TB make_reference_beat, write model, Clip10 shadow, capture_recon_plane | 256-bit aligned AW/W, single beat and one 8-byte lane strobe, independent AW/W, generation+valid per lane, all writes compare actual producer, per-plane counts and no duplicate; capture actual committed memory. |
| Syntax and CABAC | VVC_SYNTAX_PREPARATION_TOP.sv, CABAC_ENCODER_BRIDGE.sv, CABAC_SYNTAX_SYSTEM.sv, TB producer/replay scoreboard | Coverage, CU/CTU sequencing incl. A2BQT, coefficient groups, nonzero CBF, accepted regular/bypass bins, one last byte and slice end. Record trace is accepted handshake. Independent normative arithmetic not separately proven by replay. |
| Header + NAL | HLS_SPS_WRITER.sv, HLS_PPS_WRITER.sv, HLS_PH_SH_WRITER.sv, HLS_NAL_OUTPUT_CONTROLLER.sv, TB_FILTERLESS_HLS.sv | SPS actual 1920x1080 420 10-bit, MTS/LFNST/SAO/ALF/LMCS zero; CCALF absent when ALF OFF. PPS control present=1, override=0, disabled=1, QP offsets. IDR embedded PH POC0. Four-byte start codes, layer0 temporal ID0. New evaluator matches actual parameter set EBSP and IDR prefix to frozen independently host-qualified HLS fixture; not a general syntax parser. |
| Bitstream AXI | TB bitstream memory scoreboard | 128-bit, <=16 beats, independent AW/W queue, 4KiB boundary, WLAST, slot ownership, WSTRB and contiguous bytes compared with trace; actual memory bytes dumped. B drain required at commit. Default cap 8MiB vs slot 64MiB. |
| Decoder | existing evaluate.py and new full_i.py | Existing checked decode/size/recon but not exact actual headers, version, full marker sets or source provenance. New gate requires strict current header equality, 135 coverage/retire/writeback markers, pre-run binding, VTM banner and POC, clean log, per-plane equality. |
| Tools | environment availability | No Vivado/XSIM, no DecoderApp, no Verilator/Icarus on PATH. Cannot execute or qualify hardware/decoder here. |

## Geometry verified by exhaustive host address model and input inspection

| Quantity | Value |
|---|---:|
| CTU raster | 15 x 9 = 135 |
| Full CTUs / bottom partial | 120 / 15 |
| Partial active height | 56 luma / 28 each chroma |
| Y / Cb / Cr samples | 2,073,600 / 518,400 / 518,400 |
| Total | 3,110,400 |
| Original AXI beats | 388,800 |
| Reconstructed write rows (4 samples each) | 777,600 (518,400 + 129,600 + 129,600) |
| Coefficient words (4 values) | 777,600 (TB expectation, not executed) |
| 4x4 blocks | 194,400 |
| Compact input and recon | 6,220,800 bytes each |
| Raw 10-bit information | 31,104,000 bits |

Plane offsets 0 / 0x003F5000 / 0x004F3000; stride 3840 / 1920 / 1920.
REF0 base 0, REF1 0x00800000, ORIGINAL 0x01000000; bitstream ping-pong
0x04000000/0x08000000. Holes in physical surfaces excluded from compact files.
Enumerated every original and recon row address without duplicate or out-of-bounds.
Input original_i.yuv SHA256 a3aaebffe3f134e8750626141429490ac37c5b914037111780c5082cd06f9808:
all samples exact match to frozen deterministic generator, each plane range
256..635, 256 distinct values. Nonflat stimulus but nonzero quantized residual
and actual partition decisions remain runtime coverage (not guaranteed by pixels).

## Findings / disposition

1. Confirmed host workflow issue: old make_run_manifest.py invokes historical
   tools/check_candidate.py rather than CLEAN02 checker. New isolated FULL_I
   prepare path uses check_verification_baseline.py. Old scripts unchanged.
2. Old setup does not strictly bind 346 active RTL + default defines. New Tcl
   checks exact paths/active flags, top, target, XPM, no defines and no competing
   simulation HDL, writes registered_sources.tsv + run_settings.txt.
3. Old evaluator can accept log with only final marker + row markers and does
   not check exact current SPS/PPS/IDR prefix or decoder banner/POC. New checker
   requires all coverage/retire markers, picture stats cross-check, descriptor
   base/slot, source manifest prior to launch, actual header bytes, decoder
   integrity, clean log, exact pixel equality, first mismatch coordinates.
   Header reference is the CLEAN02 TB_FILTERLESS_HLS expected RBSP already
   historically checked via host model/trace_headers; same known frozen profile,
   not independent normative parser. Real VTM decode is mandatory.
4. Remaining limitations, not asserted RTL bugs: nominal AXI memory model only
   (always OKAY, no full-system error injection, no physical DDR, bitstream
   AW/W queue without randomized response delays). No VIP protocol proof;
   not all sideband unknown/control values independently checked; release
   ready is checked but explicit post-release ownership check is not present.
   Existing TB uses pre-NBA handshakes and post-edge #1; cross-process
   scoreboards rely on transaction sequencing, requires actual XSim validation.
   No independent CU decision oracle, no small-picture or P frame check.
5. Capture cap/timeout is simulator guard, not hardware performance. Baseline
   is untouched: no demonstrated RTL bug from this audit. If a real failure
   occurs, preserve the first failing marker and waveform, determine TB vs
   RTL vs oracle before requesting isolated RTL patch.

## Host tests exercised

`python tools/check_verification_baseline.py`
`python 02_sim/scripts/dv02a/audit_full_i.py`
`python 02_sim/scripts/dv02a/selftest_full_i.py`
`python -m py_compile 02_sim/scripts/dv02a/*.py`
Tcl mock-only API exercised setup/prepare and stale-source/define rejection.
See logs/DV02A_HOST_AUDIT.log and logs/DV02A_HOST_SELFTEST.log.
Unit tests use temporary artificial bytes/logs solely to test host checker
positive/negative paths, not real streams or simulation/decoder evidence.
No synthetic capture or PASS logs delivered as RTL results.

## Exit status

DV-02A host preparation COMPLETE. Actual HDL compilation/elaboration of
FULL_I, behavioral System Top run, actual DecoderApp version and decode,
zero mismatch and metrics are all NOT_RUN. DV-02B = execute FULL_I and
decoder acceptance using DV02A_README.md. Then proceed to FULL_IPP only
after real results and evidence review (or debug a demonstrated failure).
