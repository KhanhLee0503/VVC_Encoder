# H.266/VVC FPGA Encoder — IME/FME → Motion Compensation Design Handoff

> **Document ID:** INTER-MC-HANDOFF-01  
> **Revision:** v1.0  
> **Date:** 2026-11-30  
> **Purpose:** Transfer the verified IME/FME functional baseline and the previously agreed MC architecture constraints into the next Motion Compensation (MC) design/RTL workflow.  
> **Status:** **IME/FME RTL functional baseline available; MC architecture previously frozen; MC RTL/bit-exact conformance and real IME+FME RTL co-simulation are NOT claimed as completed.**

## Tóm tắt bàn giao bằng tiếng Việt

**Mục tiêu:** Chuyển từ IME/FME sang thiết kế và kiểm chứng **Motion Compensation (MC)** của H.266/VVC Encoder, giữ đúng những kiến trúc đã chốt và không đánh đồng kết quả mô phỏng mô hình với đồng mô phỏng toàn hệ thống.

- **IME:** Full Search ±16, SAD-only, 9 Systolic Arrays; đã có log Vivado XSIM **PASS 9/9 kích thước CU và 9.801 cặp SAD/MV**.
- **FME:** `FME_TOP` đã rút gọn thành **5 module chức năng**, tính Error Surface từ 9 SAD, solver số nguyên, lượng tử hóa 1/4-pel không dùng divider. Kết quả `O_FINAL_MV_X_Q4/Y_Q4` là signed 16-bit, **1 đơn vị = 1/16 luma pixel**.
- **Verification FME:** RTL-04 integration PASS 15 packets; TOP mới/cũ tương đương trong 205 lần so sánh; RTL-05 packet/pixel-oracle PASS 11 packets, bao gồm chín kích thước CU. **Chưa có kết quả PASS cho phép mô phỏng chung `IME_TOP` thật + `FME_TOP` thật**.
- **MC:** phải dùng **final MV, không phải MVD**; cần thêm metadata CU và reference từ Scheduler vì packet FME chỉ có `JOB_ID` cùng thông tin MV/status. AMVP/Merge/Skip là các đường tạo motion information khác nhau nhưng cùng dùng MC chuẩn VVC.
- **Cấu hình MC đã thảo luận và chốt trước đây:** Y 8 lanes × 8-tap, Chroma 4 lanes × 4-tap; 1/16 pha luma và 1/32 pha chroma; reference buffer diagonal-banked 39×39 / 19×19; transpose memory 8×H / 4×H; shared Reference Loader, Cb-first khi tranh chấp cùng lúc, Cb→Cr tuần tự; Y/Chroma có thể chạy song song; FIFO 4-entry dùng credit; hoàn thành tính toán tách biệt với release prediction.
- **Chưa xác nhận:** MC RTL/VTM bit-exact/synthesis/timing và việc nối thực sự hai RTL IME–FME. Phần MC freeze ở dưới là bản tóm tắt từ các quyết định trước; cần đối chiếu lại `MC_Architecture_Freeze_v1.1.md` khi bắt đầu viết RTL MC.

**Cách dùng:** Có thể chuyển nguyên file này sang hội thoại MC mới. Đọc Mục 3–4 để xác định giao tiếp FME→MC; Mục 5 để tiếp tục kiến trúc MC đã chốt; Mục 6–9 để lập kế hoạch RTL và verification.

---

## 0. Read this first — essential distinctions

1. **FME chooses a displacement; MC generates prediction pixels.** FME does not interpolate any reference pixels, and it does not replace normative VVC MC filters.
2. **Final MV is not MVD.** MC accepts the *final reconstructed/candidate motion vector* for L0, not an AMVP predictor or difference separately. Normative AMVP chooses MVP and signals MVD elsewhere; Merge/Skip supply motion information from their own derivation.
3. **FME quarter-pel ≠ MC quarter-pel-only.** `FME_TOP` produces vectors aligned to 1/4 luma sample, encoded in Q4 (1/16 luma sample) units. Shared MC MUST implement all required **1/16 luma** and **1/32 chroma-sample** phases for other prediction modes, including Merge/Skip-derived MVs.
4. **`JOB_ID` is not CU geometry.** `FME_TOP` does not output `CU_X/Y/W/H`, source picture POC, L0 reference identity, component or mode. The Inter Job Scheduler must retain this metadata and join it using `JOB_ID` (and an extended context/epoch token if necessary).
5. **FME fallback is not a rejected Inter candidate.** On an invalid quadratic surface, FME returns the integer best MV encoded in Q4. MC can still generate prediction for that MV; Mode Decision decides whether to select it.
6. **Do not rename packet/oracle tests as real IME+FME RTL co-simulation.** User-provided XSIM PASS is genuine for the tests listed below, but the fully instantiated `IME_TOP` + `FME_TOP` end-to-end RTL test remains outstanding in the source package presently available.

