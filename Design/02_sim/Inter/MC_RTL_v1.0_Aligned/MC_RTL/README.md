# H.266/VVC Motion Compensation RTL — v1.0 implementation candidate

## 1. Scope and verification status

Triển khai SystemVerilog theo `docs/MC_Architecture_Freeze_v1.1.md` (MC-ARCH-01..09 và MC-TM-01), dựa trên các file người dùng cung cấp: IME(1).zip, FME.zip, SystemVerilog Coding Style and Design Guideline Final(3).pdf. Không thay đổi RTL IME/FME.

**Đây là RTL implementation candidate, chưa được compile/elaborate hoặc mô phỏng bằng SV simulator.** Môi trường tạo file không có QuestaSim, XSIM, Icarus, Verilator; không cài thêm được công cụ. Không có kết quả VTM executable hoặc FPGA synthesis. Các file log đính kèm là kiểm tra mô hình Python và kiểm tra cấu trúc tên/cổng, không phải RTL PASS.

## 2. Cấu trúc và kiến trúc

```
MOTION_COMPENSATION_TOP
  MC_MAIN_CONTROLLER
  MC_MV_PHASE_DECODER x2
  MC_CHROMA_COMPONENT_SCHEDULER
  MC_REF_LOAD_ARBITER
  MC_REF_WINDOW_LOADER
  MC_COMPONENT_ENGINE x2 (Y: 8 lanes; C: 4 lanes)
    MC_COMPONENT_CONTROLLER
    MC_REF_WINDOW_BUFFER
      MC_REF_ADDR_GEN
      MC_DATA_ROTATOR (data, mask and read)
      MC_MEMORY_BANK x16 or x8
    MC_TRANSPOSE_MEMORY
    MC_LUMA_FIR_VECTOR_ENGINE or MC_CHROMA_FIR_VECTOR_ENGINE
      MC_LUMA_FIR_CORE x8 or MC_CHROMA_FIR_CORE x4
        MC_INTERPOLATION_SCALING
    Metadata, zero extension, input selection and integer bypass (local logic)
  MC_PRED_OUTPUT_BUFFER x3 (Y/Cb/Cr)
    MC_DATA_ROTATOR, MC_MEMORY_BANK
  MC_PRED_READ_CONTROLLER
    MC_PRED_OUTPUT_FIFO (4 entries)
```

21 RTL files, 2 testbenches. Separate engines; one active CU, Y/C compute in parallel, Cb then Cr; shared component-level loader, Cb-first on simultaneous requests. Full window load before compute; variable-height strips; 3-stage FIR (24-bit signed internal arithmetic, signed 16-bit intermediate); 15-operand Luma and 9-operand Chroma shift-add network from v1.1. Integer bypass copies source pixels, without FIR. All four interpolation modes. Ref buffers 16x117x10 and 8x57x10; two-stage reader. TM 39x8 and 19x4, two-level MUX, one registered read. Pred Y 8x128x10, Cb/Cr 4x64x10 each, H/V writes and raster read; two-stage reader. Local sample storage 44,848 bits excluding FIFO, pipeline and metadata. LUTRAM attributes are hints, not measured mapping.

Implementation details: component controller combines the frozen mode-specific ISSUE/DRAIN states into shared ISSUE/DRAIN states with a second-pass flag; transitions require actual last memory commit. Phase, scale, destination, direction, write coordinates use a 22-bit internal token. Cb/Cr tag is held by the component scheduler until every write commits. Fixed wiring for overlapping FIR windows. Input MUX, bypass and source MUX are local combinational logic rather than separate tiny modules. No extra write pipeline register; reference request E0->write E5, TM E0->E4, bypass E0->E2 are design expectations, to be measured in simulation.

Coding convention: one module/file, uppercase module/port names, PARA_ parameters, I_/O_ prefixes, 2-space indent, explicit sizes, always_ff/always_comb, three-process FSM, no array reset, `timescale 1ns/1ps`. Control uses active-low asynchronous `I_RESETN` to match the supplied IME_TOP and FME_TOP/FME_INPUT_RECEIVER; prior MC architectural examples used synchronous control reset. Datapath memories are not reset. Reset deassertion must follow system reset synchronization. Testbench drives and observes after posedge #1; handshake sampled at edge before NBA, checked after #1; no negedge TB stimulus. Full lint check remains pending.

## 3. IME/FME interface mapping

