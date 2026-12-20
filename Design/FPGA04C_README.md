# FPGA-04C — AXI4-Lite Wrapper & Host Control RTL Implementation
Revision V1 · 2026-12-18 · IMPLEMENTED_CANDIDATE / PASS_HOST_STATIC (HDL NOT_RUN)

## 1. Scope

This is a complete Design tree based on the exact user archive Design(1).zip
(SHA-256 4d0dce1a2d08fb04c7379a0779946bf0dbbde1d7b3a026b0f01cc78aa75b7cee).
The user proceeded from FPGA-04B to FPGA-04C; its proposed wrapper ABI 1.0 is
implemented without changing its offsets, memory map, picture profile or host
serialization policy. FPGA-04B documents included in docs/fpga04b/.
No existing one of 346 SystemVerilog sources was edited or removed.
Only 4 new RTL modules were appended to 00_src/encoder.f (350 total).
The existing 346-module production system remains VVC_ENCODER_SYSTEM_TOP.
For board-facing work the new design top is VVC_ENCODER_IP_TOP.
Historical source/verification checkpoints are preserved.

## 2. New RTL modules

| Path (relative to Design) | Function |
|---|---|
| 00_src/fpga/VVC_AXI_LITE_SLAVE.sv | Independent AW and W buffers; one outstanding write and one read; B/R stable under stalls; read snapshot at AR; SLVERR from register bank |
| 00_src/fpga/VVC_CONTROL_REG_BANK.sv | 18-register v1.0 address decoder, WSTRB masking, write access checks, configuration registers, command pulses |
| 00_src/fpga/VVC_HOST_CMD_ADAPTER.sv | One queued START, inflight tracking, immutable public descriptor mailbox, held RELEASE, picture sequence and reset-only first fatal cause |
| 00_src/fpga/VVC_ENCODER_IP_TOP.sv | Explicit exact-port wrapper of VVC_ENCODER_SYSTEM_TOP, 96 external ports, common clock/reset and bus metadata |

```
                   VVC_ENCODER_IP_TOP
S_AXI_CTRL ---> VVC_AXI_LITE_SLAVE
                     |
                     v
                 VVC_CONTROL_REG_BANK
                     |
                     v
                 VVC_HOST_CMD_ADAPTER
                     |
                     v
               VVC_ENCODER_SYSTEM_TOP
                     |-- M_AXI_ORIGINAL  (read)
                     |-- M_AXI_REF_RECON (read/write)
                     `-- M_AXI_BITSTREAM (write)
