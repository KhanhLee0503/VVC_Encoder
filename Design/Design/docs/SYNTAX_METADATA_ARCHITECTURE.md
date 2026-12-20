# Syntax Metadata Memory Architecture — OPT-01A

Date: 2026-12-16  
Status: APPROVED by user on 2026-12-16. Historical OPT-01A proposal and host model evidence retained below; see SYNTAX_METADATA_IMPLEMENTATION.md for actual candidate RTL and current gates.  
Target: xcku5p-ffvb676-2-i, VVC_ENCODER_SYSTEM_TOP. Fixed Full HD, 10-bit 4:2:0, CTU128, I/P, MTS OFF, all in-loop filters OFF.

## 1. Scope and identity

Baseline: FILTERLESS_ENCODER.zip, 357 active RTL files. Archive SHA-256:
`cdea904a18b395d5e42ca535b60a60d71c0334bbb403775a2f48d27283de75b8`.
Report: utilization_filterless_hierarchical.rpt (Vivado 2026.1, synthesized, 2026-12-16 18:02:48); SHA-256:
`385d8cacdbfa3a9feae525f22c2f9e3cd9fc3d9da0fe263cb91d840a49e8cdf6`.
Baseline source identity check: `python3 tools/check_candidate.py` gave FILTERLESS_SOURCE_IDENTITY_PASS rtl=357.
Report's exact Vivado source bindings/strategy cannot be established from this report alone. No RTL file, filelist, importer or historical test was changed. The original filterless full-pixel and decoder signoff remain open. This package specifies the architecture for a subsequent implementation milestone.

Read baseline AGENTS.md, PROJECT_CONTEXT.md, docs/MASTER_HARDWARE_SPEC.yaml, PROJECT_STATUS.md, KNOWN_ISSUES.md, ARCHITECTURE.md, INTERFACE_CONTRACT.md, CODING_GUIDELINES.md, VERIFICATION_PLAN.md and VERIFICATION_MATRIX.csv before implementation. Follow their rules. Avoid changing coding decisions, normative syntax, HLS/NAL, bitstream output, CTU Input, IME, TQ/ITQ or direct reconstruction writeback as part of this step.

## 2. Evidence and root cause

| Instance / module | Total LUT | Logic LUT | LUTRAM | FF | RAMB36 | RAMB18 |
|---|---:|---:|---:|---:|---:|---:|
| System top | 478208 | 434952 | 43256 | 613195 | 52 | 31 |
| u_syntax inclusive / VVC_SYNTAX_PREPARATION_TOP | 150847 | 150671 | 176 | 372509 | 38 | 3 |
| (u_syntax) exclusive | 31681 | 31681 | 0 | 367547 | 0 | 0 |
| U_CABAC_BRIDGE inclusive | 109828 | 109652 | 176 | 4184 | 0 | 1 |
| U_COEFFICIENT_ADAPTER inclusive | 93640 | 93640 | 0 | 1179 | 0 | 0 |
| U_COEFFICIENT_LIFECYCLE | 92624 | 92624 | 0 | 15 | 0 | 0 |
| U_COEFFICIENT_GROUP_READER | 1016 | 1016 | 0 | 1164 | 0 | 0 |
| U_SEMANTIC_EXPORT | 10411 | 10411 | 0 | 169 | 0 | 0 |
| U_RECORD_ADAPTER | 153 | 153 | 0 | 261 | 0 | 0 |
| U_TOP / CABAC_TOP inclusive | 5622 | 5446 | 176 | 2543 | 0 | 1 |
| u_join / TU_DESCRIPTOR_JOIN | 7849 | 7849 | 0 | 93 | 0 | 0 |
| u_store / TQ_COEFFICIENT_STORE inclusive | 1492 | 1492 | 0 | 685 | 38 | 2 |