Actual uploaded `IME/IME_TOP.sv`: outputs O_FME_VALID, O_FME_JOB_ID, O_BEST_MV_X/Y (signed 6-bit integer pel), O_BEST_ADDR, O_BEST_SAD, O_NEIGHBOR_SAD, O_NEIGHBOR_VALID. Input I_FME_READY. Actual `FME/FME_TOP.sv`: accepts these fields and exports O_RESULT_VALID, O_RESULT_JOB_ID, O_FINAL_MV_X_Q4/Y_Q4 (signed 16-bit, 1/16 Luma pel), O_FALLBACK, O_STATUS, O_INPUT_ERROR, O_MISSING_NEIGHBOR, O_QUANT_CONTRACT_ERROR; input I_RESULT_READY.

| FME | MC |
|---|---|
| O_RESULT_JOB_ID | I_MC_JOB_ID |
| O_FINAL_MV_X_Q4 | I_MV_X_Q4 |
| O_FINAL_MV_Y_Q4 | I_MV_Y_Q4 |
| O_RESULT_VALID | I_MC_REQ_VALID (through candidate selection and descriptor validation) |
| I_RESULT_READY | From candidate manager; MC ready only if direct forwarding is selected |

`I_CU_X/Y`, `I_CU_W/H`, `I_FRAME_WIDTH/HEIGHT`, `I_REF_PIC_ID` come from the CU/candidate manager. FME does not export those fields. Capture descriptor at original IME job acceptance (or retain equivalent descriptor), associate by 16-bit job ID, verify matching result before starting MC. The existing FME quarter-pel quantizer already produces Q4 displacement: do NOT shift again. Fallback with valid integer MV (missing neighbors, invalid Hessian, out of domain) can be forwarded after candidate validation; input error or quantizer contract error should be handled by manager rather than forwarded blindly. FME fallback is not automatically an MC error. AMVP/Merge/Skip can all supply their final candidate MV to the generic MC interface. MC itself does not implement normative AMVP, Merge/Skip or candidate RDO.

IME reference memory is an A/B/C banked 64x64 luma-only search window with horizontal reads internally; no exposed MC read port on IME_TOP. It does not guarantee MC halo or chroma coverage. Do not wire its internal read bus to this MC loader. Optional cache reuse must use a separate adapter checking picture tag and entire window coverage; fallback to reconstructed reference picture. No RTL IME/FME wrapper has been inserted automatically, to preserve existing ownership and upstream RDO architecture.

## 4. External MC contract

All widths follow current default IME/FME convention: CU/job/ref ID/coordinate 16 bits, dimensions 6 bits, signed MV Q4 16 bits. Reference ID width and the output-stream format are implementation choices, configurable in a future integration revision if needed. Legal coded dimensions even; W,H ∈ {8,16,32}; CU coordinates even and complete CU within coded picture; one active L0 reconstructed reference picture. No weighted prediction, RPR, wrap-around, subpicture-specific clipping, special filters, partial CU geometry or error recovery in this baseline. Signed 16-bit MV matches FME interface; full standard MV range is not claimed.

### Request and ownership

- `I_MC_REQ_VALID && O_MC_REQ_READY`: latch descriptor. Keep payload stable until accepted. MC starts both component engines.
- `O_MC_PRED_DONE_VALID && I_MC_PRED_DONE_READY`: acknowledge finished Y/Cb/Cr writes. Done remains asserted and job ID stable until ack. Read commands accepted after acknowledgement only.
- `I_MC_PRED_RELEASE && O_MC_PRED_RELEASE_READY`: relinquish prediction after all consumers finish. Release has priority over starting a new read command; if a read stream is active, keep READY asserted for that stream until completion. Do not stop read output in order to request release. No new CU before release.
- Trial RDO candidate may be released after evaluation. Selected candidate retained through reconstruction. Best-candidate storage vs recomputation remains system decision.

### Reference fetch interface (external memory adapter, not AXI master)

| Signal | Meaning |
|---|---|
| O_FETCH_VALID / I_FETCH_READY | Accept one fetch group |
| O_FETCH_COMP_ID | 0=Y,1=Cb,2=Cr |
| O_FETCH_REF_PIC_ID | Reconstructed picture ID |
| O_FETCH_X[16*i+:16] | Absolute component x for lane i, 16 lanes |
| O_FETCH_Y | Absolute component y, shared per group |
| O_FETCH_MASK[i] | Active lane (Y up to 16, chroma up to 8 in low lanes) |
| I_FETCH_RSP_VALID / O_FETCH_RSP_READY | Response handshake |
| I_FETCH_RSP_DATA[10*i+:10] | 10-bit reference pixel for the corresponding requested lane |

One outstanding fetch group. Response is ordered, untagged and may stall; hold payload until READY. Source must supply exactly one response for each accepted fetch, even when coordinates repeat because of padding. No response before request acceptance. A source with zero-latency response must hold valid/payload until accepted in response state. All unused lanes ignored. Loader writes masked group into buffer when response handshakes. It reports done after final write. Coordinates clipped to coded picture extent for normal border replication. MV clipping beyond this policy, exact VTM boundary/subpicture semantics and source address/DDR AXI packing remain open. When MC resets, external source must cancel/flush pending response too; no stale responses across reset. No memory-error sideband in this candidate.

