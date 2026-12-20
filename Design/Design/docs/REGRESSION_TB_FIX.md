# Regression testbench timing repair

Baseline: RECON_REFERENCE_MEMORY_ENCODER (OPT-04B), 362 SystemVerilog RTL sources.
No RTL, filelist, spec or interface changes. Only two simulation sources changed.
User reports other testbenches PASS; exact simulator logs and modes unspecified.

## Writeback
Observed: FILTERLESS_SHORT_PASS ctus=2 rows=12288 blocks=3072, then
AXI error fail closed at 921936 ns. In RECON_DIRECT_WRITEBACK,
w_fault_code tests descriptor valid against ST_IDLE. Immediately after descriptor
acceptance NBA moves to ST_READ, but TB holds I_DESC_VALID for another 1 ns;
O_ERROR can briefly assert code 2. Old asynchronous wait(O_ERROR) can consume
this transient before the intended AXI negative response. This is a source-level
diagnosis, not a captured waveform. New TB samples accepted B (SLVERR, BID=0),
then accepted negative internal row response. After #1 checks both sticky errors,
code 4, exactly one read/write/negative completion, no retirement. Checks every
cycle of a further 10-cycle containment window, then original reset/recovery.
Preserves short and +FULL traffic, independent address/data/AXI scoreboards.

## Metadata
Observed: slice done missing at 102696 ns. In CABAC_SEMANTIC_EXPORT, accepted
I_RECORD_DONE clears r_wait and enters ST_SLICE_DONE. While I_RECORD_DONE
still high, w_fault is true (not emitting/not waiting), masking O_SLICE_RECORD_DONE.
Old TB deasserts rdone and checks slice_done in the same simulation delta.
New TB checks end request handshake, accepts exactly one sentinel with original
packed payload, delays ACK as before, then samples completion at next rising
edge before NBA retires ST_SLICE_DONE. After #1 it checks pulse retirement.
All 135 CTUs, 1351 records, 540 token reads, 270 CU reads, cache and stall
checks, tag corruption and abort test retained. Added bounded waits.

## Install and rerun
Extract 01_tb files over corresponding simulation copies only. In Vivado,
ensure each active source points to the new file (particularly if imported into
project.srcs/sim_1/imports). Close/relaunch behavioral simulation with each TB
as sim_1 top; run all. No RTL re-import or synthesis required.
Expected markers (not observed here):
- FILTERLESS_SHORT_PASS; FILTERLESS_AXI_FAULT_PASS code=4 bad_b=1 row_rsp=1;
  FILTERLESS_WRITEBACK_PASS recovery=1.
- SYNTAX_METADATA_REPLAY_PASS ctus=135 records=1351 tokens=540 cu_reads=270;
  SYNTAX_METADATA_REPLAY_FAULT_PASS.
No fatal permitted. Optional +FULL retains full I and P writeback coverage.
docs snapshots record original failures and pending rerun; merge with local docs
if already edited. Do not overwrite newer local status.
Host checked original RTL identity via check_candidate.py and exact archive
comparison; no HDL simulator installed here. No compile or simulation claim.
