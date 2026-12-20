# CTU Input Buffer Memory Architecture

Status: OPT-03A architecture approved for four slots at OPT-03B; this document preserves the original audit and proposal. RTL implementation now exists; see CTU_INPUT_MEMORY_IMPLEMENTATION.md. Vendor verification pending.
Target: xcku5p-ffvb676-2-i. Fixed 1920x1080, YUV420 10-bit, CTU128, four slots. Filterless and MTS OFF remain unchanged.

## 1. Evidence and area audit
Read the parent OPT-02B source and the user-supplied post-optimization report utilization_filterless_hierarchical(2).rpt. SOURCE_IDENTITY.json records hashes of the inspected source files and report. The synthesized report is not cryptographically tied to the archive; treat the reported utilization as observed, not a reproduced run.

| Hierarchy | LUT | Logic LUT | LUTRAM | FF | RAMB36 | RAMB18 | URAM |
|---|---:|---:|---:|---:|---:|---:|---:|
| Encoder system | 250696 | 207440 | 43256 | 157114 | 66 | 33 | 0 |
| CTU_ORIGINAL_SOURCE | 24590 | 6878 | 17712 | 2251 | 0 | 0 | 0 |
| CTU_INPUT_ENGINE | 24137 | 6425 | 17712 | 2015 | 0 | 0 | 0 |
| CTU_BUFFER_POOL | 21924 | 4260 | 17664 | 81 | 0 | 0 | 0 |

Device: 216960 LUT, 433920 FF, 99840 distributed RAM LUT, 480 BRAM tiles, 64 URAM, 1824 DSP. System currently exceeds the LUT budget by 33736; 160 DSP used. Pool contributes 40.84% of system LUTRAM and 8.75% of all LUTs. Do not add nested hierarchy rows.

The current pool has twelve logical arrays, four sets of Y 2048x128, Cb 512x128, Cr 512x128. A full slot is 3072 words, 48 KiB; all four total 12288 words, 192 KiB. The pixel payload is 8x10 bits per word, carried as 8x16 lanes. The fetcher generates all-one write strobes and zero high six bits per lane. The existing pool stores the whole 128-bit word and ignores the write strobe; do not change its semantics or compress the word.

Although the arrays have ram_style="block", the shared read register is in an asynchronous-reset process with memory/plane/slot selection. The report demonstrates distributed RAM use at pool scope, not the precise synthesis reason. This structure is an inference risk, not a proven Vivado diagnostic. RTL migration must avoid read data reset on the physical array, large per-slot replicated read multiplexers and array initialization/reset. No further inference claim until a real synthesis log and primitive count are examined.

## 2. Architecture decision
Keep four logical CTU slots and full 128-bit read/write port; no frame-size reduction, no buffer-slot reduction, no change to encoder algorithm, IME, CABAC, DDR interfaces or downstream scheduling. Implement three independent 4096x128 common-clock simple-dual-port RAM groups. Each supports one synchronous read and one write per cycle. The external pool always accepts at most one read and one write globally, which may address the same group at different offsets.

- G0: luma Y of slots 0 and 1, offset = slot[0]*2048 + word_addr.
- G1: luma Y of slots 2 and 3, offset = slot[0]*2048 + word_addr.
- G2: Cb and Cr for all four slots, offset = slot*1024 + (plane==Cr)*512 + word_addr.
- Y range 0..2047; Cb/Cr 0..511. Decode plane and full address before truncation, preventing illegal addresses aliasing legal words.
- See MEMORY_MAP.csv for all ranges. No overlapping storage and no unused logical word.

Primary build: XPM_MEMORY_SDPRAM with MEMORY_PRIMITIVE="ultra". Each group maps nominally to two 4096x72 URAM288 primitives in parallel (128 <=144 bits), so six URAM, no depth cascade, 9.375% of the 64 available. 88.89% of provisioned physical bits carry the 128-bit logical contract; only 55.56% carry pixel data under normal traffic. Twelve independent small arrays would nominally require 24 URAM at the same 128-bit width; grouping is essential.