Do not sum nested parent/child rows. Local Syntax Preparation + Lifecycle + Semantic Export are non-overlapping hierarchy bins (134716 LUT, 367731 FF); hierarchy attribution may move after synthesis. Lifecycle RTL is a small ownership FSM with metadata bank select; high reported area is a strong indication of logic pushed across hierarchy, not proof that 92624 LUT originate in a state machine. Inspect synthesized cells/fan-in, especially O_METADATA_BANK, O_TOKEN_INDEX, O_CU_INDEX, to establish exact attribution. Source inspection proves arrays are read asynchronously, not exact primitive attribution.

In VVC_SYNTAX_PREPARATION_TOP.sv lines 231–243, 503–513, 711–722:
- token memory: 2 x 2555 x 64 = 327040 logical bits;
- CU header: 2 x 256 x 256 = 131072 bits;
- transform: 2 x 256 x 128 = 65536 bits;
- semantic intra: 2 x 256 x 45 = 23040 bits;
- CU profile: 2 x 256 x 10 = 5120 bits;
- total: 551808 logical bits (68976 bytes); this is not the FF count. Constant/reserved/unused fields can be pruned.
- control maps: CU-valid, leaf-seen and semantic-map, each 2 x 256 bits. Keep these 1536 logical control bits as small registers to preserve same-edge checks and whole-vector comparison. Other per-bank counts and tags remain registers.

All payload writes occur in a clocked, **non-reset** process already. However the bridge gets the payload directly from variable bank/index combinational read expressions. The coefficient reader is also driven from the same CU metadata stream via the bridge. A ram_style attribute alone cannot satisfy an asynchronous-read port with synchronous block RAM. Do not reset or clear payload arrays; only reset control and valid bits.

Actual token write is w_node_fire (NODE_DONE), not w_part_fire (legacy SE). Preserve stored NODE_DONE order and all bits including the normative mask, resolved mode and split information. The old semantic exporter can also skip tokens with bit 41 clear. Preserve that behavior in replay; do not add SE writes. Comment in source about 2555 raw tokens is an allocation ceiling, not a proof of actual node count. Do not shrink the 2555 capacity in this first migration.
See MEMORY_CONTRACT.csv for the detailed layout.

## 3. Proposed architecture

```
Existing Partition / mode / intra / transform / recon
    | NODE_DONE write             | atomic metadata commit
    v                             v
TOKEN_RAM (two logical banks)   CU_METADATA_RAM (two logical banks)
64 x 2555 x 2                  439 x 512
    | registered token rd        | registered full CU rd
    v                             v
 token response / register     active CU cache (439 payload bits + tags/valid)
    | NODE record                 | shared for entire leaf CU
    +----> CABAC_SEMANTIC_EXPORT <+
                   |         | shared cache header/transform/valid
                   v         v
              RECORD ADAPTER   COEFFICIENT ADAPTER / GROUP READER
                   |          ^          |
                   v          |          v
                 CABAC_TOP ---+   EXISTING TQ_COEFFICIENT_STORE (unchanged)
```

Recommended initial implementation A: BRAM-only synchronous single-clock SDP, one write and one read port per logical memory; separate physical token banks (each depth 2555). CU metadata flattened address {bank, cu_id}: one 512x439 SDP word. Pack all four CU fields (header/transform/intra/profile; token separate) written together; no byte-write enable or individual field updates. Keep full field widths exactly and leave reserved bits untouched. Avoid changing layout revision `32'h42324601` because external semantic layout is unchanged. Version the architecture separately.

