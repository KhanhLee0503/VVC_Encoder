# CTU Input Memory — RTL implementation and integration

OPT-03B approved by user: four CTU slots unchanged; implement approved
OPT-03A three-bank URAM-first architecture. Baseline: exact
UNIFIED_IME_ENCODER.zip, SHA-256
7adab72a8867f90e2bd893d9aad1b2ee3a900fcd56453ffa0f3b9bec64e00ff1.
The parent source manifest is retained as CTU_MEMORY_PARENT_SOURCE_SHA256.json.

## Change scope
- Replaced CTU_BUFFER_POOL.sv internals, existing 14 ports unchanged.
- Added CTU_INPUT_SDP_RAM.sv; added to encoder.f immediately before pool.
- Only the pool and helper are production RTL changes. The remaining 359
  parent RTL files, including CTU_INPUT_ENGINE, CTU_FETCH_ENGINE,
  CTU_BUFFER_MANAGER, ORIGINAL_SAMPLE_READ_MUX, ORIGINAL_SAMPLE_FEEDER,
  CTU_ORIGINAL_SOURCE, IME and VVC_ENCODER_SYSTEM_TOP, are byte-identical.
- Generic import_vivado.tcl byte-identical, RTL-only.
- Master specification revision 1.4 and current status/architecture/interface /
  verification documentation updated. Prior regressions remain open.

## Mapping and backend
Four slots, 128-bit words. G0 = Y slot 0/1; G1 = Y slot 2/3;
G2 = Cb/Cr for all four slots. A 4096x128 SDP per group. One read and
one write per edge globally; same group different addresses allowed.
6 URAM288 nominal, or 48 RAMB36 equivalents using block fallback.
Actual primitive usage and timing must be measured.

XPM uses common clock, no ECC, no sleep/auto sleep, read_first, full-word
write, READ_LATENCY_B=1, ena/enb only for legal traffic. Physical array
and XPM read output not reset, no initialization file or content required.
XPM default simulation memory initialization is not a correctness dependency.
The asynchronous-reset control only comprises registered bank tag and valid.
Combinational mux selects one synchronous bank data output, no extra register.
Request sampled E0; settled data/valid available after E0, consumer samples E1.
A read bubble holds last selected bank and data. Reset sentinel masks
the visible data to zero; old stored words are not erased.

The full 16-bit address is checked before truncation. Invalid read
returns valid+zero and does not enable RAM; invalid write suppressed.
Exact physical address collision is forbidden and both accesses are
suppressed; valid zero on read. This behavior is deliberately defensive
outside the legal legacy contract; there is no new error output.
Writes during reset suppressed (also outside legal producer protocol).
Legacy write strobe ignored, including partial-mask standalone traffic;
production strobe remains all ones (integration assertion).
Only the audited geometry is supported; unsupported parameter combinations
are flagged by a generate-time simulation fatal.

For whole hierarchy choose ultra (default) or define VVC_CTU_INPUT_BRAM
in both synthesis and simulation file sets; no run-time copy or switch.
Standalone pool parameter PARA_MEMORY_PRIMITIVE explicitly overrides default.
Both backends use the exact same bank map and latency. If UltraRAM does not
meet the one-edge contract on installed Vivado, validate block fallback;
do not increase latency silently.

Vendor reference: AMD UG974 XPM_MEMORY_SDPRAM:
https://docs.amd.com/r/en-US/ug974-vivado-ultrascale-libraries/XPM_MEMORY_SDPRAM
XPM is included with supported Vivado installs. No fake XPM RTL/stub shipped.

## Verification
Source checks: tools/check_candidate.py and tools/check_ctu_memory.py;
exact source/port identity, filelist, geometry/map, expected XPM configuration.
Python model check_ctu_memory_model.py compares abstract logical and banked
memory, not HDL, and checks full frame padding and four-slot reuse.
Logs under logs/CTU_MEMORY_*.

New simulation files (only in sim_1):
- CTU_BUFFER_POOL_LEGACY.sv: renamed exact parent, independently hash-checked.
- TB_CTU_BUFFER_POOL_MIGRATION.sv: real ultra and block instances + legacy +
  independent scoreboard; all 12,288 words, alternating groups, high bits,
  same bank and different bank parallel reads/writes, bubbles, reset,
  invalid addresses, illegal collision and old legal traffic differential.
- TB_CTU_ORIGINAL_SOURCE_MEMORY.sv: combines fetch/engine and actual source mux
  and feeder integration into one bench; full 135 CTU, 4 occupied slots,
  descriptor backpressure, all 414,720 logical words (25,920 pad),
  388,800 real AXI beats, 32,400 bursts, stalls, port ownership, partition
  read, two preload/CU streams, release while read pending, SLVERR containment.
  Run twice (ultra and block define). Independent synthetic pixel oracle
  with dirty high bits to check normalization; no DUT golden injection.
  One extra failing-frame burst is excluded from successful-frame counters.
  This is not full encoder/decoder test. Full system tests remain required.

Use README.md instructions or batch runner:
    vivado -mode batch -source 02_sim/run_ctu_memory.tcl -tclargs pool ultra ./ctu_pool_run
    vivado -mode batch -source 02_sim/run_ctu_memory.tcl -tclargs source ultra ./ctu_source_ultra
    vivado -mode batch -source 02_sim/run_ctu_memory.tcl -tclargs source block ./ctu_source_block

Choose non-existing output folders. Expected PASS markers are listed in
README; require actual log and no fatal. Environment had no xvlog, xelab,
xsim, Vivado, Questa, Icarus, or Verilator; HDL syntax/elaboration and all
vendor simulator/backend claims remain pending, not replaced by the host model.
Tcl syntax completeness was checked on host but actual Vivado commands
were not run.

## OPT-03C acceptance
Verify pool XSIM both backends, then actual original source Full HD on both.
Use same Vivado version/part, settings and clock with baseline and new.
For OOC pool, choose CTU_BUFFER_POOL top in a separate project and synthesize
using identical OOC options; compare both backends to parent.
For full system synthesize VVC_ENCODER_SYSTEM_TOP. Inspect primitive counts:
    get_cells -hier -filter {REF_NAME =~ URAM288*}
    get_cells -hier -filter {REF_NAME =~ RAMB36*}
    report_utilization -hierarchical -file utilization_ctu_memory_hierarchical.rpt

Observed parent report (not tied by hash to exact source) pool: 21924 LUT,
17664 LUTRAM, zero URAM/BRAM. Engineering target <=2000 pool LUT, <=128 LUTRAM,
6 URAM nominal; fallback 48 RAMB36 nominal. Estimated full total
229272–230772 LUT if target attained, still above 216960. No achieved area/FPS
claimed. Full frame cycle comparison and bitstream/reconstruction/decoder
regression against matching parent are required for functional acceptance.