Fallback build: same wrapper and mapping, MEMORY_PRIMITIVE="block". At 512x72 per RAMB36 SDP, nominal mapping is 8 deep x 2 wide x 3 groups = 48 RAMB36-equivalent tiles. Exact packing is a synthesis result, not guaranteed. The choice is compile-time, not a dynamic mux between two copies. Prefer URAM, reserving BRAM for shallower memories. If the URAM one-cycle contract cannot be met with the installed Vivado version or actual device, use the BRAM backend; never silently modify latency.

## 3. Wrapper and timing contract
Proposed helper CTU_INPUT_SDP_RAM.sv, instantiated three times by CTU_BUFFER_POOL.sv. Preserve the existing module name, ports, parameters, default dimensions, read timing and legal traffic semantics; optional trailing compile-time PARA_MEMORY_PRIMITIVE defaults to "ultra", permits only "ultra" or "block". Reject unsupported geometry at elaboration; no apparent generality beyond the audited 4-slot/128-bit fixed configuration. The existing top uses default parameters. Add only the helper to encoder.f and existing generic RTL source import flow. No testbench entries in normal RTL import.

XPM settings (confirm against installed tool version):
- common_clock, MEMORY_SIZE=524288, ADDR_WIDTH_A=ADDR_WIDTH_B=12, WRITE_DATA_WIDTH_A=READ_DATA_WIDTH_B=128.
- BYTE_WRITE_WIDTH_A=128 (full word), ECC_MODE="no_ecc", READ_LATENCY_B=1, WRITE_MODE_B="read_first". The latter is supported for both ultra and block; no_change is not supported for ultra XPM SDP.
- No physical array reset, no RAM preinitialization, no reset of the RAM read output (rstb held inactive), regceb=1, sleep disabled. Assert RAM enables only for accepted legal requests; no gated clock.
- All read-valid and bank-select metadata stay outside memory arrays and may reset asynchronously. Reset the select to a sentinel; drive visible data zero while sentinel selected. On read bubbles preserve last registered group and hold prior data. A legal request at rising edge E0 yields data/valid after E0 settling (the consumer samples at E1). Do not insert an extra register after the bank selection.
- On E0 a valid address selects the group and launches its read while other groups hold output. Select register changes at E0, after which a combinational 3:1 mux exposes the selected synchronous bank read result. Valid is registered, exactly as previously.
- For invalid plane or out-of-range address, issue no RAM access; return zero data with the expected read-valid pulse. No new error port. This defines defensive behavior outside normal production traffic; it is not a system-level recovery guarantee. No write before reset deassertion. Existing strobe behavior is retained, with an assertion in integration TB that production fetch sends all-one strobes.
- Slot lifecycle prohibits reading while that same slot is being filled. Different slots may share a bank and simultaneous different-address read/write must work. Exact physical-address read/write collision is prohibited by contract; assert it in TB, defensively suppress both accesses and return zero with read-valid if it occurs. No read-during-write semantic dependency.
- Bank select and data must be stable after E0 settling; prove actual vendor XPM behavior, including consecutive alternating groups and bubbles.

## 4. Integration lifecycle
The actual production mux is ORIGINAL_SAMPLE_READ_MUX.sv in system, not the legacy CTU_ORIGINAL_READ_MUX. It tracks the accepted owner and checks I_RAM_VALID against the owner on the next physical edge; an extra RAM cycle will break its protocol. Consumers include partition, native reads and component feeder. CTU_ORIGINAL_SOURCE release requires mux idle and feeder idle, among other conditions. Keep controller, port arbitration and ownership logic unchanged. CTU_OUTPUT_CONTROLLER advances READY to IN_USE when taking the descriptor into its holding register, not when the downstream descriptor handshake eventually completes.

FREE -> FILLING -> READY -> IN_USE -> FREE. A freshly reset/free slot has undefined physical memory, not a zero-cleared array; only complete, successful CTU fill publishes READY. AXI error or abort must not publish READY. Release cannot race any pending read or feeder transaction. Four slots allow prefetch during downstream processing with backpressure as before. Test reuse with a distinct pattern to catch stale reads; test all owner transitions with actual RTL, not just model.

