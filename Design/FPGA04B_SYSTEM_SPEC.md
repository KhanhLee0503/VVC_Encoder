# FPGA-04B — System Specification Freeze
Revision 1.0 · 2026-12-18 · WRAPPER_ABI_FREEZE_CANDIDATE

## 1. Phạm vi và trạng thái
Đây là đề xuất freeze ABI của Wrapper, chờ chủ dự án xác nhận. Không phải functional sign-off hay board freeze. Giữ nguyên production top VVC_ENCODER_SYSTEM_TOP và tất cả 346 RTL hiện hữu, profile cố định Full HD YUV420 10-bit, CTU128/135, QP 22/23/24, filterless, DCT-II/IDCT-II, MTS/LFNST OFF. I0 rồi P tuần tự. Không tái tạo controller, DPB hay AXI masters. Không thêm codec tools.

Nguồn kiểm tra: Design(1).zip; MASTER_HARDWARE_SPEC.yaml revision 1.7-tu-id-lifecycle-candidate; INTERFACE_CONTRACT.md; SYSTEM_TOP_PORTS.csv; MEMORY_MAP.csv và PIXEL_PLANES.csv; VVC_ENCODER_SYSTEM_TOP.sv, VVC_SYSTEM_CONTROLLER.sv, VVC_ENCODER_TOP.sv, REFERENCE_PICTURE_MANAGER.sv. SHA-256 chi tiết trong YAML đi kèm.
- Archive SHA256: 4d0dce1a2d08fb04c7379a0779946bf0dbbde1d7b3a026b0f01cc78aa75b7cee
- Chạy python3 tools/check_tu_id_repair.py: **CANDIDATE_SOURCE_IDENTITY_PASS rtl=346**, sau đó **VERIFICATION_BASELINE_FAIL** do thiếu import_vivado.tcl ở root (file thực tế ở 02_sim/scripts/import_vivado.tcl, hash giống manifest) và thừa 01_tb/TB_TU_ID_EXHAUSTION.sv (historical witness). Không tự sửa manifest/di chuyển/xóa. Checker dừng trước các kiểm tra còn lại.
- TU ID repair XSIM và FULL_IPP rerun pending; DV02 reconstruction mismatch OPEN. Không có Vivado/XSim hoặc board test mới.

## 2. IP boundary
VVC_ENCODER_IP_TOP chứa AXI-Lite Slave + Control Register Bank + Host Command Adapter (descriptor mailbox có thể nằm trong register bank) + production top. I_CLK, I_RESETN active low, I_MEMORY_READY đã đồng bộ tại board integration. Polling, không interrupt bắt buộc; debug tùy chọn.

| Interface | Role | Data | Addr | ID |
|---|---|---:|---:|---:|
| S_AXI_CTRL | Lite slave | 32 | 16 local | — |
| M_AXI_ORIGINAL | AXI4 read | 128 | 32 | 4 |
| M_AXI_REF_RECON | AXI4 R/W | 256 | 32 | 4 |
| M_AXI_BITSTREAM | AXI4 write | 128 | 64 | 1 |

Host -> JTAG-to-AXI -> SmartConnect -> control/DDR4; encoder masters -> SmartConnect -> DDR4 only. Physical BD topology subject to supported Vivado configuration. All master signals preserve existing channel semantics; metadata declares roles and clock/reset. Original read has no ARLOCK/ARCACHE/ARPROT/ARQOS: use supported defaults or tie 0 with documented port mapping. No fabricated channels. No silent high address truncation. Prove width/ID adaptation and response routing.

## 3. Register ABI
32-bit little-endian words, 4-byte aligned; base proposed 0xA0000000 with 64 KiB aperture, board-dependent and nonoverlapping DDR4. Local offsets fixed regardless of base.

