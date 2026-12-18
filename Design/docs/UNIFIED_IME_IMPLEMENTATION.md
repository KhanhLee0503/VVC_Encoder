# Unified IME — RTL implementation and verification handoff

**OPT-02B | 2026-12-16 | IMPLEMENTED_CANDIDATE — HDL verification pending**

## Scope
Exact RTL parent: Syntax Metadata candidate, 358 SystemVerilog files, matching
all 22 audited IME source hashes from OPT-02A. Target xcku5p-ffvb676-2-i;
1920x1080, 10-bit YUV420, CTU128, I/P AMVP-only, MTS and all in-loop filters OFF.
Nine width/height pairs (8/16/32 each). Full search +/-16, all 1089 SADs,
vertical snake, replicated padding, first-wins tie; no search algorithm change.
The single-CU IME_TOP, reference loader/rotator, current CTU memory, scan
controller, MV-tag pipeline, min tracker, cost RAM, FME, MC, AMVP and all
other production RTL are left byte-identical. Original top comment describing
nine engines is historical, not the current hierarchy. Public interfaces unchanged.

## RTL changes

| File under 00_src/prediction | Change |
|---|---|
| IME_SYSTOLIC_ARRAY_BANK.sv | Replaced internals only; exact old declaration/14 ports retained. Geometry mask decode, shared extra lane selectors, local/global SAD reductions and valid pipeline. |
| IME_UNIFIED_PE_ARRAY.sv | New spatial 32x32 PE fabric; one reused IME_PE instance per elaborated coordinate. |
| IME_UNIFIED_EXTRA_COLUMN.sv | New 32-entry shared extra column; dynamic bottom seam. |
| 00_src/encoder.f | Adds the two helpers; 360 SV total, no removals. |

The existing IME_PE arithmetic and IME_SAD_TREE implementation remain unchanged.
The legacy standalone modules are retained to support regression; no legacy
systolic engine instance is reachable through the production bank. The renamed
original bank in 01_tb is not included in encoder.f. Generic RTL-only import
Tcl is byte-identical to the parent.

### Datapath
One 32x32 active rectangle, 16 logical 8x8 local reduction tiles. Stable width-major
one-hot geometry decoded to 0001/0011/1111 tile row and column masks. Active
PEs load/shift/compute; inactive PEs hold payload. The only dynamic routing
seams are r=7/15 and c=7/15, with fixed outer edges. The extra pixel is lane W
of the row (W=8/16/32) and an independent 32-entry physical column. Extra
column shifts vertically, holds when consumed on a horizontal step. Inactive
tile SADs are masked to zero before the global tree. Bulk data not reset.
No temporal folding, variable per-PE addressing or clock gating.

| Edge | Operation | Width (10-bit pixels) |
|---|---|---|
| E0 | Pre-edge registered absolute difference | 10 |
| E1–E6 | Local 8x8 tile SAD tree | 11–16 |
| E7–E10 | Shared four-level sum tree | 17–20 |
| E11 | Existing collector accepts SAD and MV tag | 20 |

Global valid is reset and shifts every edge, including bubbles. Local and global
stage enables preserve valid transaction payload. Max SAD 1,047,552, fits 20 bits.
E0..E10 inclusive = 11 register edges, intended II=1. Neither actual latency
nor timing is qualified until RTL regression.

## Actual host validation
Executed from design root:
- python3 tools/check_candidate.py: CANDIDATE_SOURCE_IDENTITY_PASS rtl=360.
- python3 tools/check_unified_ime.py: exact isolated delta, filelist,
  8 named connection port sets, exact header and old bank image, 9 active
  masks, static elaboration counts and seam mapping, stage enable patterns PASS.
- python3 tools/check_metadata_integration.py: preserved metadata source delta,
  current metadata hash check, named ports and bit-layout static checks PASS.
- python3 tools/check_unified_ime_model.py: 45 cases, 49,005 candidate SAD and
  reference checks, 1,440 horizontal and 47,520 vertical shifts PASS.
Logs are under logs/UNIFIED_IME_STATIC_VALIDATION.log and
logs/UNIFIED_IME_MODEL_VALIDATION.log. The Python model is an architecture
model, not executing actual SV. No installed xvlog/XSIM, Vivado, Icarus or
Verilator found. HDL syntax compilation/elaboration, simulations, synthesis
and timing have NOT_RUN. Static checks are not a substitute for them.