```

| Interface | AXI | Data / address / ID |
|---|---|---|
| S_AXI_CTRL | AXI4-Lite, slave | 32 / 16 / none |
| M_AXI_ORIGINAL | AXI4, read master | 128 / 32 / 4 |
| M_AXI_REF_RECON | AXI4, read/write master | 256 / 32 / 4 |
| M_AXI_BITSTREAM | AXI4, write master | 128 / 64 / 1 |

No translation, address truncation, mux or data width conversion in Wrapper.
Four optional original-read attributes ARLOCK/ARCACHE/ARPROT/ARQOS tied zero
as documented in FPGA-04B. Unused observational debug outputs of the
production top have explicit empty connections; all inputs are connected.
Ten subsystem errors exported as sticky flags. Core control/DDR ports are
the existing production interfaces, not a mock inside the design.
I_CLK common to all four buses, synchronous active-low I_RESETN. The incoming
I_MEMORY_READY must be synchronized upstream to I_CLK. Clock frequency,
board DDR IP, XDC, interconnect address routing and packaging remain open.

## 3. Host operation

All addresses are local byte offsets within a 64 KiB AXI-Lite aperture.
The proposed host base 0xA0000000 remains subject to Vivado Address Editor.
At 0x08, STATUS bits 0 READY, 1 BUSY, 2 DONE, 3 ERROR, 4 MEM_READY.
ERROR takes precedence over DONE for host interpretation. START (write 1 to
0x04) is allowed only if READY and ID/type match the sequence. Host writes
PICTURE_ID at 0x10 and PICTURE_TYPE at 0x14 (1=I, 0=P). Upload all original
planes to the fixed DDR map before START; keep original intact through public
descriptor handshake. First I0, then sequential P, through ID65535 no wrap.
The AXI-Lite B response means command queued, not encoder completion.
The command adapter holds native payload until ready (except fatal cancellation).
Public descriptor acceptance only after the original production supervisor's
commit sequence. Descriptor registers 0x18..0x2c stable while DONE; use exact
byte count, not slot capacity. Read reconstructed frame using 0x38.
Write matching DESC_SLOT to 0x30 and then write 2 to 0x04; wait for DONE to
clear and READY to return. Slot cleared only after native release handshake.
Host must serialize readback/release before starting the next picture.

ABI detail: zero WSTRB on mapped writable registers is a no-op; unmapped,
misaligned, wrong access, invalid command or strobed nonzero reserved bits
give SLVERR. Zero CONTROL command is a no-op; legal single commands are 1,2,4.
Reads return pre-update state sampled at AR (including concurrent write/read).
No security/firewall claim. Unknown/unmapped reads return zero with SLVERR.

Fault: calibration loss after ready > raw core error > accepted ABORT >
wrapper invariant. Register abort, suppress native commands/publication;
valid descriptor handshake wins against same-edge Host ABORT. If ABORT is
accepted while START pending, suppress START on that edge. Host may still
read diagnostics in fatal; previous mailbox retained; no release/retry.
Core low nibble raw error and wrapper first reason [15:8]. Wrapper reason
1=core, 2=Host abort, 3=calibration loss, 4=invariant; sticky until external
reset. No local reset, no flush of accepted DDR transactions by wrapper.
Coordinate drain or entire affected fabric/memory reset before fresh I0.
The RTL can cancel native command valids on explicit fatal, but never gates
or locally resets production AXI master channels.

## 4. Verification — performed and not performed

Executed locally:
- Parent tools/check_candidate.py → CANDIDATE_SOURCE_IDENTITY_PASS rtl=346.
- Parent tools/check_tu_id_repair.py → VERIFICATION_BASELINE_FAIL:
  missing root import_vivado.tcl, extra 01_tb/TB_TU_ID_EXHAUSTION.sv.
  The actual importer is 02_sim/scripts/import_vivado.tcl; historical manifest
  was not silently repaired. Prior TU ID repair XSIM / FULL_IPP rerun and
  DV02 reconstruction mismatch remain open.
- New tools/check_candidate.py → CANDIDATE_SOURCE_IDENTITY_PASS rtl=350.
- New tools/check_fpga04c.py → FPGA04C_STATIC_PASS; unchanged 346 RTL hashes,
  exact 164 core port set, 96 wrapper ports, 70 native AXI signals direct,
  declared width and single-driver static check, all 18 offsets and access
  modes, TB structure and no negedge stimulus.
- Tcl info complete → FPGA04C_TCL_COMPLETE_PASS (syntax completeness only).

See logs/FPGA04C_STATIC_VALIDATION.log. No HDL simulator or Vivado installed.
No HDL compile, elaboration, functional simulation, synthesis, timing or board
test was run. No new PASS for original encoder/DV tests. Python source audit is
not a SystemVerilog parser or protocol proof.

## 5. XSim test plan

All tests use posedge stimulus/sampling and #1 settled checks. Mock fixture
only in wrapper-only test; it never injects a pixel or CABAC payload into the
real production design. Actual full-IP smoke test uses production core with
all AXI target READY/VALID responses stalled; no accepted DDR transaction.

| Test top | What to expect | Status |
|---|---|---|
| TB_FPGA04C_HOST_CONTROL | FPGA04C_AXI_LITE_PASS; FPGA04C_HOST_LIFECYCLE_PASS (2 starts/desc/releases); FPGA04C_FAULT_RECOVERY_PASS; FPGA04C_HOST_CONTROL_PASS | NOT_RUN |
| TB_FPGA04C_HOST_CONTROL +FPGA04C_EXHAUST | Optional natural 65536-picture wrapper protocol fixture; FPGA04C_SEQUENCE_EXHAUST_PASS plus other markers | NOT_RUN |
| TB_FPGA04C_IP_SMOKE | FPGA04C_IP_SMOKE_PASS, original AXI request observed, core abort code=1 and wrapper cause=2 | NOT_RUN |

Wrapper-only test covers independent AW/W arrival, simultaneous read/write,
B/R stalls, WSTRB, invalid address/access, invalid ID/type, native START stall,
live progress, immutable descriptor, arbitrary output slot, RELEASE stall,
same-edge descriptor vs ABORT, pending START cancellation, calibration loss,
core error, first cause priority, bad descriptor, diagnostic mailbox on fatal,
reset and half write cancellation. Optional natural exhaustion uses no force.

### Recommended GUI flow
1. Extract complete Design tree into a NEW location; do not overlay old RTL.
2. Open a fresh RTL project in Vivado for the target device. No XDC needed
   for behavioral simulation. Preserve project XPM library support.
3. In Tcl Console (replace path with actual extracted Design path):
```tcl
set ::VVC_FPGA04C_TEST TB_FPGA04C_HOST_CONTROL
source {C:/SystemVerilog/H266_VVC/Design/02_sim/scripts/fpga04c/setup_fpga04c_tb.tcl}
launch_simulation
run all
```
4. Inspect logs, no fatal/error; confirm all required markers. Close simulation.
5. Change selected test and re-run:
```tcl
set ::VVC_FPGA04C_TEST TB_FPGA04C_IP_SMOKE
source {C:/SystemVerilog/H266_VVC/Design/02_sim/scripts/fpga04c/setup_fpga04c_tb.tcl}
launch_simulation
run all
```
6. Optional exhaustion: set XSim simulation plusarg FPGA04C_EXHAUST using
   project simulation settings or standalone XSim command below; run all.
   This is a wrapper-only protocol test, not 65536 encoded frames.

Fast isolated standalone XSim alternative, from Design:
```sh
xvlog -sv 00_src/fpga/VVC_AXI_LITE_SLAVE.sv 00_src/fpga/VVC_CONTROL_REG_BANK.sv 00_src/fpga/VVC_HOST_CMD_ADAPTER.sv 01_tb/TB_FPGA04C_HOST_CONTROL.sv
xelab TB_FPGA04C_HOST_CONTROL -s fpga04c_host
xsim fpga04c_host -runall
xsim fpga04c_host -testplusarg FPGA04C_EXHAUST -runall
```
Commands are provided for a Vivado installation, not locally executed.
If using the universal importer directly, source the real path
02_sim/scripts/import_vivado.tcl, not the outdated root path. Set top manually.
Use XPM library and original default compile defines, no test sources in encoder.f.
Run the source identity check first. The historical frozen DV manifests refer
to the prior candidate, not this intentional wrapper membership addition.

## 6. Handoff

FPGA-04D: execute both XSim tests, optional exhaustion, fix any real failures
using first divergence, review RTL lint (including actual compiler/port binding),
then package VVC_ENCODER_IP_TOP into Custom IP; verify inferred interface
roles/widths, clock/reset metadata and aperture. Vivado interface attributes in
this package are declarations, not a verified IP packaging outcome.
Full production I0/P1/P2 with actual DDR model, VTM decoder and zero mismatches
remains mandatory later, with TU ID repair regression and prior DV02 mismatch
resolved. No 200 MHz timing or 1080p30 throughput claim.

Design decisions beyond the base 04B ABI: extra defensive descriptor/ownership
invariants reject malformed metadata; read response samples pre-update CSR
state on AR; START pending abort cancels admission on collision. Native
controller's outputs and fatal semantics remain unchanged. No IRQ, no soft reset.