---

## 1. Codec and integration baseline

| Parameter | Agreed baseline |
|---|---|
| Video | 1920×1080 @ 30 fps target, YUV420, 10-bit/sample |
| GOP | Low-Delay P: I, P, P, … |
| Reference | One active reconstructed L0 picture for P; no L1/bi-pred |
| CTU | 128×128 luma |
| Partition | Single Tree, QT+BT+TT, max MTT depth 3 |
| IME/FME direct luma CU geometry | `W,H ∈ {8,16,32}` → 9 rectangular/square sizes |
| Concurrency | One active CU/job at a time at the subsystem boundary |
| Inter modes | AMVP (normative), Regular Merge, Regular Skip |
| IME | Integer-pel Full Search ±16, luma SAD-only, vertical snake scan |
| FME | SAD-only 3×3 quadratic Error Surface; quarter-pel output; no MV rate and no SATD |
| MC | Normative VVC luma 8-tap / chroma 4-tap; separate luma and chroma datapaths; Shared MC used by AMVP, Merge and Skip |
| LMCS | Disabled (do not insert luma mapping/chroma residual scaling) |
| In-loop feedback | Reconstructed reference picture must be managed consistently with DBF/SAO/ALF and reference availability; precise DPB/AXI protocol is not specified here |

**Geometry caveat:** The 9 IME-supported dimensions describe the actual IME RTL interface, not proof that all allowed VVC Partition leaf geometries are covered. Partition normative-mask alignment, especially possible 4-wide/4-high geometry in other component contexts, remains an integration gate.

## 2. Upstream implementation and evidence

### 2.1 IME-RTL-07 — implemented; XSIM tested

- `IME_TOP` has nine dedicated fixed-size systolic SAD engines (total **3,136 PEs**) sharing the current CTU buffer, reference window/controller, MV tagging and SAD Cost Collector.
- For each CU: **33×33 = 1,089** integer-MV candidates in Vertical Snake order; cost RAM addressed row-major by
  `A(MVx,MVy) = 33×(MVy+16) + (MVx+16)`.
- The minimum SAD tracker selects the **first observed** candidate on an equal-SAD tie.
- One **1089×32-bit** Full Cost RAM stores *SAD only*. IME outputs center SAD plus eight neighbors in order `NW,N,NE,W,E,SW,S,SE` with an 8-bit validity mask.
- User-reported `TB_IME_TOP` XSIM: **PASS 9/9 CU sizes; 9,801 SAD/MV pairs**. This is functional evidence, not synthesis timing closure or VTM bitstream conformance.
- IME's best vector output is **signed 6-bit integer-pel**, *not* Q4.

### 2.2 FME-ARCH-01 / FME-RTL-01…04 — implemented; XSIM functional baseline

The flattened `FME_TOP.sv` instantiates **exactly five functional modules**:

```text
FME_TOP
├── FME_INPUT_RECEIVER
├── FME_NEIGHBORHOOD_FORMATTER
├── FME_QUADRATIC_COEFF_GEN
├── FME_STATIONARY_SOLVER
└── FME_QUARTER_PEL_QUANTIZER
```

The legacy wrappers `FME_RTL01_TOP`–`FME_RTL04_TOP` are **not** required in the synthesizable hierarchy. They may be retained in regression sources for equivalence tests only.

FME operation:

```text
Best IMV + 9 SAD → 3×3 least-squares quadratic
                  → coefficients a,b,c,d,e = 12×P1..P5 (signed 25-bit)
                  → DET = 4ab−c², NX = ce−2bd, NY = cd−2ae (signed 64-bit)
                  → validity: all eight neighbors; a>0; DET>0;
                     |NX|≤DET, |NY|≤DET
                  → divider-free 1/4-pel quantization (ties toward zero)
                  → final MV signed Q4 (1/16-luma-pel units)
```

- Solver has **two shared logical 25×25 signed multiplier lanes**, issuing six products in three slots; FPGA DSP primitive mapping and timing not proven by that logical count.
- Quantizer counts strict-threshold comparisons `8×|N| > k×DET` for `k∈{1,3,5,7}`. Output offset is one of `−16,−12,−8,−4,0,4,8,12,16` Q4 units per axis.
- `Final_MV_Q4 = (sign-extended Best_IMV_integer << 4) + Offset_Q4`.
- No reference-pixel input, no interpolation, no separate Rate Estimator, no lambda and no SATD in FME.

