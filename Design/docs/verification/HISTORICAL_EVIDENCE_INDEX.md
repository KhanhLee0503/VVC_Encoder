# Evidence index

Source provenance: latest SYS-01D full RTL archive, exact source manifest and
current canonical import script, actual SYS-01A/SYS-01B/SYS-01D and OUT-05B
materials available locally. The complete older top-level master YAML and raw
regression logs are not included. The older CABAC specification is retained
as historical reference, not current profile authority.

| Evidence | Observation |
|---|---|
| evidence/golden_header_gate.webp | OUT05B_HEADER_QUALIFICATION_PASS headers=5; REPLAY_READY aus=3 bytes=933 bins=7469 |
| evidence/golden_replay.png | OUT05_CHAIN_PASS core=0 pingpong=0 aus=3 nals=5 bytes=933 bins=7469; faults=2; 93676ns |
| evidence/golden_decoder.webp | DDR_NAL_BYTE_EXACT_PASS, VTM_RECON_PASS frames=3 Y=49152 Cb=12288 Cr=12288 samples=73728 mismatches=0 |
| evidence/system_controller.png | SYS01_CONTROLLER_FAULT_PASS cases=9, SYS01_CONTROLLER_PASS, 2466ns |
| evidence/system_profile_mode1.png | SYS01_PROFILE_PASS mode=1 intra_indices=5 inter_default=1 invalid=1; 176ns |
| evidence/system_smoke_mode1.png | SYS01_TOP_START_PASS starts=1 nal_bytes=6 ar_seen=1; SYS01_TOP_SMOKE_PASS; 236ns |
| evidence/syntax_tb_v1_failure.png | Superseded TB V1, SPS PASS then ordinal18 fatal at 156ns |

User confirmations: all OUT-05 final tests passed; all four SYS-01D tests passed
after syntax TB V2. Raw transcripts for those confirmations are not available
in this package; do not fabricate exact measured markers or cycles. Earlier
regression metrics are historical and must not be treated as new measurements.
No HDL simulation was rerun during this documentation-only consolidation.

Important: OUT-05 golden uses VTM raw payload and simulated DDR; no proof of
pixel-driven CABAC/decoder or physical DDR4. The screenshot metrics reflect
the actual successful run, not the older golden fixture numbers. Store raw
local logs, captures and VTM source/config/binary hash provenance separately.
