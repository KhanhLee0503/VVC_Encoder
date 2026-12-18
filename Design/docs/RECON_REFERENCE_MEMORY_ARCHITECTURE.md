# Reconstruction Reference Memory Architecture — OPT-04A
2026-12-17 | Proposal ready for approval; NO production RTL changes.
Baseline: Filterless + BRAM metadata + unified IME + OPT-03B CTU input, 361 SV.
Part xcku5p-ffvb676-2-i; report 2026-12-17 00:35:37 Vivado 2026.1 Synthesized.
Production 1920x1080 10-bit YUV420 CTU128 15x9, 2 reconstruction local banks;
4 original-input CTU slots unaffected. DBF/SAO/ALF/CC-ALF/LMCS/MTS OFF.
No change to coding tools, external interfaces, address semantics, ownership,
read cycle, acceptance rate, reference availability or direct DDR writeback.

## Audit
Source under Design/00_src/recon: CTU_RECON_LOCAL_RAM, RECON_LOCAL_RAM_BANK_CTRL,
RECON_REFERENCE_STORE_CORE, RECON_REF_STORE_WRITER, H_EDGE_RAM, V_EDGE_RAM,
ABOVE_LINE_BUFFER, LEFT_BOUNDARY_BUFFER, CROSS_CTU_REFERENCE_STORE,
ABOVE_LEFT_CORNER_REG, RECON_AVAIL_MAP, RECON_CU_COMMIT_CONTROL, RECON_TOP.
Also loop/RECON_DIRECT_WRITEBACK.sv (filterless DDR export/release).
RESOURCE_AUDIT.csv aggregate rows overlap. Baseline top 227920 total LUT,
202328 logic LUT, 25592 LUTRAM, 157229 FF, 66 RAMB36, 33 RAMB18, 6 URAM, 160 DSP.
216960 LUT budget; shortfall 10960. RECON_TOP 31480 LUT, 21738 LUTRAM (84.94%
of chip LUTRAM), 5468 FF. Local RAM pair 15941 LUT, 15360 LUTRAM. Above
4033/3072; H 2436/1920; V 1869/1152. Left 367/192; remaining 42 LUTRAM in
writer/controller. All target RAMs have zero BRAM/URAM. Written flags (3072 bits,
reset and indexed updates) and availability map (1536 FF) are separate controls;
no conversion in this phase.

## Recommended architecture
Two internal checkpoints of OPT-04B: A local banks URAM-first with BRAM fallback;
B H/V/above into BRAM. Keep left, corner, reference writer, commit, bank controller,
direct writeback, availability and written flags. Preserve logical bank count.
No sharing across H/V/above/local: independent simultaneous access; arbitration
would change latency/throughput.

Local bank contains 4096 Y + 1024 Cb + 1024 Cr words of 64 bits (48 KiB);
two banks = 96 KiB. Per local bank use 4096x72 Y URAM and 2048 logical depth
x72 Cb/Cr URAM (native depth 4096). Cb address a[9:0], Cr 1024+a[9:0].
Four URAM total. Three-URAM shared-chroma alternative deferred (cross-bank
ownership and arbitration risk). One clock; independent read and write per
logical bank per cycle. Capture Y/C selection on legal read edge and hold on
bubbles; mux directly from synchronous outputs, NO extra output register.
Request before E0; data+valid after E0 (TB checks E0+#1, consumer captures next
edge). II=1. No memory sweep/clear; valid/lifecycle reset as before.
Default 16-bit containers: pack abstract 72-bit word into four 18-bit groups:
sample i in bits 18*i +:16, high two zero. Eight 9-bit write groups;
we[2*i +:2] = {2{sample_mask[i]}}; preserve all 16 bits, not just 10.
Zero mask does not write. No read-modify-write or serialization.
Explicit URAM primitive: translate abstract group j to physical interleaved
DIN[8*j+:8] with parity bit DIN[64+j], inverse on DOUT. ECC off, sleep off, no
extra pipeline. Native port A reads before port B writes: use A read, B write
for same-address legacy old data. Alternative XPM SDP only if vendor simulation
and mapping prove old data, mask and latency (logical XPM ports not necessarily
primitive ports). Prefer explicit primitive if XPM fails.
BRAM fallback: XPM SDP common-clock, BYTE_WRITE_WIDTH_A=9, width72,
READ_LATENCY_B=1, WRITE_MODE_B=read_first, ECC off; no reset sweep. Actual
elaboration/collision mapping is qualification gate. Retain Y/C split and ports.
Proposed independent define VVC_RECON_LOCAL_BRAM; do not alter VVC_CTU_INPUT_BRAM.
For non-default leaf parameters preserve generic legacy behavior in separate branch
or support/test equivalent mapping; never silently truncate.