### 2.3 User-provided Vivado XSIM results — exact limits

| Test | Reported result | Meaning |
|---|---|---|
| `TB_FME_RTL01_TOP` | PASS, 19 accepted/released checks | Input packet, neighborhood mapping, backpressure, reset |
| `TB_FME_RTL04_TOP` | PASS, 15 released packets | Integrated FME RTL01→04: signed MV, error and missing-neighbor fallback, consecutive jobs |
| `TB_FME_TOP_EQUIVALENCE` | PASS, **205 cycle comparisons**, accepted 18 / released 17 | Flattened TOP matches legacy in tested cycles. Count delta should be checked against reset/pending-packet bookkeeping, not interpreted as unconditionally lost job |
| `TB_IME_FME_TOP` | PASS, **11 released packets**, **9 CU sizes / 9801 oracle SAD candidates** | Real FME RTL consumes pixel-oracle-generated IME packets; tests border fallback and directed fractional result |
| `TB_IME_TOP` (prior IME RTL07) | PASS, 9/9 sizes / 9801 SAD/MV pairs | Real IME RTL functional test *separate* from FME |

**Still NOT proven:** One simulation instantiating both *real* `IME_TOP` RTL07 and *real* `FME_TOP` with actual source-side memory/job control; post-route timing; bit-exact normative MC; end-to-end VTM decoder match; 1080p30 whole-encoder throughput.

---

## 3. Exact verified FME top-level output contract

Source of truth inspected for this handoff: `IME_FME_RTL07_Integration_Kit/rtl/FME_TOP.sv` and `rtl/IME_FME_TOP.sv`. The latter is **packet adapter only**, not a real `IME_TOP` instance.

### 3.1 FME_TOP input packet (for reference)

| Signal | Width | Meaning |
|---|---:|---|
| `I_CLK`, `I_RESETN` | 1 each | Same clock, active-low reset |
| `I_FME_VALID` / `O_FME_READY` | 1 each | Input handshake |
| `I_FME_JOB_ID` | `PARA_JOB_ID_WD` (default 16) | CU/job correlation |
| `I_BEST_MV_X`, `I_BEST_MV_Y` | **signed [5:0]** | Integer-pel Best IMV |
| `I_BEST_ADDR` | [10:0] | Row-major IME cost address |
| `I_BEST_SAD` | `PARA_COST_WD` (default 32) | Center SAD |
| `I_NEIGHBOR_SAD` | 8×cost-width | Packed `NW,N,NE,W,E,SW,S,SE` |
| `I_NEIGHBOR_VALID` | [7:0] | Neighbor existence in ±16 search grid |

### 3.2 FME_TOP output packet — MC integration needs these fields

| Signal (EXACT RTL port) | Width | Meaning / MC use |
|---|---:|---|
| `O_RESULT_VALID` | 1 | Result valid |
| `I_RESULT_READY` | 1 | Consumer accepts at rising edge |
| `O_RESULT_JOB_ID` | `PARA_JOB_ID_WD` | Join scheduler metadata, guard against stale job |
| `O_RESULT_BEST_MV_X/Y` | signed [5:0] | Original integer-pel best, for debug/fallback |
| `O_RESULT_BEST_ADDR` | [10:0] | Cost address, debug; **not MC reference address** |
| `O_FINAL_MV_X_Q4/Y_Q4` | signed [15:0] | **Final candidate MV**, unit 1/16 luma sample |
| `O_OFFSET_X_Q4/Y_Q4` | signed [15:0] | FME offset; diagnostic only |
| `O_FALLBACK` | 1 | Surface invalid→Best IMV retained; **not necessarily reject candidate** |
| `O_STATUS` | [2:0] | Status enum below |
| `O_INPUT_ERROR` | 1 | Packet contract error, do not silently treat as normal success |
| `O_MISSING_NEIGHBOR` | 1 | Algorithmic fallback at search border |
| `O_QUANT_CONTRACT_ERROR` | 1 | Internal solver↔quantizer protocol inconsistency |
| `O_BUSY` | 1 | FME ownership / occupied |

Status codes in **actual `FME_QUARTER_PEL_QUANTIZER.sv`**:

```text
0 = OK
1 = INPUT_ERROR
2 = MISSING_NEIGHBOR
3 = INVALID_HESSIAN
4 = OUT_OF_DOMAIN
5 = QUANT_CONTRACT_ERROR
```