## Directed tests (run in this order)

### TB_IME_UNIFIED_BANK
Add 01_tb/IME_LEGACY_SYSTOLIC_ARRAY_BANK.sv and TB_IME_UNIFIED_BANK.sv to sim_1 only.
Drive new and original banks from identical load/shift/AD commands.
Independent direct pixel SAD and 11-edge valid scoreboard; all active C/R
pixels checked every candidate, extra column checked at each horizontal move;
poison inactive lanes; inserted bubbles; all 9 geometries with random, maximum
SAD ties and exact last-position fixtures, geometry turnover without reset.
Three aborted jobs (mid-load, search, drain) and recovery.
Expected: IME_UNIFIED_BANK_PASS complete_jobs=28 completed_sads=30492 aborts=3.
Additional compared SADs may be observed before abort.

### TB_IME_UNIFIED_TOP
Add TB_IME_UNIFIED_TOP.sv to sim_1 only. Actual CTU/window writes and
address-clamped pixel data, all nine geometries including top-left/bottom-right,
direct per-candidate SAD oracle in original scan order (MV/address/cost),
strict first tie and exact last address, FME neighbor mask and values,
descriptor changed after acceptance, invalid job rejected, seven stalled FME
edges per job and retire check. Expected IME_UNIFIED_TOP_PASS jobs=11
sads=11979 ... fme_stall_edges=77. No fake DUT payloads.
Both TBs use posedge stimulus/monitor sampling before NBA and #1 for settled
outputs; watchdog and first divergence fatal. Actual XSIM execution pending.

## Area and throughput expectations

| Metric | Parent observed report | New structural / planning value |
|---|---:|---:|
| Physical PE instances | 3136 (architecture) | 1024 (-67.35%) |
| Bank LUT | 111043 | 40000–45000 target, NOT measured |
| Bank FF | 133623 | <=55000 target, NOT measured |
| Whole encoder LUT | 337255 | 266212–271212 projected if all remainder unchanged |
| Device available LUT | 216960 | 216960 |

Old synthesis report is user-provided, not source-bound. Fixed legacy 32x32
engine in that report is 36586 LUT/43317 FF; it is only a rough proxy,
not the new bank utilization. New seam routing and tile/global reductions
affect area and timing. Even if target is achieved, whole encoder estimated
122.7–125.0% LUT occupancy; further optimization required. No URAM conversion,
BRAM modification or DSP changes in this isolated step. Full system and
matched OOC synthesis must measure actual area and timing. 1080p30 remains
a target; not proven from unchanged search schedule. Compression efficiency
is expected unchanged only if the full encoder decisions / decoded stream
match; no measured FPS or compression efficiency here.

## Install / acceptance
Full archive: UNIFIED_IME_ENCODER.zip (all active RTL and existing tests/docs).
Patch archive: UNIFIED_IME_PATCH.zip (overlay on exact archived
SYNTAX_METADATA_ENCODER.zip; no deletions; includes inherited reserved-token
syntax repairs in the two metadata TBs and updated context/validation files).
Check docs/MASTER_HARDWARE_SPEC.yaml for parent archive SHA-256;
docs/METADATA_SOURCE_SHA256.json is the exact parent RTL hash map.
After install, check_candidate.py must pass. For new project source Tcl:
    source {C:/SystemVerilog/H266_VVC/Design_Unified_IME/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    update_compile_order -fileset sources_1
Simulation: set listed TB top, launch_simulation, run all, close_sim.
Run both before matched synthesis; from opened synthesized design:
    report_utilization -file utilization_unified_ime.rpt
    report_utilization -hierarchical -file utilization_unified_ime_hierarchical.rpt
    report_timing_summary -file timing_unified_ime.rpt
Compare same device, hierarchy settings and constraints. If bank result fails,
debug first mismatch rather than changing other modules. After PASS, continue
OPT-02C reference window/rotator architecture optimization, then OPT-02D
Inter/encoder regression and compare actual full decoder reconstruction.
Important: inherited metadata Replay fatal “slice done missing” remains an
open separate gate. No old PASS is transferred to a new implementation.
