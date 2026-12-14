# H.266/VVC Motion Compensation Engine
## Architecture Freeze & Design Specification — v1.1

**Ngày:** 2026-11-27  
**Target:** Kintex UltraScale+ KU5P, 1080p30, YUV420 10-bit  
**Phạm vi:** MC-ARCH-01 đến MC-ARCH-09, bao gồm MC-TM-01.  
**Trạng thái:** Logical datapath baseline frozen (MC-ARCH-08); Controller & Scheduling baseline frozen (MC-ARCH-09), đã được người dùng xác nhận. Chưa phải RTL/VTM/FPGA sign-off.

> Tài liệu tổng hợp các quyết định trong cuộc thảo luận thiết kế MC. Các lựa chọn được đưa vào baseline ở ARCH-08 được giữ nguyên. Các quyết định Controller & Scheduling tại ARCH-09 đã được xác nhận freeze và là baseline chính thức cho triển khai RTL. Không phải bản sao tiêu chuẩn H.266.

### Revision history

| Version | Change |
|---|---|
| v1.0 | Complete logical datapath baseline; MC-ARCH-09 awaiting approval. |
| v1.1 | MC-ARCH-09 officially frozen; controller, scheduling and FIFO status updated. All existing datapath specifications preserved. No new simulation or synthesis performed. |

## 1. Scope và lịch sử quyết định

| ID | Nội dung | Trạng thái |
|---|---|---|
| MC-ARCH-01 | Separate Luma/Chroma datapaths | Frozen |
| MC-ARCH-02 | 8 Luma lanes, 4 Chroma lanes, variable-size strips | Frozen |
| MC-TM-01 | Register Array Transpose Memory, two-level read MUX | Frozen |
| MC-ARCH-03 | Normal interpolation arithmetic, phase, scaling | Baseline ARCH-08; cần VTM regression |
| MC-ARCH-04 | Luma 15 operands, 14 ADD/SUB | Baseline ARCH-08 |
| MC-ARCH-05 | Chroma 9 operands, 8 ADD/SUB | Baseline ARCH-08 |
| MC-ARCH-06/06A | CU-based Diagonal-banked Reference Buffer, bank-centric addressing | Frozen theo xác nhận người dùng |
| MC-ARCH-07 | Diagonal-banked Prediction Buffer, direct Integer Bypass | Baseline ARCH-08 |
| MC-ARCH-08 | Complete Datapath Freeze | Frozen logical baseline |
| MC-ARCH-09 | Controller & Scheduling Architecture | Frozen theo xác nhận người dùng |

| Parameter | Baseline |
|---|---|
| Video | 1920×1080, 30 fps, YUV420, 10-bit |
| Picture structure | Low-delay P, I/P, single active L0 |
| CTU | 128×128 |
| CU dimensions | W,H ∈ {8,16,32} luma; 9 shapes; chroma W/2,H/2 |
| Processing | Một CU tại một thời điểm |
| Inter modes | AMVP, Regular Merge, Regular Skip |
| IME | Full Search ±16, không search candidate ngoài frame |
| FME | SAD-only error surface, 9 SADs, quarter-pel refinement |
| MC | Translational uni-prediction, normal interpolation |
| MV internal unit | 1/16 luma sample |
| Excluded | Affine, MMVD, TMVP/SbTMVP, GEO, CIIP, DMVR, BDOF, BCW, SMVD, SBT, AMVR/IMV, IBC, bi-prediction, L1/B; LMCS disabled |

Giả định của arithmetic baseline: weighted prediction, RPR, wrap-around và alternative half-pel filter không sử dụng. Cần đối chiếu Master Configuration và đúng phiên bản VTM trước conformance sign-off. MC dùng reconstructed reference picture sau in-loop filters, không dùng original frame.

## 2. MC-ARCH-01/02 — Tổng thể datapath

```mermaid
flowchart TD
  REQ[CU metadata + MV + reference ID] --> DEC[MV phase decoder]
  DEC --> LD[Reference window loader]
  LD --> YR[Y reference buffer + reader]
  LD --> CR[Chroma reference buffer + reader]
  YR --> YM[Y input MUX]
  CR --> CM[C input MUX]
  YM --> YF[8 lanes x 8-tap FIR]
  CM --> CF[4 lanes x 4-tap FIR]
  YF -->|2D first| YT[Y transpose memory]
  YT --> YM
  CF -->|2D first| CT[C transpose memory]
  CT --> CM
  YR -->|integer| YB[Y bypass]
  CR -->|integer| CB[C bypass]
  YF -->|final| YP[Y prediction MUX]
  CF -->|final| CP[C prediction MUX]
  YB --> YP
  CB --> CP
  YP --> PY[Y prediction buffer]
  CP --> PCb[Cb prediction buffer]
  CP --> PCr[Cr prediction buffer]
  PY --> OUT[Raster-scan read / downstream]
  PCb --> OUT
  PCr --> OUT
```

- Hai datapaths vật lý độc lập; cùng source RTL parameterized không đồng nghĩa chia sẻ hardware.
- Một Chroma engine dùng tuần tự cho Cb và Cr (lựa chọn baseline ARCH-08); ba prediction buffers riêng.
- Mỗi engine reuse FIR cho horizontal và vertical passes.
- P = số lanes; T = số taps. Vector input có P+T−1 samples; lane i nhận samples i..i+T−1 bằng fixed wiring.
- Strip width P, height H thay đổi; mỗi component có W/P strips; vertical group height P, H/P groups.