`STATUS=0` may output a zero fractional offset with no fallback (a legitimate optimum at the integer center). `STATUS≠0` generally causes fallback to the Best integer MV, but **STATUS=1/5 must also be reported as engineering/protocol errors**, not silently treated as expected compression situations.

### 3.3 Handshake / retention rules

```systemverilog
wire fme_result_transfer = O_RESULT_VALID && I_RESULT_READY;
```

- Result is accepted **only on rising edge** when both signals are asserted.
- When `O_RESULT_VALID && !I_RESULT_READY`, `JOB_ID`, Final MV, offset and status **stay stable**.
- FME has **one in-flight job**; input ready is blocked during retained pipeline ownership/output hold. The MC/Inter scheduler must not assume an unlimited queue.
- The packet's valid/ready transfer releases FME ownership; this is **not equal to releasing an MC prediction buffer**.
- **No implicit automatic MC launch:** Final MV is a candidate. Mode Decision/Inter scheduler may evaluate AMVP, Merge and Skip candidates and select the final output; explicit trial-vs-selected prediction lifetimes must be preserved.

---

## 4. MV units, arithmetic, and pixel coordinates — crucial MC contract

### 4.1 Sign and scale

`mv_x_q4` and `mv_y_q4` are **signed integers** in units of **1/16 of a luma pixel**:

```text
physical_luma_displacement = mv_q4 / 16 (pixels)
```

Examples:

| MV_Q4 | Luma pixels | Notes |
|---|---|---|
| `(52,-36)` | `(3.25,-2.25)` | FME directed PASS vector |
| `(-256,-256)` | `(-16,-16)` | Best IMV at search corner, fallback |
| `(84,-40)` | `(5.25,-2.5)` | Representative nonzero fractional example |
| `(5,-7)` | `(0.3125,-0.4375)` | **Not from quarter-only FME**, but MC must accept such phases from other valid motion derivations |

A quarter-pel FME output has both low Q4 bits `00`, but **MC MUST NOT assert this as a universal input rule** for Merge/Skip/MVP-derived motion information.

### 4.2 Negative displacement: floor, not truncation toward zero

For an integer Q4 motion component `q`, define:

```text
integer_luma_offset = floor(q / 16)
phase_luma = q - 16*integer_luma_offset     // 0..15
```

Example `q=-36`:

```text
integer_luma_offset = -3
phase_luma = 12              // -2.25 = -3 + 12/16
```

Do **not** use truncation-to-zero to derive integer offset for negative fractional MVs; it can change reference sample coordinates and interpolation phase. Sign-extended arithmetic shift by 4 and low four bits can implement floor/remainder in two's complement when correctly sized and checked.

### 4.3 Luma and chroma phase

For YUV420, chroma grid is half-sized in each dimension. A luma MV encoded as Q4 corresponds to a chroma displacement:

```text
physical_chroma_displacement = mv_q4 / 32  (chroma pixels)
```

Therefore the same integer `mv_q4` conceptually carries a phase in 1/32 **chroma-sample** units (Q5 relative to chroma grid) before normative derivation/filter selection. This does **not** mean shifting the MV down another bit and losing the LSB. Apply VVC's actual motion-compensation derivation (including any required clipping/scaling and reference-window extension) for each component.

Example YUV420 16×16 luma CU → 8×8 Cb and 8×8 Cr predictions. There is **no independent chroma FME** in this baseline.

### 4.4 Final MV vs AMVP / Merge / Skip

```text
SAD-Only FME → candidate Final MV ────────┐
Normative AMVP → MVP0/MVP1 → MVD/syntax ─┤→ Inter Mode Decision / Candidate Scheduler
Regular Merge → derived motion candidate ─┤
Regular Skip → derived motion candidate ───┘
                                         → shared MC (final motion vector, not MVD)
```

For the same *final MV* and same reference, the MC predicted pixels are independent of which MVP was chosen for MVD signaling. Merge/Skip need no IME/FME output for their own candidate MVs.

---

## 5. MC architecture decisions previously agreed (design baseline; not verified RTL)

> **Provenance warning:** The below **MC-TRANSPOSE-MEMORY / MC-ARCH-06 / MC-ARCH-08 / MC-ARCH-09** choices were agreed in previous MC architecture discussions. The original `MC_Architecture_Freeze_v1.1.md` is **not included in the files mounted for this handoff**. Treat this section as a continuity checklist and cross-check against that master freeze before modifying or signing off on MC RTL. Do not mislabel these as synthesized, bit-exact or XSIM-verified.

### 5.1 MC functional scope