This loader purposely uses a simple serialized request/response group protocol because neither upstream zip defines a complete DDR4 controller/AXI memory contract. Local bank write width still matches architecture. It will have loading bubbles even with an ideal source, so prior ideal 494-cycle estimates cannot be used as measured RTL cycles. A burst-prefetch/streaming adapter or improved loader is a future performance task, not implemented in this version.

### Prediction reads

After done ack, assert `I_PRED_CMD_VALID`, with `I_PRED_CMD_COMP` 0/1/2, until `O_PRED_CMD_READY`. One command reads the complete requested component in raster-scan order. Can read any component again until explicit release (for residual and reconstruction). `O_PRED_VALID && I_PRED_READY` accepts a vector. Y uses 80-bit/8 samples, mask FF; C uses low 40 bits/4 samples, mask 0F (upper bits zero). Lane 0 occupies low 10 bits. `O_PRED_X/Y` are component-local coordinates of first sample. `O_PRED_LAST` marks final vector of command, not CU ownership release. One stream at a time. FIFO credit counter tracks issued minus consumed, max 4. While output stalled, valid/data/metadata stay stable. No per-sample request or consumer arbitration outside this interface; adapt to CJOB separately.

## 5. Simulation procedure

From the extracted `MC_RTL` directory, on WSL with Questa on PATH:

```bash
python3 model/golden_model.py       # optional: recreate test vectors
python3 model/check_architecture.py
python3 scripts/check_connections.py
bash scripts/run_questa.sh
```

Or manually:

```tcl
vlib work
vlog -sv -f rtl.f tb/TB_MC_FIR.sv tb/TB_MOTION_COMPENSATION_TOP.sv
vsim -c work.TB_MC_FIR -do "run -all; quit -f"
vsim -c work.TB_MOTION_COMPENSATION_TOP -do "run -all; quit -f"
```

To use Vivado XSIM: from Vivado Command Prompt run `scripts\run_xsim.bat` (or add RTL files as Design Sources, TB files as Simulation Sources and set the appropriate TB as simulation top). Run from project root so relative vector paths resolve. Scripts have been supplied but not executed in this environment. Synthesis top must be `MOTION_COMPENSATION_TOP`, not TB. No board XDC supplied: add clock/IO constraints appropriate to your system.

### Testbench content (planned RTL checks, NOT observed results)

- `TB_MC_FIR`: 1980 Y + 3720 C vectors, every fractional phase, all three scaling modes, extrema and random input, consecutive valid transactions, 3-stage output checks.
- `TB_MOTION_COMPENSATION_TOP`: 72 jobs across 9 CU shapes and 8 MV cases (all interpolation modes, Y integer/C fractional, negative and non-quarter phases, normal replicated picture borders). Stalled fetch source, initial Cb priority, done hold, raster pixel/coordinate/mask/last scoreboard, FIFO backpressure and stable payload, repeated Y read for reconstruction, release before next job. 37,632 unique expected pixels, 40,768 comparisons including repeated reads. Reports compute cycles per job, watchdog.
- Embedded simulation assertions: legal geometry, no conflicting reference/TM accesses or prediction sources, phase nonzero, commit<=issue, FIFO credits, output ownership. They are not proofs or executed tests here.

### Actual checks performed

See `docs/model_regression.log` and `docs/source_check.log`: independent Python direct dot-product coefficients checked against extracted RTL operand MUX cases (11,776 randomized arithmetic comparisons), 3,996 reference address transactions, 2,352 prediction vector write transactions and raster readback, all pass. 21 RTL module names / 33 named-port instantiation sites checked. These checks are not compilation, RTL simulation or VTM conformance. Golden model implements frozen tables and simple normal border replication; it is independent of RTL shift-add implementation but NOT independently validated against exact project VTM.

## 6. Required follow-up before sign-off

1. Compile and run FIR TB; resolve syntax/tool warnings and test exact signed arithmetic.
2. Run top TB; verify cycle traces, first/last transactions, actual compute/load/hold latency; extend unit TBs for memory and controller and reset while active.
3. Compare oracle against exact project VTM, all phase pairs and legal frame boundaries. Check reference padding/MV clipping policy and configuration.
4. Integrate candidate manager, FME descriptor, DDR4 source adapter, IME cache and CJOB/consumer interface; verify full encoder ownership and RDO best-candidate handling.
5. Synthesize/implement on target FPGA, check LUTRAM mapping, LUT/FF/DSP/BRAM/Fmax, retime if justified; measure throughput with real DDR and candidate workload. No 1080p30 performance claim yet.