| Luma CU | Strips | Luma strip | Chroma strip |
|---|---:|---|---|
| 8×8 | 1 | 8×8 | 4×4 |
| 8×16 | 1 | 8×16 | 4×8 |
| 8×32 | 1 | 8×32 | 4×16 |
| 16×8 | 2 | 8×8 | 4×4 |
| 16×16 | 2 | 8×16 | 4×8 |
| 16×32 | 2 | 8×32 | 4×16 |
| 32×8 | 4 | 8×8 | 4×4 |
| 32×16 | 4 | 8×16 | 4×8 |
| 32×32 | 4 | 8×32 | 4×16 |

## 3. MC-ARCH-03 — Arithmetic specification

### 3.1. MV phase decoding

Signed internal MV m (đơn vị 1/16 luma sample):

```systemverilog
luma_int   = $signed(m) >>> 4;
luma_phase = m[3:0];
chroma_int = $signed(m) >>> 5;
chroma_phase = m[4:0];
```

Áp dụng độc lập cho x và y. Ví dụ m=-28 → luma integer=-2, phase=4. MV=(36,56) → Y int=(2,3), phase=(4,8); Cb/Cr int=(1,1), phase=(4,24). MV luma (3,2) là integer cho Y nhưng horizontal fractional cho Chroma.

| Phase X | Phase Y | Mode | Data path |
|---|---|---|---|
| 0 | 0 | Integer | Reference → bypass → prediction |
| ≠0 | 0 | H only | Reference → FIR H → prediction |
| 0 | ≠0 | V only | Reference → FIR V → prediction |
| ≠0 | ≠0 | 2D | Reference → FIR H → TM → FIR V → prediction |

### 3.2. Normal Luma coefficients

Tap positions -3,-2,-1,0,+1,+2,+3,+4 relative to integer anchor.

| Phase | A | B | C | D | E | F | G | H |
|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| 0 | 0 | 0 | 0 | 64 | 0 | 0 | 0 | 0 |
| 1 | 0 | 1 | -3 | 63 | 4 | -2 | 1 | 0 |
| 2 | -1 | 2 | -5 | 62 | 8 | -3 | 1 | 0 |
| 3 | -1 | 3 | -8 | 60 | 13 | -4 | 1 | 0 |
| 4 | -1 | 4 | -10 | 58 | 17 | -5 | 1 | 0 |
| 5 | -1 | 4 | -11 | 52 | 26 | -8 | 3 | -1 |
| 6 | -1 | 3 | -9 | 47 | 31 | -10 | 4 | -1 |
| 7 | -1 | 4 | -11 | 45 | 34 | -10 | 4 | -1 |
| 8 | -1 | 4 | -11 | 40 | 40 | -11 | 4 | -1 |

Phase 9..15: base=16-phase, reverse input order. Phase 0 bypass. Không dùng special Luma 4×4 filter trong phạm vi CU đã chọn.

### 3.3. Normal Chroma coefficients

Tap positions -1,0,+1,+2.

| Phase | A | B | C | D |
|---:|---:|---:|---:|---:|
| 0 | 0 | 64 | 0 | 0 |
| 1 | -1 | 63 | 2 | 0 |
| 2 | -2 | 62 | 4 | 0 |
| 3 | -2 | 60 | 7 | -1 |
| 4 | -2 | 58 | 10 | -2 |
| 5 | -3 | 57 | 12 | -2 |
| 6 | -4 | 56 | 14 | -2 |
| 7 | -4 | 55 | 15 | -2 |
| 8 | -4 | 54 | 16 | -2 |
| 9 | -5 | 53 | 18 | -2 |
| 10 | -6 | 52 | 20 | -2 |
| 11 | -6 | 49 | 24 | -3 |
| 12 | -6 | 46 | 28 | -4 |
| 13 | -5 | 44 | 29 | -4 |
| 14 | -4 | 42 | 30 | -4 |
| 15 | -4 | 39 | 33 | -4 |
| 16 | -4 | 36 | 36 | -4 |

Phase 17..31: base=32-phase, reverse input order. Tổng coefficients mỗi phase =64. Bảng full phases suy ra từ symmetry.

### 3.4. Normative scaling baseline

`S = sum(coeff[i] * sample[i])`. IF_FILTER_PREC=6, IF_INTERNAL_PREC=14, HEADROOM=4, IF_INTERNAL_OFFS=8192. Arithmetic right shift với signed value.

| Encoding | Mode | Offset | Shift | Clip |
|---|---|---:|---:|---|
| 00 | SCALE_1D_FINAL | +32 | 6 | [0,1023] |
| 01 | SCALE_2D_FIRST | -32768 | 2 | Không |
| 10 | SCALE_2D_LAST | +524800 | 10 | [0,1023] |
| 11 | Reserved | — | — | Invalid |

- 1D: `clip10((S+32) >>> 6)`.
- 2D H: `(S_H-32768) >>> 2`, lưu signed intermediate, không clip.
- 2D V: `clip10((S_V+524800) >>> 10)`.
- Integer: copy reference unsigned 10-bit.

| Data | Width/type |
|---|---|
| Reference | unsigned 10 |
| FIR input | signed 16 (zero-extend reference; signed intermediate) |
| Fractional coeff | signed 7; phase 0 bypass, +64 không encode signed 7 |
| Shifted operands, partial sums, accumulator, scaling arithmetic | signed 24 |
| TM | signed 16 |
| Prediction | unsigned 10 (zero-extend trong output FIR 16-bit) |
| Residual | signed 11 |