- One CU at a time at the MC subsystem boundary, **Y and Chroma Component Controllers may compute in parallel**.
- Luma 8-tap normative interpolation, chroma 4-tap normative interpolation, 10-bit prediction, both integer bypass and fractional paths.
- Luma path: **8 parallel filter lanes × 8 taps**. Chroma path: **4 parallel lanes × 4 taps**, hardware shared sequentially between Cb and Cr.
- Fractional interpolation may be horizontal, vertical or separable two-dimensional, with rounding/clipping matching VVC; do not reuse SAD-only FME surface as a pixel interpolator.
- LMCS is disabled, so MC output is in the expected 10-bit sample domain with no LMCS mapping stage.

### 5.2 MC-ARCH-06 — Diagonal-banked Reference Buffer

Previously frozen **CU-based** full-window input buffer:

| | Luma | Chroma (per component being processed) |
|---|---|---|
| Max logical window | 39×39 | 19×19 |
| Banks | 16 | 8 |
| Per-bank depth | 117 | 57 |
| Pixel width | 10-bit | 10-bit |
| Bank mapping | `(x+y) mod 16` | `(x+y) mod 8` |
| Address mapping | `3*y + floor(x/16)` | `3*y + floor(x/8)` |

Here `(x,y)` is **local window coordinate**, not global picture coordinate, and the formula assumes the agreed max three horizontal bank groups. The loader is responsible for converting CU/MV/reference geometry into global reference fetches and local window indices.

Related bank-centric request mapping previously proposed:
- Horizontal: `k = (bank - start_bank) mod B`; address uses base plus bank carry.
- Vertical: base plus `3*k` with appropriate rotation; see master architecture freeze for exact generated bank addresses and no-bank-conflict proof.

**Outstanding:** exact global fetch/page/AXI arbitration, sample extension at picture boundaries, reference POC selection, BRAM collision behavior and timing must be validated.

### 5.3 MC_TRANSPOSE_MEMORY / MC-TM-01

| Memory | Luma | Chroma |
|---|---|---|
| Strip width | 8 | 4 |
| Horizontal intermediate storage | up to 39 rows × 8 cols | up to 19 rows × 4 cols |
| Intermediate width | provisional signed 16-bit | provisional signed 16-bit |
| Horizontal write | 8 intermediates/cycle | 4 intermediates/cycle |
| Vertical read group | 15 intermediates/cycle | 7 intermediates/cycle |
| Read latency | registered 1 cycle | registered 1 cycle |

- Variable-size register arrays were selected, with per-row enables, whole-row synchronous write and two levels of read MUX (column selection → vertical group).
- `II=1` is an intended read-side issue capability, **not measured whole-CU throughput**.
- The interim signed 16-bit width remains **subject to formal/VTM-derived range validation** for the complete coefficient/scaling scheme.
- No simultaneous read/write within the same active MC buffer, no ping-pong baseline.

### 5.4 MC-ARCH-08 — FIR datapath baseline

- Dedicated luma and chroma datapaths, not a single dynamically reconfigured FIR.
- Luma: 8 lanes × 8-tap, previous conceptual per-lane structure described 15 MUX and 14 add/sub resources; chroma: 4 lanes × 4-tap, 9 MUX and 8 add/sub.
- Proposed three-stage FIR pipeline including scaling; signed intermediate 16-bit *provisional*, signed arithmetic products/accumulators around 24-bit *provisional*, unsigned 10-bit prediction output.
- Integer-MV bypass paths remain, with correct metadata and pipeline alignment.
- Exact normative filter coefficient tables/phases, intermediate internal shift/rounding, saturation/clip, bit-depth proof and negative-fraction handling require bit-exact oracle verification; this handoff does not invent tables.

### 5.5 MC-ARCH-09 — Controller and scheduling (frozen behavior)

1. **Hierarchy:** Main Controller + independent parameterized Y Component Controller + Chroma Component Controller + Cb→Cr scheduler.
2. **One CU active**; Y and Chroma processing may proceed in parallel; Cb and Cr use the same chroma datapath sequentially.
3. **One shared Reference Loader**, component-level **non-preemptive** arbitration; if Y and Cb request simultaneously at initial arbitration, **Cb wins the tie**.
4. Each component **loads its entire required reference window before compute**; sequential strips.
5. Vertical scheduler is **group-major / column-minor**. Metadata tokens must be aligned to the *actual* BRAM/TM/FIR stages.
6. Control transitions and `done` must depend on **committed final output memory writes**, not merely the last read/issue request. Use issue/commit counters.
7. Sticky per-engine done flags and ready/valid CU completion; separate **prediction release** control from computation done.
8. Distinguish **trial prediction** (RDO candidate) from **selected prediction** lifetime: do not overwrite a retained best candidate before the scheduler/downstream releases it.
9. Output/readout: raster order via a **credit-controlled elastic FIFO depth 4 baseline**. Internal FIR pipeline is non-stallable; stop *issuing new work* when output credits will be exhausted.
10. Prior cycle-level reference points (requests/writes) are **E0→E5** for reference request-to-write, **E0→E4** for transpose-memory path, and **E0→E2** for integer bypass; these are local datapath reference latencies, **not complete FSM/CU latency or externally verified timing**.