H edge: Y1024/Cb256/Cr256; 1536 logical words, 2048x72 BRAM, same sample mask.
V edge: same address map, full-word 64-bit write (64 or padded72 SDP). Independent
read/write each edge. Both H/V gated by word-written flags in core; maintain gate.
Do not assume same-address collision impossible: old-data behavior for partial H
and full V is required; qualify actual BRAM implementation.
Above: per slot Y1024/Cb512/Cr512; two slots in one depth4096 width64 full-write
BRAM logical array. Physical addr = slot*2048 + plane offset + truncated address.
Read slot pre-edge r_read_bank_select; write slot inverse. Coincident row swap
and read/write use old parity and row-valid; next edge new parity. Picture start
resets selector/valid, not content; reset suppresses above read, not unconditionally
clocked write process. Preserve read/picture-start coincidence.
Standalone difference: above invalid component 3 with read enable and row valid
returns valid=1,data=0; local/H/V invalid component returns valid=0 and holds data.
Above data remains zero across bubbles until legal access: latch zero-select on
invalid request and hold. Local/H/V chroma aliases high address bits; production
controller and H/V read gate reject them. Preserve leaf aliases + parent guards.
Local/H/V data may update during reset though valid=0; do not add data or selector
reset unnecessarily. Unwritten data undefined; do not compare uninitialized words.

## Ownership and system
RECON_LOCAL_RAM_BANK_CTRL: FREE -> WRITING -> READY -> PREFETCHING -> FREE.
Allocate free slot, attach CTU/frame/origin/valid geometry; finish queues bank;
descriptor handshake claims prefetch. r_read_pending and r_response_bank match
one-edge response; release blocked while read issued/pending. Writer and prefetch
concurrent on distinct slots. Direct writeback waits RAM response, emits actual
recon to DDR, releases only after successful write responses. Keep this,
CTU/fault checks, read legality and backpressure. Above/left ping-pong relative to
previous CTU row/current row and previous CTU respectively. H/V availability uses
written maps and tile-level RECON_AVAIL_MAP. Keep stale-data gates and reset.
No extra read cycle, stalls or reduction of parallelism: requirement, not measured.

## Resource forecast
Planning estimates: 4Kx72 URAM and 512x72 SDP RAMB36. Local 4 URAM or 24 RAMB36
fallback. H=4, V=4, above=8 RAMB36 (16 total). Default whole encoder: 10 URAM,
82 RAMB36, 33 RAMB18 (98.5 BRAM36 equivalents of 480). Fallback: 6 URAM,
106 RAMB36, 33 RAMB18 (122.5 equivalents). Actual cascade/tile mapping may differ.
If only local 15360 LUTRAM removed with no net logic delta: 212560 LUT (97.97%).
All targets remove 21504 LUTRAM: 206416 LUT (95.14%, 10544 spare), before
wrapper/mux differential. Added glue and synthesis remapping may change estimates.
Actual gate <=216960 LUT plus other limits, implementation timing/DRC and DV.
Preferred routing margin 90% LUT, not expected yet. No guarantee of fit.

## Verification and implementation handoff
See VERIFICATION_MATRIX.csv and MEMORY_MAP.csv. Substitute four leaf modules
CTU_RECON_LOCAL_RAM, H_EDGE_RAM, V_EDGE_RAM, ABOVE_LINE_BUFFER, add shared backend
only as needed. Keep ports/parameters and global 00_src/encoder.f; import_vivado.tcl
general RTL-only. Freeze exact old leaves under 01_tb as renamed golden modules
(not in production filelist). Posedge-only TB, sample transfer pre-NBA, check #1,
compare valid every cycle and initialized data including bubbles. All 16 masks,
first/last addresses, alias, switching planes, old-data collisions, bank overlap,
row swaps, fault/reset, full and partial CTU row. Vendor simulation on both local
backends; no black-box PASS. Rerun TB_FILTERLESS_WRITEBACK and real-pixel first CTU,
multi CTU, inherited IME/metadata/CTU input tests, then full I/P/P decoder recon.
No inferred PASS for previous metadata Replay error. Compare report_utilization
and report_timing_summary using same part/clock/options; verify target RAM arrays
map to hard memory. Place/route before fit claim. Estimated FPS from actual cycles
and frequency; compression from complete actual bitstream. No gate passes without
evidence. Host model checks abstract packing, maps, mask updates, old-data ordering
and ping-pong only; not actual vendor behavior, timing, ownership or system simulation.

## References
AMD UG573:
https://docs.amd.com/r/en-US/ug573-ultrascale-memory-resources/Dual-Port-SRAM-Array-Operations
https://docs.amd.com/r/en-US/ug573-ultrascale-memory-resources/Data-In-Buses-DIN_A-DIN_B
https://docs.amd.com/r/en-US/ug573-ultrascale-memory-resources/Simple-Dual-Port-Block-RAM
AMD UG974:
https://docs.amd.com/r/2025.1-English/ug974-vivado-ultrascale-libraries/XPM_MEMORY_SDPRAM