Luma intermediate bound [-14330,14314]; Chroma [-10750,10733]. Signed 15 đủ trong scope; baseline giữ 16. Sign-extend lên 24 trước khi shift trái, không truncate trước phép cộng. Clip trước khi lấy low 10 bits. Phase 0 và reserved scale mode không được gửi vào fractional core.

## 4. MC-ARCH-04 — Luma Reconfigurable FIR

Derived from Azgin et al. (2018), DOI 10.1109/DSD.2018.00030. Table II operands retained; fixed arithmetic network independently defined to reproduce normal coefficient table. Do not assume published RTL has an error merely from diagram discrepancies.

Notation `A2` = A shifted left by 2, `A0` = A, `0` = zero. All operands signed 24-bit.

| F | I0 | I1 | I2 | I3 | I4 | I5 | I6 | I7 | I8 | I9 | I10 | I11 | I12 | I13 | I14 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
|1|0|0|B0|0|C2|D6|C0|D0|E2|0|0|F1|0|G0|0|
|2|A0|B1|0|C2|C1|D6|C0|D1|E3|0|0|F1|F0|G0|0|
|3|A0|B1|B0|C3|0|D6|0|D2|E4|E0|E2|F2|0|G0|0|
|4|A0|B2|0|C3|C1|D6|D1|D3|E4|E0|0|F2|F0|G0|0|
|5|A0|B2|C0|C3|C2|D6|D2|D4|E5|E1|E3|F3|G0|G2|H0|
|6|A0|B1|B0|C3|C1|D5|D4|D0|E5|C0|E0|F3|F1|G2|H0|
|7|A0|B2|D0|C3|C1|D5|D4|D2|E5|E1|C0|F3|F1|G2|H0|
|8|A0|B2|F0|C3|C1|D5|D3|0|E5|E3|C0|F3|F2|G2|H0|
|Sign|-|+|+|-|-|+|+|-|+|+|-|-|-|+|-|

```text
G0 = (I1-I0)+(I2-I3)
G1 = (I5-I4)+(I6-I7)
G2 = (I8+I9)-(I10+I11)
G3 = (I13-I12)-I14
S  = (G0+G1)+(G2+G3)
```

| Stage | Function | Registered data per lane |
|---|---|---|
| 1 | Input reversal, constant shifts, 15 operand MUX, partial sums | G0..G3, 96 bits |
| 2 | Final reduction | S, 24 bits |
| 3 | Offset, arithmetic shift, clipping | 16 bits |

8 lanes; II=1; 7 adders + 7 subtractors per lane, plus one scaling adder. No general multipliers. Pipeline valid and scale mode travel with data. No internal FSM/backpressure; phase 0 bypass external.

## 5. MC-ARCH-05 — Chroma Reconfigurable FIR

Shared 9-operand architecture: four positive-sign slots P0..P3 and five negative-sign slots N0..N4. Slots can select shifted values from different taps; sign denotes contribution to equation, not numeric sign of data.

| F | P0 | P1 | P2 | P3 | N0 | N1 | N2 | N3 | N4 |
|---|---|---|---|---|---|---|---|---|---|
|1|B6|C1|0|0|A0|B0|0|0|0|
|2|B6|C2|0|0|A1|B1|0|0|0|
|3|B6|C3|0|0|D0|A1|B2|C0|0|
|4|B6|C1|0|C3|A1|B1|B2|0|D1|
|5|B6|C2|B0|C3|A0|A1|B3|0|D1|
|6|B6|C4|0|0|A2|C1|0|B3|D1|
|7|B6|C4|0|0|A2|B0|B3|C0|D1|
|8|B6|C4|0|0|A2|B1|B3|0|D1|
|9|B6|C1|B0|C4|A0|A2|B2|B3|D1|
|10|B6|C4|C2|0|A1|A2|B2|B3|D1|
|11|B6|D0|B0|C5|A1|A2|D2|C3|B4|
|12|B4|B5|C5|0|A2|A1|B1|C2|D2|
|13|B4|B5|C0|C5|A0|A2|B2|C2|D2|
|14|B3|B5|C5|B1|A2|C1|0|0|D2|
|15|B3|B5|C0|C5|A2|B0|D2|0|0|
|16|B2|B5|C2|C5|A2|D2|0|0|0|

```text
G0 = (P0-N0)+(P1-N1)
G1 = (P2-N2)+(P3-N3)
S  = (G0+G1)-N4
```

| Stage | Function | Registered data per lane |
|---|---|---|
| 1 | Reversal, shifts, 9 MUX, partial reduction | G0,G1,N4, 72 bits |
| 2 | Final reduction | 24 bits |
| 3 | Normative scaling | 16 bits |

4 lanes, II=1, 3 adders + 5 subtractors per lane, plus one scaling adder. Compared with dedicated 11-slot proposal, reduces FIR arithmetic from 10 to 8 operators per lane; actual PPA not measured. No claim of global optimality.

### 5.1. Core and vector interfaces

| Signal | Luma core | Chroma core | Luma vector | Chroma vector |
|---|---:|---:|---:|---:|
| I_CLK, I_RST_N, I_VALID | 1 each | 1 each | 1 each | 1 each |
| I_PHASE | 4 | 5 | 4 | 5 |
| I_SCALE_MODE | 2 | 2 | 2 | 2 |
| I_DATA | 128 | 64 | 240 | 112 |
| O_VALID | 1 | 1 | 1 | 1 |
| O_DATA | 16 | 16 | 128 | 64 |