**Scheduling caution:** If one shared loader is servicing Y and Cb, only reference loading is serialized; Y computation can overlap chroma computation after each window is available, subject to buffer ownership and downstream credits.

---

## 6. Proposed integration boundary to MC (not an existing verified RTL port list)

The **existing** FME result packet alone is insufficient to launch MC. A scheduler-side `MC_CU_JOB` structure is suggested below **as an interface proposal**, not a verified `MC_TOP` module and not normative syntax.

| Field | Producer | MC use |
|---|---|---|
| `job_id`, `context_epoch` | Inter Job Scheduler | Match FME result / discard stale branch |
| `cu_x`, `cu_y`, `cu_w`, `cu_h` | Partition/Component Job metadata | Compute Y/Cb/Cr region geometry and output addresses |
| `picture_poc`, `ref_poc` or resolved `ref_handle_l0` | Reference/DPB Manager | Select **reconstructed** L0 reference picture |
| `pred_mode` = `AMVP`/`REG_MERGE`/`REG_SKIP` | Mode Decision | Candidate accounting and syntax linkage; same MC filter path |
| `mv_x_q4`, `mv_y_q4` | Selected candidate from FME or Merge/Skip | Final motion displacement in 1/16 luma sample units |
| `mv_valid`, `job_valid/job_ready` | Scheduler/MC | Acceptance handshake |
| `candidate_id`, `trial_vs_selected` | Mode Decision | Prediction lifetime, RDO and retention |
| `component_enable`, destination slot | Scheduler/Prediction Store | Y/Cb/Cr outputs, consumer routing |
| `ref_valid/ready`, `ref_fetch_rsp` | Shared Reference Loader | Loader and buffer fill protocol (still TBD) |
| `prediction_done`, `pred_read_valid/ready`, `pred_release` | MC and downstream | Output ownership and explicit release |

### 6.1 Sequence for an AMVP candidate

```text
Partition emits CU job and scheduler snapshots geometry/ref/epoch
    ├─ IME (Full Search ±16 / SAD) → FME (quarter-pel Final MV Q4)
    └─ Normative AMVP Candidate Generator (using valid committed/branch-local motion state)
Join on JOB_ID/epoch → choose AMVP MVP index and MVD for rate/mode coding
    → issue candidate final MV Q4 + CU metadata + reference handle to MC
    → load normative reference window(s)
    → Y (8-tap) and Cb→Cr (4-tap) interpolation as required
    → retain prediction / stream it under downstream credits
    → original − prediction → residual / TQ / reconstruction / RDO
    → Mode Decision chooses between AMVP, Merge, Skip and applicable Intra options
    → syntax and correct committed motion/picture state after final decision
```

**Note:** In a speculative/RDO architecture, MC may evaluate multiple trial candidates before final Mode Decision, and AMVP predictor choice need not wait for pixel generation if final MV/reference is already known. The sequence above shows data dependencies, **not a mandated serial cycle schedule**.

### 6.2 Sequence for Merge / Skip

- Normative Merge Candidate Generator derives final motion info (MV, reference) from available committed/branch-local context; **IME/FME need not run** to obtain a merge candidate.
- Regular Merge may generate a residual and pass through T/Q/reconstruction.
- Regular Skip uses the selected Merge motion prediction with **no coded residual** (subject to normative syntax and mode conditions).
- MC datapath and reference input must be the **same normative implementation**, regardless of how motion information was obtained.

### 6.3 FME result acceptance vs MC job acceptance

**Two separate handshakes** are necessary conceptually:

```text
FME_RESULT_VALID && FME_RESULT_READY      // scheduler captures FME MV/status
MC_JOB_VALID && MC_JOB_READY              // MC captures a selected/trial job
```

The scheduler may buffer results, evaluate alternative mode candidates, and delay MC. **Do not wire `FME.I_RESULT_READY` directly to `MC.O_JOB_READY` without a proven one-to-one scheduler/metadata contract**, because Merge/Skip alternatives, branch cancellation and CU metadata lifetimes intervene.

