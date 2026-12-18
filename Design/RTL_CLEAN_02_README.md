# RTL-CLEAN-02 candidate
Status: STATIC_PASS; RTL-CLEAN-03 Vivado elaboration and targeted regression pending.
Supersedes source counts and paths in historical DV00/DV01 and optimization reports.
346 production SV files (341 modules + 5 packages), 42 simulation SV files, 17 TB tops unchanged.
12 unused files removed; five IME files moved from production, existing legacy bank wrapper relocated alongside them. All retained HDL bytes identical.
Canonical manifest: 00_src/encoder.f. import_vivado.tcl unchanged (manifest-driven).
Use a fresh project or remove obsolete source registrations before import. Do not overlay this archive onto old source directories.
Historical tools/check_* and audit_verification_sources.py other than check_verification_baseline.py target their original milestones; do not use them as cleanup acceptance gates.
DV01 PASS is inherited user-reported evidence, not a new simulation result.
Run python tools/check_verification_baseline.py for candidate identity.
For IME regression source 02_sim/setup_ime_cleanup_tb.tcl; ime_cleanup_tb TB_IME_UNIFIED_BANK; launch_simulation; run all; close_sim; ime_cleanup_tb TB_IME_UNIFIED_TOP; launch_simulation; run all.
Open Elaborated Design with VVC_ENCODER_SYSTEM_TOP and compare normalized hierarchy with CLEAN01. Run TB_SYS01D_TOP_SMOKE before DV02. No new synthesis or decoder results.