All buses in bits. Lane 0 in low bits. Reference samples zero-extended per lane; never sign-extend unsigned 10-bit directly. Valid reset; data registers need not reset if invalid. Downstream must accept issued transactions.

## 6. MC-TM-01 — Transpose Memory Freeze

| Parameter | Y | Chroma |
|---|---:|---:|
| Matrix rows × columns | 39×8 | 19×4 |
| Sample width | 16 signed | 16 signed |
| Write samples | 8 | 4 |
| Read samples | 15 | 7 |
| Storage bits | 4992 | 1216 |
| Write address width | 6 | 5 |
| Read column width | 3 | 2 |
| Read group width | 2 | 2 |

One parameterized `MC_TRANSPOSE_MEMORY`, two independent instances. Row-based register banks with per-row write enable; write full row. No data reset, no internal FSM or counters. Two-level combinational read network: select column across all rows, then select group window. Read output registered (1 stage), II=1. No simultaneous read/write in same instance. All H+T−1 intermediate rows retained until V pass completes.

```text
mem[WR_ROW][i] = WR_DATA[i]
RD_DATA[i] = mem[RD_GROUP*P+i][RD_COL], i=0..P+T-2
```

| Port | Y width | Chroma width |
|---|---:|---:|
| I_CLK,I_RST_N,I_WR_EN,I_RD_EN | 1 each | 1 each |
| I_WR_ADDR | 6 | 5 |
| I_WR_DATA | 128 | 64 |
| I_RD_COL | 3 | 2 |
| I_RD_GROUP | 2 | 2 |
| O_RD_VALID | 1 | 1 |
| O_RD_DATA | 240 | 112 |

Luma read groups: 0..14,8..22,16..30,24..38. Chroma: 0..6,4..10,8..14,12..18. Groups limited by actual H/P.

## 7. MC-ARCH-06/06A — Reference Window Buffer & Reader

**Explicitly frozen:** CU-based Diagonal-banked Reference Buffer with Bank-centric Address Generation. Full component window loaded once, reused for all strips. Separate Y and shared Cb/Cr buffers.

| Parameter | Y | Chroma |
|---|---:|---:|
| Max logical window | 39×39 | 19×19 |
| Banks B | 16 | 8 |
| Bank depth | 117 | 57 |
| Width | 10 | 10 |
| Groups per row | 3 | 3 |
| Allocated bits | 18720 | 4560 |
| Write vector | 16 samples | 8 samples |
| Read vector | 15 samples | 7 samples |
| Address bits | 7 | 6 |

### 7.1. Geometry and loading

W,H are component dimensions; L=T/2−1. Integer reference origin = component CU origin + integer MV, subject to normative MV handling. `hx = phase_x != 0`, `vy = phase_y != 0`.

```text
base_x = ref_x - (hx ? L : 0)
base_y = ref_y - (vy ? L : 0)
win_w  = W + (hx ? T-1 : 0)
win_h  = H + (vy ? T-1 : 0)
```

Loader emits row-major groups of B samples, starting local x at group*B, with partial mask on last group. Coordinates local to window. Load done only after final write commit. No simultaneous read/load per instance; no ping-pong baseline.

### 7.2. Address mapping

```text
bank(x,y) = (x+y) mod B
addr(x,y) = 3*y + floor(x/B)
```

For B consecutive horizontal or vertical positions, bank IDs are distinct, hence read windows of B−1 or bypass P are conflict-free. Mapping is injective: addr identifies row and x-group, bank identifies x remainder.

Write: common `addr=3*row+group`. Bank b gets input lane `(b-row) mod B`; rotate mask identically. No writes into masked slots.

Read bank-centric:

```text
start = (rd_x+rd_y) mod B
k_b   = (b-start) mod B
base  = 3*rd_y + floor(rd_x/B)
H_addr[b] = base + ((rd_x mod B)+k_b >= B ? 1 : 0)
V_addr[b] = base + 3*k_b
read_enable[b] = (k_b < read_count)
output[i] = bank_data[(start+i) mod B]
```

read_count=B−1 for FIR, P for horizontal integer bypass. Zero unused output lanes. Clamp unused physical bank addresses to a safe address if needed (disabled banks must not cause out-of-range simulation indexing). Mod B via low bits; widen before computing carry or shift/add.

### 7.3. RTL and timing

- `MC_REF_WINDOW_BUFFER` wraps `MC_REF_ADDR_GEN`, `MC_REF_BANKED_BUFFER`, and write/read `MC_REF_DATA_ROTATOR`.
- Circular right rotation on writes, left on reads; log2(B) stages of combinational sample MUXs. Rotate masks on write.
- Stage 1: register per-bank addresses, enables, start bank, valid. Stage 2: asynchronous LUTRAM read + rotator + output register.
- II=1; two-stage baseline; physical mapping LUTRAM preferred, BRAM alternative requires retiming assessment.

| Port | Y bits | Chroma bits |
|---|---:|---:|
| I_CLK,I_RST_N,I_WR_EN,I_RD_EN,I_RD_DIR,I_RD_BYPASS | 1 each | 1 each |
| I_WR_ROW | 6 | 5 |
| I_WR_GROUP | 2 | 2 |
| I_WR_MASK | 16 | 8 |
| I_WR_DATA | 160 | 80 |
| I_RD_X,I_RD_Y | 6 each | 5 each |
| O_RD_VALID | 1 | 1 |
| O_RD_DATA | 150 | 70 |