For `O_STATUS=1` or `5`, upstream should flag a contract/fatal verification error; for `2/3/4`, integer-MV fallback is an algorithmic result and MC may still evaluate it.

---

## 7. MC reference fetch and boundary policy — must reconcile before RTL

- IME-RTL07 handoff explicitly reports **picture-edge padding** in its reference-pixel producer while searching all 1089 positions even for CU at picture border. Earlier research discussions explored forbidding out-of-picture search; **the RTL07 handoff is the current implemented IME behavior** and wins for this document.
- MC must implement **normative VVC reference sample extension/clipping** for interpolating border samples, rather than assume that a fractional footprint fits entirely inside the picture. The exact extension algorithm and address policy need reference/VTM verification.
- Final FME MV may move by up to ±1 pixel relative to Best IMV; MC reference loader must derive its window from **final** MV and component filter support, not only Best IMV or an IME-specific padded 64×64 SAD window.
- Distinguish picture boundary, integer ME search range border, CTU boundary, tile/slice boundary and reference picture availability. An FME `MISSING_NEIGHBOR` status is about **missing cost locations in the 33×33 search grid**, not a statement that reference pixels are out-of-picture.
- Motion-compensated reference source is **reconstructed/filtered reference picture as defined by the encoder reference management**, not current original pixels or FME SAD RAM.

---

## 8. MC verification and acceptance plan

### 8.1 Unit-level tests

1. **MV decode:** signed Q4 luma decomposition for `(52,-36)`, `(-256,-256)`, `(5,-7)`, 0 and each axis phase 0..15. Compare `(integer,phase)` against floor-based Python model.
2. **Chroma mapping:** Q4 luma displacement to chroma 1/32 phases; negative/odd positions, 4:2:0 geometry and Cb/Cr sequencing.
3. **Ref buffer:** exhaustively check 39×39 luma / 19×19 chroma `(x,y)→(bank,address)` mappings, collision-free required parallel access patterns, bank rotation, all bank group/edge addresses.
4. **Loader:** window full before compute; arbitration order, non-preemption, exact payload correlation, no read/write overlap in same active buffer.
5. **TM:** strips 8×H and 4×H, row-enables, 1-clock registered read, 15/7 group reads and valid metadata alignment.
6. **FIR:** all VVC luma phases (0..15), chroma phases (0..31), horizontal/vertical/2D, 10-bit min/max and overflow/round/clip against reference/VTM, integer bypass.
7. **Controller:** Y/chroma parallel progress, Cb-first tie on shared loader, Cb→Cr serialization, issue/commit, sticky done, explicit release, retained trial vs selected prediction.
8. **Output:** raster read, elastic FIFO depth 4 credits, random backpressure without loss, reordering or overwrite.

### 8.2 End-to-end tests

- Start with CU 8×8, 16×16, 32×32 and rectangular sizes; process 9 supported luma geometries.
- Test FME status 0/2/3/4 with valid Final MV. Confirm 1/5 flags fail the interface contract and cannot silently proceed to final encoding.
- Drive MC from **actual `FME_TOP` result** and independently from Normative Merge/Skip candidates (including 1/16-luma phases not on a quarter grid).
- Verify Y/Cb/Cr prediction against VTM/independent reference for picture corners and fractional vertical/horizontal crossings.
- Run full **real `IME_TOP` + `FME_TOP` + MC** co-simulation with preserved `JOB_ID` and motion-context metadata after real IME sources are supplied.
- When system output is available, check reconstruction, residual/TQ, mode selection, syntax/CABAC, decoder conformance and BDBR; neither FME XSIM nor MC unit simulation alone demonstrates bitstream compliance.

**TB style:** SystemVerilog, stimulus/handshake at posedge only; sample outputs with `#1` after posedge; **no negedge** stimulus. Avoid reusing the DUT arithmetic as the sole golden oracle.

### 8.3 Timing / resources (unverified)

- Baseline whole encoder target is 1080p30, but this handoff contains **no validated MC Fmax, II per CU, or complete frame budget**.
- Verify 2 logical FME 25×25 multiplies may use multiple DSP48E2 each; 8-lane luma / 4-lane chroma MC FIR resources must be measured after Vivado synthesis and implementation.
- MC-ARCH-09 E0→E5 / E0→E4 / E0→E2 are local timing references only. Account for full reference-window load, arbitration, 3-stage FIR, TM stalls, FIFO credits, readout and downstream release when measuring per-CU latency.

---

## 9. Work items for the new MC thread

