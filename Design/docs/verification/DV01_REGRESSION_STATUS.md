# DV-01 — Targeted Functional Regression status

Date: 2026-12-17
Baseline: VVC_ENCODER_VERIFICATION_BASELINE.zip (DV-00, unchanged)
Archive SHA256: 2755f8f7648fd53d21574c4ea85b63c757cb019001fb64aa034275894b44aea1
Status: USER_REPORTED_PASS — proceed to DV-02 using reported confirmation.
Full functional sign-off: PENDING. Implementation sign-off: PENDING.

## User confirmation

" Các testbench đều đã pass, kể cả HLS Writer và Syntax Replay"

Recorded as the user-reported result of DV-01, not an independently executed result.
The earlier Syntax Replay and Filterless Writeback failures are historical;
repaired tests are reported passing, but exact logs are not attached.
No additional rerun is required now to proceed. Preserve logs if available for
final evidence review. Never fabricate simulation markers or counts.

| Scope | Current status |
|---|---|
| Syntax Metadata RAM and Replay | USER_REPORTED_PASS |
| Filterless Writeback targeted short/error/recovery test | USER_REPORTED_PASS (blanket confirmation) |
| Filterless HLS Writer | USER_REPORTED_PASS (explicit confirmation) |
| System Top Smoke | USER_REPORTED_PASS (blanket confirmation) |
| IME, CTU Input, Reconstruction and DSP Transform directed tests | USER_REPORTED_PASS (prior and current blanket confirmation) |
| Explicit BRAM/legacy backend modes, +FULL writeback | MODE_NOT_CONFIRMED |
| Actual production FULL_I / FULL_IPP | NOT_RUN / NOT_CLAIMED |
| Full system abort/drain/publish, final qualification | COVERAGE_GAP / PENDING |

All 16 production-oriented standalone test-plan rows now carry
USER_REPORTED_PASS. This does not imply 16 separate runs were witnessed or
that exact execution modes and markers have been verified. Optional debug prefix
tests are not required. Explicit fallback and full writeback modes are not
inferred from the blanket statement. Preserve the stated coverage gap for
review at DV-04. No Small Picture, QP sweep, RTL optimization or changes.

## Next action — DV-02

Run existing TB_VVC_ENCODER_SYSTEM in FULL_I mode with
02_sim/vectors/verification/original_i.yuv; exact input 6,220,800 bytes
(1920x1080, 10-bit YUV 4:2:0 16-bit LE containers).
Use existing 02_sim/scripts/verification/setup_vivado.tcl and dv_setup command
as described in VERIFICATION_RUN_GUIDE.md. Keep all 135 CTUs, no Small Picture.
Require real DDR-backed encoded.266 and rtl_recon.yuv, picture statistics,
actual XSIM log and manifest. Decode actual RTL bitstream with qualified VTM-24.0
DecoderApp and compare every reconstructed sample (3,110,400, zero mismatches).
No claim of E2E PASS until capture, decoder and exact reconstruction agree.
Do not compare against VTM encoder decisions, or bypass actual CABAC/HLS.
No mandatory first/multi CTU pre-run; use only when debugging an actual failure.

## Validation of this status update

tools/check_verification_baseline.py executed on frozen baseline successfully:
VERIFICATION_BASELINE_STATIC_PASS rtl=363 tb_files=37 frozen_inputs=422.
No simulation was run by the assistant. No RTL, TB, existing test scripts,
test input, production configuration or frozen manifest modified.