DIR=0 H, 1 V. Controller owns address validity and memory lifetime. No internal FSM; no reset data array.

### 7.4. Reference source and picture boundary — integration open

IME search policy forbids outside-frame candidates, but interpolation taps may extend beyond picture. Proposed normal border replication at loader: clip requested sample coordinates to valid picture coordinates; normative MV clipping and picture/subpicture boundary rules still require exact VTM validation. Signed coordinates before physical address conversion.

Potential IME cache reuse: full-window hit with correct picture tag and retained data; fallback to DDR/reference memory on miss. 64×64 nominal IME window for 32×32 ±16; 71×71 covers nominal halo if integer anchors stay within ±16. This is not a change to frozen IME A/B/C banks. Merge/Skip or FME anchor may exceed coverage; cache integration unresolved.

## 8. MC-ARCH-07 — Prediction Output Buffer & Integer Bypass

Entire CU prediction retention. Independent Y, Cb, Cr output buffers adopted at ARCH-08. Shared Chroma computation, not shared final prediction storage.

| Component | Logical size | Bank organization | Bits |
|---|---|---|---:|
| Y | 32×32 | 8×128×10 | 10240 |
| Cb | 16×16 | 4×64×10 | 2560 |
| Cr | 16×16 | 4×64×10 | 2560 |
| Total | 1536 pixels | 16 logical banks | 15360 |

```text
B = P
bank(x,y) = (x+y) mod P
addr(x,y) = 4*y + floor(x/P)
```

Horizontal write: x0 aligned to P; start=y0 mod P; common addr=4*y0+x0/P. Vertical write: y0 aligned to P; start=x0 mod P; k_b=(b-start) mod P; addr[b]=4*(y0+k_b)+floor(x0/P). Bank b gets lane k_b. Both modes conflict-free. Fixed physical row stride 4, even for small CUs.

Raster read: row outer loop, group inner loop (0..W/P−1). Common address `{RD_ROW,RD_GROUP}`; output[i]=bank_data[(row+i) mod P]. No explicit transpose pass. Two-stage reader baseline; write direct at rising edge; LUTRAM preferred. No internal FSM, no reset memory; no simultaneous read/write per buffer baseline.

| Port | Y bits | Cb/Cr bits |
|---|---:|---:|
| I_CLK,I_RST_N,I_WR_EN,I_WR_DIR,I_RD_EN | 1 each | 1 each |
| I_WR_X,I_WR_Y,I_RD_ROW | 5 each | 4 each |
| I_WR_DATA,O_RD_DATA | 80 each | 40 each |
| I_RD_GROUP | 2 | 2 |
| O_RD_VALID | 1 | 1 |

Integer bypass: select first P reference lanes from horizontal bypass request, skip FIR/TM/scaling, write horizontally. Separate Y/C decisions. Source mux selects final FIR or bypass; assert not both valid for same destination. No artificial FIR-length bypass delay; metadata follows actual path.

Prediction lifetime: keep until all consumers release (residual, reconstruction or RDO evaluation). Trial candidates may release after evaluation; selected candidate retained until consumers finish. Best candidate storage vs recompute remains Inter RDO decision.

## 9. MC-ARCH-08 — Complete Datapath Baseline

| Path | Y bits | Chroma bits |
|---|---:|---:|
| Loader → reference | 160 | 80 |
| Reference reader → extension | 150 | 70 |
| FIR vector input / TM read | 240 | 112 |
| FIR core input | 128 | 64 |
| FIR core output | 16 | 16 |
| FIR vector output / TM write | 128 | 64 |
| Bypass / prediction write/read | 80 | 40 |

| Resource | Y | Chroma | Total |
|---|---:|---:|---:|
| FIR lanes | 8 | 4 | 12 |
| Operand MUX | 120 | 36 | 156 |
| FIR ADD/SUB | 112 | 32 | 144 |
| Scaling adders | 8 | 4 | 12 |
| Reference storage bits | 18720 | 4560 | 23280 |
| TM storage bits | 4992 | 1216 | 6208 |
| Prediction storage bits | 10240 | 5120 | 15360 |
| Total storage bits | 33952 | 10896 | 44848 |

Total 5606 bytes (~5.47 KiB), 40 logical RAM banks plus two register matrices. Storage excludes pipeline regs, FIFOs, metadata, IME cache, best candidate store. No general multipliers in FIR; actual DSP/LUT/FF/BRAM mapping and Fmax unknown.

## 10. MC-ARCH-09 — Controller & Scheduling (frozen baseline)

Status: FROZEN — explicitly approved by the user on 2026-11-27. The controller and scheduling choices below are the official logical baseline; implementation and verification remain pending.

### 10.1. Hierarchy and policy

- Main Controller owns one CU/request, latches geometry/MV/ref ID, dispatches two engines, aggregates sticky done flags, handles ownership release.
- Two independent instances of parameterized `MC_COMPONENT_CONTROLLER`, one Y, one Cb/Cr.
- Chroma scheduler processes Cb then Cr; do not overwrite shared reference/TM until previous component pipeline drained; separate output stores retain both.
- Parallel Y/Chroma computation within same CU; shared non-preemptive component-level reference loader; initial simultaneous Y/Cb requests prioritize Cb (frozen baseline; not claimed universally optimal).
- No ping-pong; one component window load at a time. Can load one engine while other computes.