| Priority | Deliverable | Ready-to-verify definition |
|---|---|---|
| MC-START-01 | Freeze **MC CU Job Interface** vs actual FME_TOP & Job Scheduler, including epoch/trial/selected/reference fields | No MV unit ambiguity; separate FME result and MC job handshakes |
| MC-START-02 | Reconcile normative 8-tap/4-tap coefficients, signed intermediate precision, chroma phase and border rules with VTM | Independent numerical golden model and full phase/edge tests |
| MC-START-03 | Reference Window/Loader address map (MC-ARCH-06) & arbitration | Exhaustive bank/addr, no parallel conflicts, window-ready correctness |
| MC-START-04 | Transpose Memory (MC-TM-01) and 8-/4-lane FIR (MC-ARCH-08) | Bit-exact component outputs and fixed latency under no stall |
| MC-START-05 | MC Controller + Cb→Cr Scheduler (MC-ARCH-09) | One CU, Y/chroma parallel; credits; done/commit/release semantics |
| MC-START-06 | Real IME+FME+AMVP/Merge/Skip→MC integration | Functional XSIM pass, VTM prediction conformance, resource/timing reports |

**Do not start new MC RTL by replacing the frozen diagonal memory, lane counts or job lifetime policy unless a measured correctness/timing issue requires a documented architecture revision.**

---

## 10. Source of truth and provenance

### Inspected files (available at creation)

- `/mnt/data/IME_RTL07_to_FME_Handoff(1).md` — IME design, handoff widths/order, IME XSIM evidence and warning about real integration.
- `/mnt/data/FME_ARCH_01_Freeze_from_IME_RTL07_2026-11-30.md` — fixed-point FME design, fallback, quantization and RTL target contract.
- `/mnt/data/IME_FME_RTL07_Integration_Kit/rtl/FME_TOP.sv` — **actual flattened FME_TOP ports and module instances**.
- `/mnt/data/IME_FME_RTL07_Integration_Kit/rtl/FME_QUARTER_PEL_QUANTIZER.sv` — **actual status code values and output behavior**.
- `/mnt/data/IME_FME_RTL07_Integration_Kit/rtl/IME_FME_TOP.sv` — exact packet adapter; note it does not contain `IME_TOP`.
- `/mnt/data/IME_FME_RTL07_Integration_Kit/README.md` — real-IME integration-kit scope and limitations.
- User-supplied XSIM screenshots in conversation for FME RTL04 and RTL05 tests.

### Prior-conversation decisions carried forward (master source to recheck)

- `MC_TRANSPOSE_MEMORY` / `MC-TM-01`, `MC-ARCH-06`, `MC-ARCH-08`, `MC-ARCH-09` decisions previously accepted; `MC_Architecture_Freeze_v1.1.md` not included in current container session.

### Missing external source / unverified artifacts

- Verified `IME_RTL07_Full_IME_Integration_Package.zip` and source `IME_TOP.sv` in this context.
- Actual MC RTL and complete MC architecture master source; VTM normative coefficient traces/oracle; post-route Fmax, resource utilization, entire encoder bitstream verification.

---

## One-paragraph handoff for a new ChatGPT conversation

> **Resume H.266/VVC Encoder FPGA MC design from the existing frozen MC-ARCH-09 baseline.** The user already implemented `IME_TOP` RTL07 (XSIM 9/9 CU sizes, 9801 SAD pairs) and flattened `FME_TOP` (5 functional modules; SAD-only 3×3 quadratic surface, no rate/SATD/interpolation, 1/4-pel quantization, signed [15:0] Final MV Q4). FME RTL04, flat equivalence (205 comparisons), and RTL05 packet/pixel-oracle (11 packets) have user-reported XSIM PASS. **Full real IME_TOP + FME_TOP co-sim is still unverified**, as is VTM normative MC. The MC Scheduler must combine `FME_TOP.O_FINAL_MV_X/Y_Q4`, `O_RESULT_JOB_ID` and status with CU geometry/reference/mode metadata held by Job Scheduler, and use a distinct MC job handshake; normative AMVP/Merge/Skip are separate paths and MC accepts final MV rather than MVD. Preserve prior MC choices: 8-lane 8-tap luma and 4-lane 4-tap chroma, diagonal-banked 39×39/19×19 reference buffers, 8×H/4×H transpose strips, shared loader, one CU with Y/chroma parallel, Cb→Cr sequential, non-preemptive/Cb-first loader arbitration, FIFO-credit raster output and explicit prediction release. Verify signed MV phase/bit-exact 1/16 luma & 1/32 chroma, reference borders and scheduling before claiming synthesis/codec conformance.