A token bank uses five RAMB36 512x72 slices in depth; two banks -> 10. CU uses seven 512x72 slices in width -> 7. Estimated total 17 RAMB36-equivalent for metadata (no ECC, parity positions available for payload). Implement as synthesis-friendly flat array(s), single registered read, no bulk clear, optionally start with explicit full-word XPM if inference fails. Natural inference, constant pruning, RAMB18 packing and actual cascade choices may produce a different count. If Vivado chooses less efficient organization, audit it before accepting. BRAM port geometry source: AMD UG573, Block RAM Summary and Simple Dual-Port Block RAM (https://docs.amd.com/r/en-US/ug573-ultrascale-memory-resources/Block-RAM-Summary and https://docs.amd.com/r/en-US/ug573-ultrascale-memory-resources/Simple-Dual-Port-Block-RAM).

Alternatives:
- URAM token-only hybrid: two 4096x72 URAMs (one per logical bank), CU payload still ~7 BRAM36. More latency/constraints, no pressure on BRAM currently; defer.
- Separate CU field RAMs: easier field debug but more fragmentation/memory ports; defer.
- Shorten token depth to actual tree bound or remove reserved bits: further area reduction may be possible but requires independent capacity/semantic proof, including boundary partial CTUs. Not approved here.
- LUTRAM/FF or asynchronous read: reject for bulk payload.
- Reuse/move externally stored coefficient RAM: reject; it already maps to block RAM and has a separate lifetime/read protocol.

### Ownership and seal

TQ_COEFF_STORE_BANK_MANAGER is the sole authority: FREE -> WRITING -> DRAINING -> SEALED -> READING -> FREE. No duplicate independent selector, no third bank. Current metadata controls r_bank_valid, r_bank_sealed, r_bank_ctu, r_bank_epoch, r_bank_order and token_count align with this manager. O_METADATA_BANK before acquire is a candidate select (lifecycle ST_FREE); after acquire it is the latched owner. Only use acquired identity for payload reads. Metadata owner captures actual atomic acquisition (store handshake + export handshake), CTU/order/epoch match and SEALED. A write cannot target the acquired read bank even at a different index. Read and write on different banks may occur in the same edge, including a NODE_DONE and CU commit in the writer. Preserve dual bank overlap. No read of unsealed/stale/out-of-range data. Read pointer advances only after node/leaf record done, not request acceptance.
- At open: reset count and maps for newly allocated writer, NOT memory contents. Preserve order/epoch guards.
- At w_node_fire: write original token + increment token count once; leaf duplicate check unchanged.
- At w_commit_metadata: atomically write 439-bit CU payload and maps; preserve commit eligibility (3 TU commits, reconstruction, mode, motion/intra as existing). Original producer-side profile authority queries remain combinational; no dependency on RAM read. Preserve DBF legacy tap semantics even if unconnected.
- Close requires existing count/leaf map equality, CU retire and descriptor count checks. Metadata sealed only with store seal event and matching bank/CTU. Keep no independent early-release path.
- Reader metadata cache valid only for acquired bank and CU whose map is valid. Missing CU, wrong tag or illegal address -> fault, not stall forever or use old word.
- After CU_END record DONE (not record valid/ready alone), invalidate active CU cache; position increments once. Group requests require same cached CU and CTU and correct owner. A bad group tags must be rejected by existing reader/fault logic, not silently ignored. Do not request CU metadata per coefficient group.
- CTU_RELEASE allowed only at existing coefficient drain/read-retire handshake PLUS no metadata requests/responses in flight and no active CU cache. Actual O_CTU_RETIRED clears bank valid/sealed. Preserve order of all CTU events and SLICE_END sentinel 135.
- Abort/global flush/reset invalidate payload response valid, pending tag, active CU cache, owner and control valid; no payload reset. Preserve original sticky-fault/reset-required picture policy and existing external drain. Never reuse a bank while its outstanding RAM response can be consumed. No old response after abort may match a new epoch. Never weaken AXI drain/commit rules.

### Proposed interface and cycle contract

Between VVC_SYNTAX_PREPARATION_TOP and CABAC_ENCODER_BRIDGE (internal only):
- TOKEN_REQ: valid/ready, bank, token_index[11:0], CTU ID/order/epoch tag from captured read owner; response valid/ready + 64 bits + same tag/index.
- CU_REQ: valid/ready, bank, cu_id[7:0], same owner tag; response valid/ready + 439 bits + CU-valid and intra-valid flags + same tag/index.
- Export uses token requests and CU requests; bridge owns CU cache or delegates cache to exporter with explicit shared cache signals to group reader. Exactly one owner of each cache valid/data.
- RAM read accepted on rising edge E0; registered data and response-valid observable after E0 (nominal latency one RAM edge). Response consumed at E1 or later. Hold data/tag while response valid and !ready. No next request while response outstanding in first implementation. A fault/abort invalidates pending response; response slots must not drop data under stalls. Metadata response channels must not deadlock on invalid address; reject with sticky fault and propagate to bridge's registered error aggregator.
- CPU/host ports and System Top unchanged. Exact internal port spellings and assertion placement set in OPT-01B. Model tests the contract, not signal-level RTL.

Replay FSM change, simple non-prefetched baseline:
1. ST_CTU_BEGIN emits existing begin, waits for record DONE; ST_SCAN checks r_pos == r_count before any read.
2. ST_SCAN issues token read, then ST_TOKEN_WAIT consumes it; if bit41=0 skip once; if node capture token and CU ID and enter ST_NODE.
3. ST_NODE emits exactly its old NODE record, waits for record DONE. Nonleaf -> advance to ST_SCAN; leaf -> ST_CU_REQ -> ST_CU_WAIT. On CU response, validate map/tag/header; capture 439 bits and flags atomically. Select ST_INTRA or ST_CU_BEGIN by cached header[25].
4. ST_INTRA (only intra) emits existing semantic record; ST_CU_BEGIN emits original header[255:19], profile[9:0] into [12:3], opcode and original transform. Cache remains constant through every CU command, coefficient group pre-scan/actual read and record stalls.
5. ST_CU_END emits same end, waits DONE, invalidates CU cache and advances pos. ST_CTU_END, DRAIN, RELEASE, SLICE_END remain in order. Add no extra CABAC records/bins.

Do not use live O_TOKEN_INDEX/O_CU_INDEX or live bank selects to choose RAM output after response. Register tag and held payload. Group reader validates current cache at accepted group request and continues to use captured fields; its 6x8 scratch window, coefficient RAM descriptor, group mapping and context calculations unchanged.

### Timing and throughput

In the non-prefetch model, ST_SCAN request + response wait replaces old one-edge scan: +1 internal cycle per stored token. Leaf CU request and response wait after NODE done: +2 internal cycles per leaf. This excludes externally induced stalls, arbitration and any extra implementation latency. Estimated added service cycles = N_tokens + 2*N_leaf if one-edge RAM reads and immediate request/response handshakes. Extreme allocation ceiling: 135*(2555+2*256)=414045 cycles/frame, 6.21% of hypothetical 200 MHz/30 fps budget (6.667M cycles). Geometry limits actual leaf count <= 32400, but exact actual token count/cycles depend on partition. This is neither a worst-case end-to-end time guarantee nor measured FPS: other stages overlap, bank starvation can alter frame latency; use actual measured system cycles at fixed clock assumption. Optional prefetch after first bit-exact regression if needed; no per-group metadata fetch.

## 4. Resource objectives / not synthesis results

Board capacity from prior Vivado report: LUT=216960, FF=433920, BRAM tile=480, URAM=64.
Current: LUT 478208 (220.41%), FF 613195 (141.32%), BRAM 52+31/2=67.5 tiles (14.06%), URAM=0.
Expected geometric memory budget: ~17 new BRAM36 tiles -> ~84.5 total (17.60%), assuming other BRAM unchanged.
Current syntax subtree: 150847 LUT and 372509 FF. Proposed engineering targets on exact comparable synthesis:
- primary physical gate: infer real block RAM for both metadata types; no giant payload FF arrays or large dynamic combinational read muxes;
- aim for entire u_syntax inclusive total <= 35000 LUT and <= 20000 FF, BRAM increase consistent with port geometry (investigate >24 additional tiles);
- at those targets, system arithmetic estimate = 362361 LUT (167.02%), 260686 FF (60.08%) if unrelated hierarchy unchanged. LUT fit still requires ~145401 reduction. These are chosen design goals, not measured area or guaranteed lower bounds.
- Verify top total, not just instance attribution. If target missed, inspect cell fan-in, replicated memory, residual CU data paths, TU join. No arbitrary constraint, reduced capacity, or missing syntax to attain targets.
- Matching device, synthesis strategy/flatten hierarchy, source hashes, top and constraints. Track hierarchy exclusive/inclusive separately and check RAM utilization.

## 5. Implementation plan (OPT-01B, not executed)

| Path | Proposed change |
|---|---|
| new 00_src/syntax/SYNTAX_METADATA_RAM.sv | synchronous full-word write/read, two token banks + packed CU memory, response slot, bounds/collision checks; control-only reset |
| 00_src/syntax/VVC_SYNTAX_PREPARATION_TOP.sv | replace 5 arrays, preserve producer controls/maps; connect requests/responses and owner checks |
| 00_src/cabac/CABAC_ENCODER_BRIDGE.sv | bridge tags/read protocol and shared active CU cache, registered fault, metadata drain guard |
| 00_src/cabac/CABAC_SEMANTIC_EXPORT.sv | read request/wait FSM and cache lifecycle; preserve record contents/ordering |
| 00_src/encoder.f | add new module only; importer generic unchanged |
| 01_tb/TB_SYNTAX_METADATA_RAM.sv | RAM/collision/bank/stall/reset tests |
| 01_tb/TB_SYNTAX_METADATA_REPLAY.sv | old-vs-new semantic replay + actual group reader checks |
| docs/PROJECT_STATUS.md, docs/VERIFICATION_MATRIX.csv | append measured status after implementation; do not overwrite existing evidence |

Preferred unchanged: CABAC_COEFFICIENT_LIFECYCLE RTL, CABAC_COEFFICIENT_ADAPTER, GROUP_READER, TQ store/descriptor manager, CABAC_RECORD_PARSER/ADAPTER, CABAC_TOP and downstream core. Adapter interfaces remain cache-based. If lifecycle needs a changed drain input, justify and retest; prefer qualifying existing drain on bridge side. Do not modify historical source archive. Verify new source identity, retain baseline hashes and produce a patch/full package. Run old baseline tests before comparing new timing/records (filterless functional gate remains open).

## 6. Acceptance and evidence

See VERIFICATION_MATRIX.csv (this package's proposed gates, not replacing project matrix). RTL tests posedge-only; valid&&ready sampled pre-NBA, #1 for settled checks. Use matching source, test inputs, profiles, same pixel and coefficient producers. Shadow scoreboard only observes transactions; never inject golden payload into real pixel-driven DUT. Compare sequence rather than exact clock positions. Preserve accepted raw records, command data, bins (mode/value/context/ordinal), CABAC raw bytes / AU bytes and reconstructed samples. Actual filterless RTL decoder gate required; if baseline fails same test, isolate and report before claiming equivalence. A byte match against old RTL is not normative decoder conformance.
- User-side synthesis Tcl: Open synthesized design, then `report_utilization -hierarchical -hierarchical_depth 0 -hierarchical_min_primitive_count 0 -file utilization_metadata_optimized_hierarchical.rpt`; also report flat utilization and timing. Use get_cells / primitive counts in the new RAM hierarchy to verify block RAM. Do not count pre-synthesis attributes as physical use.
- Estimated FPS only after actual cycle counts, f_assumed or achieved clock stated. Compression efficiency from actual full-picture output; same inputs/QP and no truncated stream; ideally bit-exact output for architecture-only migration.
- Python host witness is a capacity/ordering/ownership model only; not HDL elaboration, simulator, synthesis, VTM conformance or performance evidence.

## 7. Decision

Recommend the BRAM-first solution with retained dual ownership and one CU cache. Defer URAM and capacity shrinking. No feature changes. Next: review/approve architecture and proceed OPT-01B (RAM RTL and integration), OPT-01C (bit-exact directed/full-system checks + comparable synthesis). Report all unresolved gates before advancing to optimization of another subsystem.