### 10.2. Main FSM

```text
IDLE -> DISPATCH -> WAIT_ENGINES -> PRED_READY -> WAIT_RELEASE -> IDLE
```

IDLE accepts request on valid && ready; DISPATCH independently tracks start handshakes for each engine; WAIT_ENGINES latches sticky done per active transaction; PRED_READY holds done_valid until acknowledged; WAIT_RELEASE holds prediction until explicit release and outstanding reads drained. Ignore stale done events outside active transaction; clear flags on new accepted request. Specify release timing relative to done handshake at integration.

External request fields: CU_ID, CU_X/Y, CU_WIDTH/HEIGHT, signed MV_X/Y in 1/16 units, REF_PIC_ID. Widths of CU_ID/MV/ref ID and system-wide coordinate fields remain interface integration decisions.

| Signal | Direction | Meaning |
|---|---|---|
| I_MC_REQ_VALID | In | Request valid |
| O_MC_REQ_READY | Out | Can accept new request |
| O_MC_PRED_DONE_VALID | Out | All Y/Cb/Cr final writes committed |
| I_MC_PRED_DONE_READY | In | Done notification acknowledged |
| I_MC_PRED_RELEASE | In | Current prediction no longer needed |
| O_MC_BUSY | Out | Active ownership |

### 10.3. Reference loader handshake

LOAD_REQ_VALID/READY, LOAD_COMP_ID, LOAD_BASE_X/Y (signed), LOAD_WIDTH/HEIGHT, LOAD_REF_PIC_ID; LOAD_DONE_VALID and LOAD_DONE_COMP_ID. Hold request fields stable until accepted. Non-preemptive ownership from acceptance through last physical buffer write. No read before load complete. AXI transaction details, alignment, error/reset recovery and DDR arbitration remain open.

### 10.4. Component FSM

```text
IDLE -> SETUP -> LOAD_REQ -> LOAD_WAIT -> STRIP_INIT
  Integer: BYPASS_ISSUE -> BYPASS_DRAIN
  1D:      ONE_D_ISSUE -> ONE_D_DRAIN
  2D:      HOR_ISSUE -> HOR_DRAIN -> VER_ISSUE -> VER_DRAIN
-> STRIP_DONE -> (next STRIP_INIT or COMP_DONE)
```

ISSUE increments only on accepted read; DRAIN waits for actual destination memory commits. Last commit detects `commit_fire && commit_cnt == expected_count-1`. Count resets at pass boundaries; no stale writes after transition. Each pass has separate issue/commit counters (6 bits Y, 5 bits C); strip index 2 bits, row 6/5, col 3/2, group 2. Counters represent counts including terminal value, not merely indices.

### 10.5. Scheduling equations and control table

W,H component dimensions, P lanes, T taps; s strip, r row, g group, c column. Vertical order group-major, column-minor. s=0..W/P−1, g=0..H/P−1, c=0..P−1.

| Pass | Source | Read coordinates | Phase | Scale | Destination / write origin | N |
|---|---|---|---|---|---|---:|
| Integer | Ref H bypass | (sP,r) | — | — | Pred H (sP,r) | H |
| H only | Ref H | (sP,r) | X | 00 | Pred H (sP,r) | H |
| V only | Ref V | (sP+c,gP) | Y | 00 | Pred V (sP+c,gP) | H |
| 2D first | Ref H | (sP,r) | X | 01 | TM row r | H+T−1 |
| 2D last | TM | (col=c,group=g) | Y | 10 | Pred V (sP+c,gP) | H |

For first pass r=0..H+T−2; integer/H-only r=0..H−1. No FIR enable in bypass; no TM enable in 1D. All phases/modes fixed per component during processing. No pass overlap on same TM in baseline.

### 10.6. Metadata alignment and timing

Metadata token: valid, comp_id, phase, scale_mode, strip_idx, dest_sel, tm_wr_row, pred_x, pred_y, pred_wr_dir. Keep only necessary fields after each stage. Route write addresses from delayed tokens, not live scheduler counters. Assert no simultaneous bypass and final FIR write into same destination.

Clock convention: request sampled E0; register stages and synchronous destination write as follows.

| Path | Edge sequence | Last commit for N requests | Pass budget |
|---|---|---|---|
| Ref → FIR → memory | E0 ref reg1, E1 ref reg2, E2/E3/E4 FIR regs, E5 write | E(N+4) | N+5 |
| TM → FIR → pred | E0 TM read, E1/E2/E3 FIR regs, E4 write | E(N+3) | N+4 |
| Integer bypass | E0/E1 ref regs, E2 write | E(N+1) | N+2 |

Budget counts edges from first issue to next possible issue after final commit. Additional FSM setup/strip/dispatch cycles and stalls are excluded. RTL timing must be measured.

### 10.7. Prediction output backpressure (frozen baseline)

Raster read controller issues component-specific reads. Elastic FIFO depth 4 vector transactions per output stream is the frozen initial baseline; reserve credit for every outstanding memory read. Issue only if occupancy + outstanding < depth (conservative). Hold output data/metadata stable while valid && !ready. No release until read pipeline/FIFO drained and consumers finished. Common output bus width, consumer arbitration and CJOB interface remain open.