| Offset | Register | Access | Fields | Semantics |
|---|---|---|---|---|
| 0x0000 | IP_VERSION | RO | [31:16] ABI major=1; [15:0] minor=0 | Constant |
| 0x0004 | CONTROL | WO | [0] START; [1] RELEASE; [2] ABORT; [31:3] reserved-zero | Single command; read SLVERR; zero command no-op |
| 0x0008 | STATUS | RO | [0] READY; [1] BUSY; [2] DONE; [3] ERROR; [4] MEM_READY; [5] START_PENDING; [6] RELEASE_PENDING; [7] REF_VALID; [11:8] CORE_STATE; [12] CORE_BUSY; [13] BUFFER_FULL; [14] OUTPUT_QUIESCENT; [15] SEQUENCE_EXHAUSTED; [31:16] zero | Live; DONE means valid captured result |
| 0x000C | ERROR_CODE | RO | [3:0] original O_ERROR_CODE; [7:4] zero; [15:8] sticky first fatal cause (0 none,1 core,2 host abort,3 calibration loss,4 wrapper invariant); [31:16] zero | Original core code retained; wrapper cause reset-only |
| 0x0010 | PICTURE_ID | RW | [15:0] requested picture ID; [31:16] zero | Writable only when inactive, mailbox empty, no fatal |
| 0x0014 | PICTURE_TYPE | RW | [0] 1=I/0=P; [31:1] zero | Same write gate as PICTURE_ID |
| 0x0018 | DESC_BASE_LO | RO | [31:0] captured O_DESC_BASE[31:0] | Stable while DONE; zero otherwise |
| 0x001C | DESC_BASE_HI | RO | [31:0] captured O_DESC_BASE[63:32] | Stable while DONE; zero otherwise |
| 0x0020 | DESC_BYTE_COUNT | RO | [31:0] captured O_DESC_BYTE_COUNT | Exact bytes; stable while DONE; zero otherwise |
| 0x0024 | DESC_NAL_COUNT | RO | [31:0] captured O_DESC_NAL_COUNT | Stable while DONE; zero otherwise |
| 0x0028 | DESC_PICTURE_ID | RO | [15:0] captured O_DESC_PICTURE_ID; [31:16] zero | Stable while DONE; zero otherwise |
| 0x002C | DESC_SLOT | RO | [0] captured O_DESC_SLOT; [31:1] zero | Stable while DONE; zero otherwise |
| 0x0030 | RELEASE_SLOT | RW | [0] slot requested for release; [31:1] zero | Writable only with DONE and no release pending/fatal |
| 0x0034 | OWNED_SLOTS | RO | [1:0] O_OWNED_SLOTS; [31:2] zero | Live core ownership; not inferred from parity |
| 0x0038 | REFERENCE_BASE | RO | [31:0] O_REFERENCE_BASE_Y sampled at public descriptor handshake | Committed recon Y base for result; stable while DONE; zero otherwise |
| 0x003C | PICTURE_CYCLES | RO | [31:0] O_PICTURE_CYCLES | Live while in-flight; captured on descriptor; zero otherwise |
| 0x0040 | COMPLETED_CTUS | RO | [8:0] O_COMPLETED_CTUS; [31:9] zero | Live while in-flight; captured on descriptor; zero otherwise |
| 0x0044 | SUBSYSTEM_ERRORS | RO | [0] O_INPUT_ERROR; [1] O_REFERENCE_AXI_ERROR; [2] O_LOOP_ERROR; [3] O_PARTITION_ERROR; [4] O_PARTITION_INTERPRETER_ERROR; [5] O_SYNTAX_ERROR; [6] O_ENCODER_ERROR; [7] O_OUTPUT_ERROR; [8] O_CABAC_SLICE_INVALID; [9] O_CABAC_RESET_REQUIRED; [31:10] zero | Sticky OR, reset-only diagnostic flags |
 
