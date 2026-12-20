# Reconstruction Reference Memory implementation — OPT-04B
2026-12-17 | IMPLEMENTED_CANDIDATE; vendor simulation, synthesis and timing pending.
Approved OPT-04A migration, exact OPT-03B parent CTU_INPUT_MEMORY_ENCODER.zip,
SHA256 faba2f28fdc4d240bfba95a6d9f09b7c70dfb7fc4f71385a7a72e3a9251d2e98.
Parent source manifest and original architecture report identity preserved.

## Scope and implementation
Production 1920x1080 10-bit 4:2:0, CTU128, all filters/MTS OFF. No new coding tools.
Four original input slots, two reconstruction local banks, and all external
interfaces unchanged. No changes to writers, ownership, direct DDR writeback,
availability or CU/CTU scheduling. Exactly 4 production modules replaced and
one new module, 357 other production SV files unchanged. Filelist has 362 SV.
Generic RTL-only importer unchanged. Original non-default leaf parameters retain
the original implementation in a generate branch; production uses hard memory.
New source RECON_REFERENCE_SDP_RAM wraps real AMD XPM SDP memory (not a simulation
stub). One common clock, 72-bit abstract memory width, 9-bit group write enables,
two write groups per 16-bit sample, padding upper two bits per sample. ECC/sleep
and array clear disabled. Full-word writes use all four sample mask bits.
XPM WRITE_MODE_B=read_first and READ_LATENCY_B=1. AMD UG974 documents these
settings for block/ultra and byte width 9, but vendor implementation and
simultaneous masked same-address behavior remain mandatory qualification.
XPM is selected rather than direct URAM288 primitive: macro maps parity lanes;
no manual primitive packing or extra memory stage. No claim of mapped cell
ordering yet. If qualification fails, isolate first mismatch, then use explicit
primitive A-read/B-write or another equivalent backend; do not suppress collision
or change read cycle to obtain PASS.

## Physical map
| Leaf | Physical blocks forecast |
|---|---|
| CTU_RECON_LOCAL_RAM (each of two) | Y 4096x72 + CbCr 2048x72 URAM (2 each) |
| H_EDGE_RAM | 2048x72 BRAM (4 RAMB36 nominal) |
| V_EDGE_RAM | 2048x72 BRAM (4 RAMB36 nominal) |
| ABOVE_LINE_BUFFER | 4096x72 BRAM (8 RAMB36 nominal) |

Local chroma Cb offset 0, Cr 1024; H/V Y=0, Cb=1024, Cr=1280.
Above each logical bank Y=0, Cb=1024, Cr=1536; bank offset 2048.
No collision between different planes/banks. Chroma leaf high-bit alias behavior
preserved, parent validates addresses as before. H/V data hold on invalid component
or bubble. Local Y/C response select captured at same edge, no extra data register.
Above uses pre-edge row selector and opposite write bank, old row read on swap
or picture-start edge; unsupported component 3 returns valid zero (data=0 while
valid=1) and holds zero through bubbles. Reset clears valid/control, not contents;
local/H/V read data can update during reset with valid=0 as before. Above read
gated during reset, writes as before. Values before initialized read are undefined.
Read accepted on E0, data and valid after E0; no additional cycle or handshake.
Timing and throughput requirement not measured.

## Backend selection
Default local XPM MEMORY_PRIMITIVE=ultra; independent define
VVC_RECON_LOCAL_BRAM switches local Y/C only to block. H/V/Above always block.
VVC_CTU_INPUT_BRAM is independent and preserved. Local fallback nominal 24
RAMB36 instead of four URAM; default all reconstruction target memories use
4 URAM +16 RAMB36, fallback 40 RAMB36. Total encoder nominal 10 URAM, 82 RAMB36 +
33 RAMB18, or fallback 6 URAM, 106 RAMB36 +33 RAMB18 (assuming CTU input ultra).
Actual primitive count and tile placement may differ.

## Tests and commands
Four new TBs with exact renamed legacy leaf/control oracles, not in production list.
All use posedge sampling and #1 post-edge check. Local and edge have independent
64-bit scoreboards, full legal address initialize/read/sweep, all masks at first/last
addresses, mixed component/alias/invalid/reset/bubble and 12k random transactions
each. V always full-write. Above fills every allocated word for nine rows, simultaneous
previous-row read/current row write, swap edge, picture start, invalid zero and
bubble/reset. Lifecycle uses actual dual-bank controller, three CTU descriptors incl
last-row partial, overlap writes/read, descriptor stalls, release drain, error and clear.
Both local and lifecycle must be run with ultra AND block; edge/above once.
Run existing filterless direct writeback, actual reference store/intra replay and
system integration later. Existing TB_FILTERLESS_WRITEBACK models sealed RAM and
does not prove new RAM. Full pixel I/P/P decode/recon, inherited CTU input/IME/metadata
gates remain open; do not treat source identity or old tests as new PASS.

In a fresh project (part xcku5p-ffvb676-2-i):
    source {<Design>/import_vivado.tcl}
    set_property top VVC_ENCODER_SYSTEM_TOP [get_filesets sources_1]
    set_property XPM_LIBRARIES {XPM_MEMORY} [current_project]
    source {<Design>/02_sim/setup_recon_memory_tb.tcl}
    recon_memory_tb TB_RECON_LOCAL_RAM_MIGRATION ultra
    launch_simulation
    run all
    close_sim
Repeat for edge, above, lifecycle; local and lifecycle again with block.
See README for commands. XSim PASS markers required and no fatal; compilation or
Tcl success alone is not a functional pass. Real macro model required, no stub.

## Actual host evidence
Commands: python3 tools/check_candidate.py; python3 tools/check_recon_memory.py;
python3 tools/check_recon_memory_model.py. Source checker exact replacement set,
full filelist, 5 legacy oracle hashes, all leaf interfaces, generic branches,
5 macro instance port sets, four TB structure checks. Model 19456 unique logical
words, 80000 random updates, 16 masks, nine row swaps. Logs in logs/RECON_MEMORY_*.
No Vivado/XSIM/Questa/Verilator/Icarus installed. No HDL compile, elaboration,
simulation or synthesis claimed. Host model does not execute actual SystemVerilog.
Tcl procedure syntax checked with tclsh, not Vivado execution.

## Resource qualification
Observed user report after CTU input OPT-03B (not independently source-bound):
227920 LUT, 25592 LUTRAM, 157229 FF, 66 RAMB36/33 RAMB18, 6 URAM, 160 DSP.
Target remove 21504 LUTRAM from reconstruction (15360 local + 3072 above +
1920 H +1152 V). Constant logic LUT scenario: 206416 total LUT, 95.14% of KU5P,
10544 spare before mapping/overhead. Do not treat these as measured. Compare
matched hierarchical reports, verify each leaf hard RAM cell counts, no target
data LUTRAM, matched WNS/TNS; run implementation/DRC, and compare actual cycles,
reconstruction and final bitstream (no new compression/throughput result here).