### 10.8. Controller freeze acceptance criteria

The following policies are mandatory for the baseline implementation:

- One CU at a time; Y and Chroma may compute concurrently; Cb then Cr on the shared Chroma engine.
- One shared reference loader, non-preemptive component-level arbitration, Cb-first for simultaneous initial requests. No ping-pong buffer or simultaneous load/read within the same buffer.
- Sequential strips; group-major/column-minor vertical schedule; metadata tokens aligned with actual datapath latency. No internal datapath stalls; throttle issuance instead.
- Issue/commit counters count accepted requests and actual memory writes. Pass and component transitions require final commit. Sticky done flags aggregate asynchronous-in-cycle engine completion.
- Completion notification uses ready/valid; prediction ownership ends only on explicit release after all consumers and pending reads finish. Trial candidates may be released after evaluation; selected predictions are retained for reconstruction. Best-candidate storage versus recomputation remains open.
- Raster-scan output, credit-controlled elastic FIFO with baseline depth 4 vectors. Reserve space for outstanding reads; hold valid/data/metadata stable under downstream backpressure.
- Timing baseline: reference-to-write E0→E5, transpose-to-write E0→E4, integer bypass E0→E2. FSM overhead and memory stalls are excluded from these budgets.

Architecture phase is complete (MC-ARCH-01..09 and MC-TM-01). Changes after freeze require a documented correctness, conformance, timing or resource justification. Next implementation task: **MC-RTL-01 — Normative Golden Model & Test Vector Generation**.

## 11. Performance Budget

For a component Wc×Hc, P lanes, T taps, S=Wc/P strips, reference bank count B:

```text
L = win_h * ceil(win_w/B)
T_integer = S*(Hc+2)
T_1D = S*(Hc+5)
T_2D = S*((Hc+T-1+5)+(Hc+4))
```

For Luma W×H, all components 2D:

```text
LY = (H+7)*ceil((W+7)/16)
LC = (H/2+3)*ceil((W/2+3)/8)
TY = (W/8)*(2*H+16)
TC = (W/8)*(H+12)       # one chroma component
Sequential = LY+TY+2*(LC+TC)
Independent loaders ideal = max(LY+TY,2*(LC+TC))
Shared loader Y-first = max(LY+TY,LY+2*(LC+TC))
Shared loader Cb-first = max(LC+LY+TY,max(LC+TC,LC+LY)+LC+TC)
```

| CU | LY | LC | TY | TC | Shared Cb-first |
|---|---:|---:|---:|---:|---:|
| 8×8 | 15 | 7 | 32 | 20 | 54 |
| 8×16 | 23 | 11 | 48 | 28 | 82 |
| 8×32 | 39 | 19 | 80 | 44 | 138 |
| 16×8 | 30 | 14 | 64 | 40 | 108 |
| 16×16 | 46 | 22 | 96 | 56 | 164 |
| 16×32 | 78 | 38 | 160 | 88 | 276 |
| 32×8 | 45 | 21 | 128 | 80 | 202 |
| 32×16 | 69 | 33 | 192 | 112 | 294 |
| 32×32 | 117 | 57 | 320 | 176 | 494 |

Example 32×32: Cb load 0–57, Y load 57–174, Cb compute 57–233, Cr load 233–290, Cr compute 290–466, Y compute 174–494. Half-open cycle intervals; idealized. Sequential 903 cycles, Y-first 583, Cb-first 494, independent loaders 466. Example 16×16 Cb-first 164 cycles.

Prediction read transactions: Y=W*H/8, each chroma=W*H/16. Sequential read of all components=W*H/4 transactions plus startup/handshake. Retention may extend beyond drain.

Peak at 200 MHz: Y 1.6 G filtered samples/s, Chroma 0.8 G filtered samples/s; reference local read 3.75 GB/s and 1.75 GB/s respectively. Not external DDR bandwidth. Ideal MC-only fps = W*H*fclk/(cycles*1920*1080), not full Encoder fps. No DDR stalls, RDO multiplicity, T/Q, reconstruction or real workload distribution included. Cb-first not guaranteed optimal for mixed interpolation modes.

## 12. RTL hierarchy

```text
MOTION_COMPENSATION_TOP
├── MC_MAIN_CONTROLLER
├── MC_MV_PHASE_DECODER
├── MC_REF_LOAD_ARBITER
├── MC_REF_WINDOW_LOADER
├── MC_LUMA_ENGINE
│   ├── MC_COMPONENT_CONTROLLER
│   ├── MC_METADATA_PIPELINE
│   ├── MC_REF_WINDOW_BUFFER
│   │   ├── MC_REF_ADDR_GEN
│   │   ├── MC_REF_BANKED_BUFFER
│   │   └── MC_REF_DATA_ROTATOR (write/read)
│   ├── MC_FIR_INPUT_MUX
│   ├── MC_LUMA_FIR_VECTOR_ENGINE
│   │   └── MC_LUMA_FIR_CORE ×8
│   │       └── MC_INTERPOLATION_SCALING
│   ├── MC_TRANSPOSE_MEMORY
│   ├── MC_INTEGER_BYPASS
│   └── MC_PREDICTION_SOURCE_MUX
├── MC_CHROMA_ENGINE
│   ├── MC_CHROMA_COMPONENT_SCHEDULER
│   ├── MC_COMPONENT_CONTROLLER
│   ├── MC_METADATA_PIPELINE
│   ├── MC_REF_WINDOW_BUFFER
│   ├── MC_FIR_INPUT_MUX
│   ├── MC_CHROMA_FIR_VECTOR_ENGINE
│   │   └── MC_CHROMA_FIR_CORE ×4
│   │       └── MC_INTERPOLATION_SCALING
│   ├── MC_TRANSPOSE_MEMORY
│   ├── MC_INTEGER_BYPASS
│   └── MC_PREDICTION_SOURCE_MUX
└── MC_PREDICTION_STORAGE
    ├── MC_PRED_OUTPUT_BUFFER (Y)
    ├── MC_PRED_OUTPUT_BUFFER (Cb)
    ├── MC_PRED_OUTPUT_BUFFER (Cr)
    ├── MC_PRED_READ_CONTROLLER
    └── MC_PRED_OUTPUT_FIFO
```