RO = read only; RW = read/write; WO = write only. Exact fields/reset values in CSV/YAML. CONTROL has write-one command semantics, NOT a persistent level. No CLEAR_ERROR/soft-reset command: fatal reset only.
AXI-Lite: one outstanding read, one outstanding write; AW/W independent storage; pair once, no new pair until B handshake. AR samples one response; hold RDATA/RRESP/RVALID under stall. BVALID/BRESP stable until accepted. Unmapped offset, misalignment, illegal access, nonzero strobed reserved bits -> SLVERR (external fabric decode can DECERR). WSTRB applies per byte; all-zero WSTRB no-op on legal mapped writable register; illegal access still error. CONTROL permits exactly one strobed command bit or zero no-op; combined commands rejected without effects. PROT ignored, no protection guarantee. Successful B response reports command queued, not completion. Rejected Host requests do not initiate fatal core errors.

## 4. Host lifecycle and ownership
Prototype: strictly one picture and one mailbox; only admit another picture after prior RELEASE handshake. Existing two physical bitstream slots and automatic DPB remain unchanged; no assumption of slot parity. Later overlap requires ABI/ownership review.
- READY: mem_ready, core O_PICTURE_START_READY, not exhausted/fatal/pending/inflight/mailbox/owned slots. BUSY: START_PENDING or inflight or RELEASE_PENDING, not mailbox wait. CORE_BUSY is raw O_BUSY (includes config/error). Initial calibration low blocks START only.
- Host writes ID/type while inactive, mailbox empty, no pending or fatal. START requires READY and expected ID/type (first 0 I, then sequential P). Reject illegal request with SLVERR before core accepts. Snapshot ID/type and queue, hold I_PICTURE_START_VALID and payload until O_PICTURE_START_READY at I_CLK rising edge. Set inflight. No duplicate start; freeze config through release.
- Public descriptor handshake: I_DESC_READY only with inflight, free mailbox, memory ready, no fatal/core error. Capture base, bytes, NALs, ID, slot, committed reference base Y, cycles and CTUs; DONE = mailbox valid. Clear inflight. Advance expected ID only at public handshake; after ID65535 mark exhausted, no wrap. Core's existing commit guard and DPB checks remain authoritative.
- Read descriptor and original exact byte count (not full 64 MiB). Capture reconstruction before next START; host verifies output readback. While DONE, descriptor snapshot stable until valid release/reset; if later ERROR, result is diagnostic only.
- RELEASE_SLOT writable only with DONE, no release pending/fatal. RELEASE requires memory ready, DONE, matching slot, owned slot bit set, no pending/fatal. Hold I_RELEASE_VALID and copied slot until O_RELEASE_READY. Clear mailbox and DONE only on handshake; never on software write alone. Host cannot access transactional ownership beyond this cooperation (not a hardware firewall).
- ABORT legal only with pending START or in-flight picture; same-edge completed descriptor wins and ABORT receives SLVERR. Otherwise register and hold I_ABORT until reset; suppress publication/commands; core ST_ERROR. Already accepted transactions may complete; no same-epoch retry or rollback. Prior result retained for diagnosis if later fatal.
- Fatal first cause priority: synchronized memory-ready loss after it had been high, observed core O_ERROR, accepted Host ABORT, detected wrapper invariant. Block new work and register abort. ERROR_CODE retains unmodified core code in low nibble (core sticky until reset) plus first wrapper cause; SUBSYSTEM_ERRORS sticky. Only coordinated reset clears fatal. Poll timeout is a host policy; inspect and issue legal ABORT, never local soft reset. Require drain of all three AXI paths or coordinated fabric reset, not just O_OUTPUT_QUIESCENT. Fresh epoch starts at I0 and re-uploaded original.
- Performance: PICTURE_CYCLES/COMPLETED_CTUS are live while in-flight and captured on public descriptor; no claim that existing core counter measures host JTAG transfer or sustained throughput.