Frame geometry: 15 columns x9 rows =135 CTUs. 120 full and 15 bottom CTUs, bottom Y=128x56 and C=64x28. 414720 logical writes per frame (135x3072), 388800 actual 128-bit AXI input beats =6220800 bytes, 25920 padding words, 32400 logical row bursts (may be split by AXI master). Replicated borders follow the existing fetch policy. These are counts for one all-CTU load, not measured wall-clock or FPS. At 200 MHz the ideal per-direction word bandwidth is 3.2 GB/s, before any arbitration, memory-controller or compute stalls.

## 5. Resource goals and reporting
Engineering target for pool: 500 to 2000 LUT total, <=128 LUTRAM, nominal 6 URAM (primary) or 48 BRAM tiles (fallback), 0 DSP. No measured post-migration numbers. Compared to pool baseline, projected savings 19924 to 21424 LUT if target met. Full system extrapolation 229272 to 230772 LUT (105.68 to 106.37% of device); still 12312 to 13812 LUT over budget. Removing only the 17664 distributed RAM LUT while retaining all logic would produce 233032 LUT; optimization of the selection/control is also required. Parent BRAM use corresponds to 82.5 equivalent tiles ignoring actual site packing; fallback adds 48 nominal, yielding 130.5 equivalents. Use actual site count from Vivado rather than this estimate.

Performance target: no added latency or initiation interval; no changes to CTU count, pixel values or reconstructed bitstream for identical deterministic workloads. Compare measured cycles for identical old/new scenarios and report actual differences. Evaluate Estimated FPS and compression efficiency only on completed full-frame runs with accepted bitstreams, not on the host model or OOC synth.

## 6. Verification gate
Host model: audit mapping bijection all 12288 legal addresses, reject wider-address alias cases, randomized full 128-bit words, concurrent accesses, reset/bubbles, abstract owners, full-HD padding and reuse with four slots. See MODEL_VALIDATION.log. This is not simulation of DUT, XPM, AXI protocol, actual ownership FSM or decoder.

OPT-03B: implement helper and pool; run actual XSIM vendor macro simulation for both backends. New tests named TB_CTU_BUFFER_POOL_MIGRATION, TB_CTU_INPUT_ENGINE_MEMORY, TB_CTU_ORIGINAL_SOURCE_MEMORY; all posedge-only, sample accepted handshakes at edge and settled outputs after #1. Keep original baseline module renamed for comparisons plus independent oracle. Check all words, both backends, high bits, back-to-back group switches, same-bank different-word concurrent traffic, bubbles, reset, invalid guard/collision and no stale slot reuse. Run full-HD four-slot AXI input with stalls/faults and row/padding checks; run actual owner/mux/feeder/release checks, and end-to-end first/multi CTU then complete I and I-P-P with decoder gate. Prior metadata replay and IME regression statuses must not be promoted to PASS without logs.

Synthesis: same part, flow/options, clock constraint and source baseline; report OOC old/new pool and full-system hierarchical utilization. Record exact source hashes, tool version, filelist, command, DRC, inferred primitive counts, timing slack, LUT/LUTRAM, FF, BRAM, URAM. Verify no replicated/register memories and no unexpected BRAM/LUTRAM for ultra build. Only mark placement/timing proven after implementation.

## 7. Vendor references
- AMD UG949: RAM reset/inference guidance: https://docs.amd.com/r/en-US/ug949-vivado-design-methodology/Checking-for-Reset
- AMD UG573: UltraRAM/BlockRAM architecture: https://docs.amd.com/r/en-US/ug573-ultrascale-memory-resources/UltraRAM
- AMD UG974: XPM_MEMORY_SDPRAM parameters: https://docs.amd.com/r/en-US/ug974-vivado-ultrascale-libraries/XPM_MEMORY_SDPRAM
- AMD UG974: RAMB36E2 primitive: https://docs.amd.com/r/en-US/ug974-vivado-ultrascale-libraries/RAMB36E2

No production RTL, encoder.f, or import_vivado.tcl was modified by this architecture audit. Review/approval and actual XSIM/synthesis remain pending.