Controller/FIFO hierarchy is part of the frozen ARCH-09 baseline. Shared RTL source for parameterized memories/controllers; physical instances independent.

## 13. Verification & sign-off

Historical architecture discussion reported Python checks of arithmetic and address mappings. These are not RTL or VTM executable tests. No historical test logs/scripts are attached to this document; do not treat reported counts as independently reproduced evidence.

| Test | Coverage |
|---|---|
| FIR | All 15 Y /31 C fractional phases, basis vectors, extrema, random signed/unsigned, symmetry, all scaling modes |
| MV | Negative MV, integer/fractional mixed Y/C, all phase pairs (16² Y, 32² C) |
| Reference memory | Mapping injectivity, all legal H/V reads, masked writes, wrap rotation, bypass, 9 shapes |
| Transpose | All valid groups/columns and heights, last commit before read, no data reset dependency |
| Prediction memory | H/V writes → raster read, coordinate scoreboard, all shapes, Cb/Cr retention |
| Controller | All modes, issue/commit, pipeline drain, sticky done both orders, stalls, reset, back-to-back requests |
| Ownership | Done vs release, rejected trial candidates, selected prediction retention, FIFO backpressure |
| Conformance | Exact project VTM oracle, boundary/MV clipping, reference identity, full prediction comparison |
| FPGA | LUT/FF/DSP/BRAM, timing/Fmax, actual cycle counts, bandwidth and power |

TB style: SystemVerilog, posedge-only, #1 for post-edge observation, no negedge. For ready/valid, record handshake values at sampling edge before NBA updates (or use pre-edge sampled clocking values) and inspect registered outputs after #1; avoid counting a post-edge changed ready/valid as the previous edge handshake.

Assertions: commit <= issue; no read/write simultaneously on same TM; no duplicate destination writes, no bypass/FIR write collision; no read before load complete; no buffer overwrite before release; valid held stable under backpressure; legal phase/scale and addresses. Scoreboard must validate coordinates, not only count.

## 14. Implementation roadmap

1. MC-RTL-01 — Independent normative golden model & VTM test vector generation.
2. MC-RTL-02A/B — Luma and Chroma FIR cores + scaling, unit TBs.
3. MC-RTL-03 — Vector engines.
4. MC-RTL-04A/B/C — Transpose, reference, prediction memories.
5. MC-RTL-05 — Component Controller and engine integration, all four modes.
6. MC-RTL-06 — Main controller, shared loader, Cb/Cr scheduler, ownership and complete MC.
7. MC-VER — Exact VTM bit-exact and cycle-accurate regression, system integration.
8. MC-EVAL — KU5P synthesis, implementation, throughput, resources, power.

## 15. Open decisions / limitations

- MC-ARCH-09 scheduling and FIFO depth are frozen. Finalize exact external handshake timing (including release relative to done acknowledgement), system-level signal widths and consumer interface during integration.
- Confirm Master Configuration excludes WP/RPR/wrap-around and other nonbaseline tools; normative reference clipping/padding and boundary CTUs require project VTM verification.
- Loader AXI layout, bit packing, error/reset behavior and IME cache hit/miss interface not frozen.
- RDO candidate lifetime and best-prediction storage vs re-computation not frozen.
- CJOB and downstream read interface, ownership release, consumer arbitration not finalized.
- LUTRAM preference and 3-stage FIR/2-stage readers are logical baseline, not synthesis results; retiming subject to verification.
- No RTL code or exact-version VTM run is delivered by this architecture document. Research novelty and 1080p30 full encoder feasibility are not established.

## 16. References and provenance

- Project conversation: MC-ARCH-01..09 and MC-TM-01, architecture decisions and tables reproduced from discussions, including explicit MC-ARCH-09 freeze confirmation on 2026-11-27.
- H. Azgin et al., *A Reconfigurable Fractional Interpolation Hardware for VVC Motion Compensation*, DSD 2018, DOI [10.1109/DSD.2018.00030](https://doi.org/10.1109/DSD.2018.00030).
- VTM public mirror used in earlier discussion: [InterpolationFilter.cpp](https://github.com/ChristianFeldmann/VTM/blob/master/source/Lib/CommonLib/InterpolationFilter.cpp), [InterpolationFilter.h](https://github.com/ChristianFeldmann/VTM/blob/master/source/Lib/CommonLib/InterpolationFilter.h), [InterPrediction.cpp](https://github.com/ChristianFeldmann/VTM/blob/master/source/Lib/CommonLib/InterPrediction.cpp). Exact project version must be pinned for golden model.
- This file consolidates design discussions; no new external paper or VTM source audit was performed for this export.