## 5. DDR4 layout
No layout changes. Physical capacity and routing must still be verified.
| Region | Base | End exclusive | Capacity |
|---|---|---|---:|
| REF0 | 0x00000000 | 0x00800000 | 8 MiB |
| REF1 | 0x00800000 | 0x01000000 | 8 MiB |
| ORIGINAL | 0x01000000 | 0x01800000 | 8 MiB |
| RESERVED | 0x01800000 | 0x04000000 | 40 MiB |
| BITSTREAM0 | 0x04000000 | 0x08000000 | 64 MiB |
| BITSTREAM1 | 0x08000000 | 0x0C000000 | 64 MiB |
 
DDR address 0x0BFFFFFF must be reachable (192 MiB address span including reserve) using identity mapping from host and 3 AXI masters. 64 MiB bitstream slot is existing capacity, not proven maximum coded size; retain overflow check. Host writes complete original before START, preserves until public descriptor handshake. Prototype serializes upload, encoding, readback and release. No host writes to ref/recon or occupied output.
 
| Plane | Frame-relative offset | Stride bytes | Rows | valid bytes |
|---|---|---:|---:|---:|
| Y | 0x00000000 | 3840 | 1080 | 4147200 |
| Cb | 0x003F5000 | 1920 | 540 | 1036800 |
| Cr | 0x004F3000 | 1920 | 540 | 1036800 |
 
Raw compact YUV=6,220,800 bytes; DDR occupied span=6,226,432 bytes. 16-bit little endian, low 10 bits valid; upper 6 zero. Original bases Y=0x01000000, Cb=0x013F5000, Cr=0x014F3000. Upload separately per plane; do not copy raw file contiguously across padding. For recon use captured reference base plus the same offsets, skip gaps. Bitstream: use returned base and exact byte count; trim final aligned host read to exact length within slot. Concatenate AUs in picture-ID order.

## 6. Clock/reset/board open
200 MHz candidate encoder clock (not achieved), common AXI-Lite and master-side clock. DDR4 UI clock per actual Memory IP, use configured CDC/width/ID conversion; check actual timing and reset domain. I_MEMORY_READY synchronized to encoder domain (stable level, two-flop or qualified CDC). No use of calibration as unsynchronized reset. Loss after first ready -> fatal; stop new work. Board reset must follow IP requirements and synchronized deassertion per domain; no master-only reset while outstanding. Confirm part xcku5p-ffvb676-2-i, DDR part/rank/width/speed/capacity, reference and system clocks, reset polarity, XDC, nonoverlap host map, legal bridge widths/IDs and routed timing. No XDC guessed.

## 7. Verification acceptance before packaging and integration
1. AXI-Lite: reset/defaults, independent AW/W order, B/R stall, WSTRB, access/address errors, no duplicate write.
2. Commands: no launch before ready, duplicate/invalid order, stable pending payload, config lock, exhaustion, stream of legal ID/type.
3. Descriptor: exactly one capture after core commit, stable values under host delay, DONE only on capture, exact size/slot/reference, release mismatches rejected, RELEASE backpressure, no next job until completed release.
4. Faults: simultaneous descriptor/ABORT rule, calibration loss, sticky first cause, core fault propagation, no failed publication, coordinated reset/drain all three masters, no retry in epoch.
5. Production: actual real-pixel Full HD I0/P1/P2, XSIM posedge-only, handshake sampled pre-NBA then #1 settled checks; VTM decode and zero reconstruction mismatches; no gold injection or truncated stream claims.
6. Hardware: Validate Design, DDR calibration and pattern/burst test, byte ordering, address routing, timing closure, real bitstream readback/decoder equality.

## 8. Decisions and handoff
FPGA-04C implements new SystemVerilog modules only (project coding style, filelist update only when membership changes), then FPGA-04D verifies and packages. Wrapper ABI freeze candidate: fixed offsets, fixed memory map, serialized Host protocol, no IRQ, candidate 200 MHz. User confirmation needed for policy/ABI changes; board constraints and functional sign-off remain open. Reconcile manifest mismatch before authoritative regression; do not replace source or TB silently.
