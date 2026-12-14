# H.266/VVC Encoder — Integrated IME + FME Architecture Freeze

**Document ID:** INTER-IME-FME-ARCH-FREEZE-02  
**Revision:** v2.0 — Integrated IME/FME freeze  
**Date:** 2026-11-26  
**Status:** Architecture decisions consolidated; implementation details marked *TBD / verify*  
**Scope:** End-to-end luma Integer Motion Estimation (IME) and SAD-Only Quadratic Error-Surface Fractional Motion Estimation (FME), shared on-chip memories, Cost extraction, fixed-point mathematics, handshakes, and the independent Normative AMVP interface.

> **Principle:** This document records decisions reached in the current design discussion. It distinguishes *frozen architecture*, *working configuration*, and *items awaiting normative/RTL/FPGA verification*. It is not a bit-exact VVC conformance specification. **Source:** user-supplied `IME_FME_Architecture_Freeze(1).md` (v1.0); FME details added from subsequently agreed design decisions. Unverified microarchitectural choices are explicitly marked *Proposed* or *TBD*.

## 1. System context and fixed codec policy

| Item | Architecture policy |
|---|---|
| Encoder | H.266 / VVC, Low-Delay P, I/P pictures, one active L0 reference |
| Video | YUV420, 10-bit; target 1080p30 |
| CTU | 128 × 128 |
| Partition | Single Tree; QT / BT-H / BT-V / TT-H / TT-V; max MTT depth 3 |
| Working leaf CU set | 8×8, 8×16, 8×32, 16×8, 16×16, 16×32, 32×8, 32×16, 32×32 |
| Maximum luma CU for ME | 32 × 32 |
| IME search | Full Search, offsets MVx/MVy ∈ [−16,+16], inclusive |
| Search positions | 33 × 33 = **1089 candidates per CU** |
| Boundary treatment | Boundary-padding for IME pixel accesses and subsequent fractional MC; SAD-only FME itself reads no reference pixels; do not clip MV solely to keep reference blocks within the frame |
| FME | SAD-only error-surface quadratic estimation from **nine integer-position SAD samples**: best IMV plus eight surrounding IMVs; fractional result refined to **1/4 luma-pel** |
| AMVP | Normative AMVP is retained; MVD/MVP signaling and mode decisions handled separately from the **SAD-only FME surface** |
| Other inter modes | Regular Merge / Regular Skip; one shared normative Motion Compensation (MC) datapath |
| MC | Supports luma 1/16-sample and YUV420 chroma 1/32-sample phase handling; fractional search precision is **not** the MC phase capability |
| Main FPGA | Kintex UltraScale+ PZ-KU5P-KFB |

**Important partition validation:** The **nine CU dimensions above are the working IME dispatch set used in this discussion**. Verify that the finalized B0-01B.6 normative partition constraints cannot emit valid leaf geometries with a 4-sample side (or any other dimensions). If they can, add an explicit support or adaptation strategy before RTL freeze. The *five split modes plus No Split* are not the same thing as *nine CU dimensions*.

## 2. High-level architecture

```mermaid
flowchart TD
    P[Partition Engine / CU Job Descriptor] --> JC[Shared ME Job Controller / 9-way dispatcher]
    CTU[CTU Input Engine] --> ORIG[Original CTU Luma BRAM]
    REF[Reconstructed L0 Reference Frame] --> BP[Reference Window Loader + Boundary Padding]
    BP --> RW[Shared Reference Window BRAM: A / B / C]
    ORIG --> CL[Current CU Block Reader]
    JC --> CL
    JC --> RR[Shared Reference Row Reader / Data Rotator]
    RW --> RR
    CL --> BANK[9 Dedicated Fixed-size Systolic Arrays]
    RR --> BANK
    JC --> BANK
    BANK --> SAD[Selected SAD stream + MV tag]
    SAD --> MIN[Streaming Minimum-SAD / Best-IMV Tracker]
    SAD --> RAM[Shared Full IMV SAD RAM]
    MIN --> NBR[3x3 Neighbor SAD Reader]
    RAM --> NBR
    NBR --> FREG[FME Input Packet / Validity]
    FREG --> PARAM[Quadratic Coefficient Generator]
    PARAM --> SOLVE[Stationary Point + Hessian Check]
    SOLVE --> Q[Divider-free 1/4-pel Quantizer / Fallback]
    Q --> FMV[Final FMV in 1/16-pel units]
    MOT[Committed / Branch-local Motion Info] --> AMVP[Normative AMVP Candidate List]
    FMV --> SELECT[AMVP MVP Select / MVD / Mode Decision]
    AMVP --> SELECT
    SELECT --> MC[Normative MC: Y / Cb / Cr]
    MERGE[Regular Merge / Skip Candidates] --> SELECT
```

**One CU processed by IME at a time** in the current scheduling policy. Only its matching dedicated array is enabled; the original-CTU reader, reference-window storage/reader and full cost RAM are shared. Nine arrays are not assumed to operate concurrently. This trade-off favors simpler fixed wiring and easier verification; it does **not** guarantee superior FPGA area or power.

## 3. Dedicated Systolic Array bank — frozen direction

A single **parameterized SystemVerilog implementation**, elaborated into **nine independent fixed-geometry instances**. Each instance contains:

- `H × W` PEs, each with a stationary current-pixel register, a shifting reference-pixel register, an absolute-difference datapath, and an AD output register/pipeline.
- An **Extra Column** of `H` reference-pixel registers.
- A fixed-size, pipelined balanced SAD reduction tree.
- Fixed connections for `SHIFT_UP`, `SHIFT_DOWN`, and `SHIFT_LEFT`; no runtime active-region/variable-boundary shifting inside an instance.
- Instance-specific input count of `W+1` reference pixels for relevant vertical load/shift operations, including the Extra Column sample.

| CU W×H | PE array rows×cols | PE count | Extra Column registers | Ref pixels / vertical step (`W+1`) | Max SAD bits at 10-bit |
|---|---|---:|---:|---:|---:|
| 8×8 | 8×8 | 64 | 8 | 9 | 16 |
| 8×16 | 16×8 | 128 | 16 | 9 | 17 |
| 8×32 | 32×8 | 256 | 32 | 9 | 18 |
| 16×8 | 8×16 | 128 | 8 | 17 | 17 |
| 16×16 | 16×16 | 256 | 16 | 17 | 18 |
| 16×32 | 32×16 | 512 | 32 | 17 | 19 |
| 32×8 | 8×32 | 256 | 8 | 33 | 18 |
| 32×16 | 16×32 | 512 | 16 | 33 | 19 |
| 32×32 | 32×32 | 1024 | 32 | 33 | 20 |
| **Total physical instances** | — | **3136 PEs** | **144 Extra Column registers** | — | — |

The maximum **SAD width is 20 bits**: `32 × 32 × (2^10 − 1) = 1,047,552`.

**Paper comparison:** the Ahmad–Mahdavi–Hamzaoglu paper uses a single fixed **64×64 = 4096 PE** array with 64 extra-column registers, processing 64×64 regions and generating SADs for many partitions. Our **3136** PEs are fewer in count but support **10-bit data and nine SAD trees**, so total physical LUT/FF/power must be measured; PE counts alone are not an area comparison.

### 3.1 Data reuse and snake scan

- `Current[r][c]` remains unchanged throughout the full search of one CU.
- `Reference[r][c]` changes between consecutive search locations.
- Search traverses a **vertical snake**: down a search column, right one displacement, up the next column, etc.
- If search location moves **down**, PE reference data shift **up**; read a new row of `W` pixels plus one Extra Column sample.
- If search location moves **up**, PE reference data shift **down**; similarly read the new top row and extra sample.
- If search location moves **right**, PE reference data shift **left**; the rightmost active PE column receives the prepared `ExtraColumn[r]` values.
- Extra Column shifts/loads during vertical traversals, so it is ready for the next horizontal transition. At the final search column, an out-of-window extra sample must not be fetched unnecessarily.

For fixed `W,H`, the connections are predetermined at elaboration. The next-cycle reference state is conceptually:

```text
Search DOWN: ref_new[r,c] = ref_old[r+1,c], r < H−1; bottom row <- new BRAM row
Search UP:   ref_new[r,c] = ref_old[r−1,c], r > 0;   top row    <- new BRAM row
Search RIGHT:ref_new[r,c] = ref_old[r,c+1], c < W−1; last col <- ExtraColumn[r]
```

**Timing caveat:** 1-SAD/cycle is the **steady-state target**, conditional on pipelined BRAM, prefetch, row rotation, correct Extra Column alignment, and an initiation interval of one. Initial load, read latency, turn-around, SAD-tree latency and pipeline drain must be accounted for individually. Do not treat this as a proven RTL throughput yet.

## 4. Original Current CTU memory — agreed architecture

The **CTU Input Engine** writes original pixel samples into an **Original CTU Buffer**. A **Current CU Reader** uses `CU_X, CU_Y, CU_W, CU_H` to load the current pixel registers of the selected array; current pixels stay fixed through all 1089 search candidates.

For one **128×128 10-bit luma CTU**: `128 × 128 × 10 = 163,840 bits = 20 KiB` of packed sample data. A complete 4:2:0 CTU (Y+Cb+Cr) occupies 30 KiB if packed to 10 bits/sample; physical 16-bit storage changes this budget. Chroma source data are still needed by residual/RDO, but **not** by a separate chroma Full Search engine.

Original CTU memory and reconstructed L0 **reference frame memory are different objects**. The IME search uses original current luma vs **reconstructed** reference luma. Read/write arbitration, lifetime/ownership and possible ping-pong buffering are **TBD**.

## 5. Reference Window for Full Search ±16

For CU width `W` and height `H`:

```text
Reference window width  = W + 32
Reference window height = H + 32
Window origin           = (CU_X − 16, CU_Y − 16) in reference-frame coordinates
Integer MV coordinates  = (−16 ... +16, −16 ... +16)
```

| CU | Window |
|---|---|
| 8×8 | 40×40 |
| 8×16 | 40×48 |
| 8×32 | 40×64 |
| 16×8 | 48×40 |
| 16×16 | 48×48 |
| 16×32 | 48×64 |
| 32×8 | 64×40 |
| 32×16 | 64×48 |
| 32×32 | **64×64 maximum** |

The **shared physical IME Reference Window Buffer** is organized for the maximum **64×64×10-bit = 40,960 bits (5 KiB)**, while a given CU uses only its logical `W+32` × `H+32` footprint. Samples outside the frame are supplied using boundary padding, without changing the tested integer displacement merely to force the reference block inside the frame.

**Normative caveat:** final implementation must match VTM/H.266 handling of reference-picture borders, MV constraints and any enabled subpicture/other special boundary rules. Fractional interpolation requires additional taps/halo beyond this **IME-only** 64×64 budget; the FME/MC reference access arrangement remains **TBD**.

## 6. Shared Reference BRAM organization — working choice

We selected a logical **A16 / B32 / C16** horizontal split of the maximum 64-column window; all stripes have maximum 64 rows:

```text
Columns:  0        15 16                              47 48       63
          +----------+----------------------------------+----------+
          |  A: 16   |               B: 32              |  C: 16   |
          +----------+----------------------------------+----------+
                         height: 64 reference rows
```

A and C **share logical memory storage at different address ranges**, because a `W+1 ≤ 33` pixel vertical-row fetch can select data from `A+B` or `B+C` rather than requiring both A and C concurrently. The row reader/rotator extracts only the required consecutive `W+1` samples.

### 6.1 Selected logical banking: A/C = 2 banks × 8 pixels

Each bank has **128 addresses × 80-bit** (`8 pixels × 10-bit`).

| Item | Bank 0 | Bank 1 |
|---|---|---|
| Address 0–63 | A columns 0–7, rows 0–63 | A columns 8–15, rows 0–63 |
| Address 64–127 | C columns 48–55, rows 0–63 | C columns 56–63, rows 0–63 |
| Logical capacity | 128 × 80 = 10,240 bits | 128 × 80 = 10,240 bits |

Total A/C = **20,480 bits**, 16 useful pixels per cycle when reading A **or** C (160-bit group width). Address convention:

```text
A_read_address = row_y
C_read_address = 64 + row_y
```

### 6.2 Corresponding logical banking for B = 4 banks × 8 pixels

Each B bank has **64 addresses × 80-bit**. Four banks cover columns 16–23, 24–31, 32–39, and 40–47.

- B capacity: `4 × 64 × 80 = 20,480 bits`.
- B group read bandwidth: 32 pixels/cycle (320-bit).
- Total A/C + B: **6 logical banks**, **40,960 bits useful capacity**, and **48 pixels/cycle read from the chosen pair A+B or B+C** before selection/rotation.
- Maximum useful output to one engine: `W+1 = 33 pixels/cycle` (330-bit at 10 bits/sample).

**FPGA implementation warning:** A logical bank **80 bits wide is wider than one RAMB36's usual single-port maximum native width**. Therefore, **2+4 logical banks do not imply 6 physical BRAM primitives**, and **16→6 logical banks does not establish physical BRAM savings**. Try BRAM18/BRAM36 combinations, split-word mappings and width/depth packing; verify RAMB usage, placement and timing in Vivado. Banking is a **working architecture choice** pending synthesis and an end-to-end stall-free reader test.

### 6.3 Reference row reader contract

1. Select A+B or B+C according to the requested horizontal position.
2. Read the required reference row from both groups in parallel.
3. Pass 48 candidate pixels through horizontal alignment/rotation.
4. Produce `W` reference-row pixels plus one Extra Column pixel (when needed).
5. Align BRAM synchronous read latency, row/MV tags, snake direction and `valid`.
6. Do not request an extra pixel beyond the rightmost physical window column when there is no next horizontal shift.

## 7. SAD calculation and minimum-MV selection

Each active PE calculates `AD = |current_10b − reference_10b|`. Its fixed-size reduction tree computes:

\[
SAD(MV_x,MV_y)=\sum_{r=0}^{H-1}\sum_{c=0}^{W-1}|C(r,c)-R(r+MV_y,c+MV_x)|.
\]

The **selected array's** SAD stream is tagged with the **correct MV and CU ID** through the pipeline. A **streaming minimum comparator**, based on the paper's best-MV tracking principle, updates `BestIMV` and `MinimumSAD` for all 1089 positions. No FIFO of all candidates is needed for the *minimum selection itself*.

> **Frozen FME policy:** the error-surface inputs are **SAD only**, not SATD and not `SAD + λ × estimated MV bits`. Normative AMVP remains available as a separate motion-prediction / MVD/signaling path and may inform other architectural decisions, but it does not alter the 3×3 SAD error surface.

If a later final AMVP/mode selection stage uses a separate rate-distortion metric, it must be explicitly distinguished from the SAD values stored for FME. In this architecture freeze, **BestIMV for the SAD-only surface is the minimum-SAD IMV**.

## 8. Full Integer SAD RAM — selected Option A for FME neighborhood

FME needs the **nine integer-position SADs in a 3×3 neighborhood** centered at the best integer MV:

```text
 SAD(x−1,y−1)   SAD(x,y−1)   SAD(x+1,y−1)
 SAD(x−1,y)     SAD(x,y)     SAD(x+1,y)
 SAD(x−1,y+1)   SAD(x,y+1)   SAD(x+1,y+1)
                       (x,y) = Best IMV
```

The center SAD is already available as `MinimumSAD`; a Neighbor Reader fetches the **eight neighbors** after IME has completed and all SAD writes have drained.

### 8.1 Selected working RAM configuration

| Property | Value |
|---|---|
| Logical depth | **1089 entries** (`33 × 33`) |
| Proposed stored word width from earlier design discussion | **32 bits per entry** |
| Logical capacity with 32-bit words | **34,848 bits = 4.25390625 KiB** |
| **Actual SAD payload requirement** | **20 bits maximum** for 32×32 10-bit CU |
| Optimized alternative if storing SAD only | `1089 × 20 = 21,780 bits ≈ 2.659 KiB` |
| Address width | **11 bits** |
| Write throughput | One SAD/tag per clock (steady-state) |
| Neighbor read | One synchronous read per cycle initially; read eight valid neighbors sequentially |
| Memory access | Random-address RAM, **not an ordinary sequential FIFO** |
| Sharing | One RAM shared among nine dedicated arrays (sequential IME scheduling) |

**Width reconciliation:** The prior discussion proposed a **1089×32-bit Full Cost RAM** to leave room for possible generic rate-related cost. The final algorithm policy is **SAD-only FME surface**, so **20-bit SAD is sufficient as the semantic payload**. We retain **1089×32 as the currently discussed memory provisioning**, with unused/reserved bits, **not** permission to substitute an RD cost for SAD. Reducing to **1089×20** should be considered an explicit synthesis optimization before freezing RTL memory width.

### 8.2 Cost RAM address mapping

\[
Addr(MV_x,MV_y)=(MV_y+16)\times33+(MV_x+16).
\]

| MV | Address |
|---|---:|
| (−16,−16) | 0 |
| (0,0) | 544 |
| (+3,−2) | 481 |
| (+16,+16) | 1088 |

For Best IMV = `(x,y)` at center address `A`, the surrounding addresses are:

```text
A−34   A−33   A−32
A−1       A    A+1
A+32   A+33   A+34
```

**Validate `(MVx,MVy)` before reading**. At search-range borders, neighbor entries beyond ±16 are **not automatically present**; neither linear-address wraparound nor stale memory values are permitted. Possible policies (extra SAD evaluation beyond search range, boundary-aware FME fit, explicit invalid-neighbor handling) remain **TBD** until matched to the chosen quadratic FME method.

**Storage mapping / handshake:** write by tagged MV address after SAD pipeline; minimum comparator consumes that same tagged SAD stream. Neighbor reads begin only after all 1089 corresponding SAD writes are committed. BRAM output latency must be accounted for. One physical RAMB36 is **not guaranteed** to hold 1089×32 in a natural 1024×36 organization; actual primitive mapping needs Vivado validation.

## 9. IME-to-FME contract

```systemverilog
// Proposed conceptual interface; widths/packing are subject to RTL freeze.
logic [CU_ID_W-1:0] cu_id;
logic signed [5:0]   best_imv_x;    // integer-pixel internal search units; -16...+16
logic signed [5:0]   best_imv_y;    // integer-pixel internal search units
logic [19:0]         best_sad;      // max 32x32, 10-bit
logic [19:0]         neighbor_sad [0:7];
logic [7:0]          neighbor_valid;
logic                fme_input_valid;
logic                fme_input_ready;
```

- IME outputs `BestIMV + BestSAD` exactly as a minimum comparator would, **plus** 8 adjacent integer SADs from Cost RAM.
- FME builds a **nine-point SAD-only error surface** and estimates fractional displacement to **1/4 luma-pel** via the selected quadratic method.
- AMVP and other mode-dependent motion signaling remain separate; do not introduce an FME rate estimator or SATD into the error-surface calculation.
- Any optional small FIFO between IME and FME is for **decoupling completed CU result packets**, not for storing all 1089 candidate costs.
- **Unit adapter at the interface:** the 6-bit Best IMV above is the *internal IME displacement in whole pixels*. The **shared motion-vector interface** is **signed 1/16-pel**. Convert before final MV addition (`IMV_Q4 = IMV_integer << 4`). This does **not** change the frozen 1/16-pel interface policy; it avoids widening internal IME search counters unnecessarily.

## 10. FME subsystem architecture — agreed algorithm, proposed microarchitecture

### 10.1 Functional objective and exclusions

The FME is a **one-output-per-CU-job**, interpolation-free *search-stage* estimator. Its input is the minimum-SAD integer MV (`BestIMV`) and **exactly nine integer-position SAD values** in row-major order. FME obtains a single continuous quadratic stationary point, validates it, quantizes it to the **1/4-luma-sample grid**, and adds the quantized displacement to BestIMV.

**Frozen exclusions inside the FME surface:** no SATD, no `lambda × rate`, no MVP-dependent cost, no reference-pixel read, no fractional interpolation kernel, and no second search over interpolated candidate blocks. Fractional **MC remains required downstream** to reconstruct actual Y/Cb/Cr predictions; the FME cost prediction is not a substitute for normative MC.

**Important distinction:** AMVP is retained as an independent normative *coding* path. It may run **in parallel** with SAD-only FME, but neither `MVP0` nor `MVP1` is an operand of the quadratic surface. This differs from the paper's rate-distortion-cost-based FME implementation.

```mermaid
flowchart TD
    IME[IME: 1089 SAD/MV outputs] --> RAM[Full Cost RAM]
    IME --> MIN[Minimum SAD and Best IMV]
    RAM --> EX[8 Neighbor SAD Reads]
    MIN --> EX
    EX --> PACK[9 SAD + validity + best IMV packet]
    PACK --> COEFF[Scaled Integer Coefficients a b c d e]
    COEFF --> EXT[Hessian and Stationary Point Numerators]
    EXT --> VAL[Surface Validity / Search Range Checks]
    VAL --> QUANT[Divider-free 1/4-pel Quantizer]
    QUANT --> SUM[Final MV in 1/16-pel units]
    MIN --> SUM
    MOT[Eligible motion-information context] --> AMVP[Normative VVC AMVP list]
    AMVP --> MVSEL[MVP Index and MVD Decision]
    SUM --> MVSEL
    MVSEL --> MODE[Inter Mode Decision / Shared Normative MC]
```

### 10.2 3×3 cost grid and coordinate convention

Let `(u,v)` be the Best IMV **in integer pixels**. Define local sample coordinates `x,y ∈ {-1,0,+1}`; the 3×3 SAD arrangement must be **exactly**:

| `y \ x` | `-1` | `0` | `+1` |
|---|---|---|---|
| `-1` | `C1 = SAD(u−1,v−1)` | `C2 = SAD(u,v−1)` | `C3 = SAD(u+1,v−1)` |
| `0`  | `C4 = SAD(u−1,v)` | **`C5 = SAD(u,v) = minimum SAD`** | `C6 = SAD(u+1,v)` |
| `+1` | `C7 = SAD(u−1,v+1)` | `C8 = SAD(u,v+1)` | `C9 = SAD(u+1,v+1)` |

`C1...C9` are **integer** `0..2^20-1` payloads (only physical values `0..1023·W·H` are possible); `C5` is captured from the Minimum-SAD tracker, not re-read unless checking memory consistency. Coordinates are **relative to BestIMV**, not the absolute picture/CU location, and are expressed in whole pixels for coefficient computation.

### 10.3 Quadratic error-surface fitting

Use the least-squares six-parameter model:

\[
S(x,y)=P_1x^2+P_2y^2+P_3xy+P_4x+P_5y+P_6.
\]

Only **five** coefficients are necessary to determine the stationary point (`P6` is a constant and may be omitted from the datapath):

\[
\begin{aligned}
P_1&=[C_1+C_3+C_4+C_6+C_7+C_9-2(C_2+C_5+C_8)]/6,\\
P_2&=[C_1+C_2+C_3+C_7+C_8+C_9-2(C_4+C_5+C_6)]/6,\\
P_3&=(C_1-C_3-C_7+C_9)/4,\\
P_4&=(C_3+C_6+C_9-C_1-C_4-C_7)/6,\\
P_5&=(C_7+C_8+C_9-C_1-C_2-C_3)/6.
\end{aligned}
\]

These formulas fit a quadratic in the least-squares sense to the complete equally spaced 3×3 grid. They **do not require computing any additional pixel SAD**. The model is approximate; the predicted fractional optimum is not guaranteed to minimize the *actual* interpolated prediction SAD.

## 11. Fixed-point FME mathematics — recommended implementation

### 11.1 Use common integer scaling; no coefficient division

Define `a = 12·P1`, `b = 12·P2`, `c = 12·P3`, `d = 12·P4`, and `e = 12·P5`:

```text
a = 2 * [C1+C3+C4+C6+C7+C9 - 2*(C2+C5+C8)]
b = 2 * [C1+C2+C3+C7+C8+C9 - 2*(C4+C5+C6)]
c = 3 * [C1-C3-C7+C9]
d = 2 * [C3+C6+C9 - C1-C4-C7]
e = 2 * [C7+C8+C9 - C1-C2-C3]
```

All operations are signed integer addition/subtraction and multiplication by 2 or 3 (`<<1`; `(value<<1)+value`). **Do not divide by 4 or 6 and round before finding the minimum.** Intermediate sum widths must be explicitly extended before subtraction and shifting.

### 11.2 Hessian validity and fractional stationary point

With `D = 4ab − c²`, compute:

\[
N_x = ce-2bd,\qquad N_y=cd-2ae.
\]

If `a>0` and `D>0`, the fitted quadratic has a strict local minimum at:

\[
\boxed{\Delta x=N_x/D,\quad \Delta y=N_y/D.}
\]

If `a<=0` or `D<=0`, the strict-minimum criterion fails; **do not quantize an invalid stationary point**. As an explicit *proposed baseline fallback*, return `DeltaMV=(0,0)` (retain Best IMV) with a diagnostic reason code. This fallback is a **project design choice**, not a claim about VTM or the original paper's exact behavior.

**Width planning, not RTL freeze:** for 20-bit SAD, a conservative signed **27-bit** coefficient datapath, with full-precision multiplication and **64-bit-or-wider signed** `D,Nx,Ny` arithmetic, is a reasonable initial implementation target. Final safe widths must be derived from true coefficient extrema and proven with assertions/RTL simulations and synthesis; do not silently truncate product or shifted-comparison bits.

### 11.3 Divider-free quarter-pel quantization

FME output supports signed **quarter-pel offsets**, represented at subsystem interfaces in **1/16-luma-pel units**, i.e., multiples of 4. To round `Nx/D` to the nearest multiple of `1/4` without division (`D>0`), compare:

```text
8*Nx  against  ..., -7*D, -5*D, -3*D, -D, D, 3*D, 5*D, 7*D, ...
8*Ny  against  the same threshold family
```

For example, `0 <= Nx/D < 1/8` rounds to `0`, whereas `1/8 < Nx/D < 3/8` rounds to `+1/4`. Negative offsets must be treated **symmetrically**. At exact half-step boundaries (`±1/8, ±3/8, ...`), choose a documented deterministic tie policy (e.g., **away from zero**) and implement it identically in RTL and reference model; **tie policy remains TBD until fixed-point freeze**.

**Working refinement domain:** restrict the *continuous* candidate to `|Delta x|<=1`, `|Delta y|<=1` pixel, or apply an agreed clamp/fallback if out of range. The precise rule at the boundary and for out-of-domain minima is **TBD**, not yet a frozen normative behavior. Integer-SAD boundary absence and geometric frame padding are separate issues.

For valid quantized offsets `qx,qy` in **quarter-pel counts**, use:

\[
\mathrm{DeltaMV}_{Q4,x}=4q_x,\qquad \mathrm{DeltaMV}_{Q4,y}=4q_y.
\]

The final motion vector is:

\[
\boxed{MV_{Q4,x}=(IMV_{integer,x}\cdot16)+\mathrm{DeltaMV}_{Q4,x}}
\]

and similarly for `y`. This **Q4** notation here means an integer with 4 fractional *binary* bits, i.e. **units of 1/16 luma pixel**, not quarter-pel units. The quarter-pel FME quantization means `DeltaMV_Q4[1:0] == 2'b00` for every valid offset, including negative two's-complement values.

Illustration: `IMV=(5,-2) pixels`, `Delta=(+0.25,-0.50) pixels` gives `IMV_Q4=(80,-32)`, `Delta_Q4=(4,-8)` and `FinalMV_Q4=(84,-40)`.

### 11.4 Why the quantizer requires a defined policy

A solution smaller in magnitude than `1/4` is **not automatically zero**. Examples with nearest rounding: `+0.10 -> 0`, `+0.18 -> +0.25`, `-0.10 -> 0`, `-0.18 -> -0.25`. At a threshold exactly equidistant from two grid points, ties must have a deterministic RTL/reference rule.

Independent coordinate rounding is a **proposed low-cost baseline**; with nonzero `P3`, it need not give the lowest quadratic cost among neighboring points on the 1/4-pel grid. A local grid-point comparison is an **optional future experiment**, not part of the current frozen algorithmic requirements.

## 12. FME boundaries, valid-mask, and error handling

**Two independent boundary domains:**

1. **Reference-picture boundary**: IME input pixels are padded per reference picture policy; this does not remove any integer candidate in the searched ±16 displacement grid.
2. **Search-grid boundary**: Best IMV at `MVx=±16` or `MVy=±16` lacks some `(-1,0,+1)` neighbor SAD entries in the 33×33 Full Cost RAM. Picture padding **cannot create** a search position whose SAD IME never evaluated.

For the initial standalone FME baseline, **proposed** invalid handling is:

- Require all 9 SAD values available, including `C5`.
- If any `neighbor_valid` bit is zero, set `fme_fallback=1`, `DeltaMV=(0,0)`, and retain Best IMV.
- Also fallback for nonpositive Hessian, invalid denominator, or a continuous minimum outside the accepted refinement domain (pending domain policy freeze).
- Carry `reason_code` for debugging: missing-neighbor / non-convex / out-of-domain / invalid-job.
- Never wrap a linear RAM address across 33-column search boundaries. Never read stale cost words from an earlier CU.

**Status:** this full-mask/fallback behavior is a *proposed implementation baseline*; the uploaded IME document explicitly leaves the final border-neighbor policy TBD. Later options include an extra one-pixel SAD halo, constrained fitting, or another defined boundary-specific method, but each requires a separate change approval and cost/quality assessment.

## 13. IME/FME transaction contracts and clocking

### 13.1 Physical search-coordinate vs unified MV interface

- `ime_scan_mv_x/y`: **signed integer pixels**, 6 bits for `−16...+16` (internal only).
- `best_imv_x/y`: 6-bit signed **integer pixels** if the output follows the existing IME RAM contract; convert to unified units at the bridge.
- `best_imv_q4_x/y`: signed **1/16-pel**, at least **10 bits** to represent `−256...+256`, with a wider common interface (e.g., parameterized `MV_WIDTH=16`) allowed.
- `fme_delta_q4_x/y`: signed **1/16-pel**, always a multiple of 4 for quarter-pel FME.
- `final_mv_q4_x/y`: signed **1/16-pel**, widened before addition; final storage width must be verified against normative full-motion requirements, not only IME search ±16.
- `MVP/MVD/AMVP/MC` interfaces: signed **1/16-luma-pel units** consistently. Chroma MC derives the relevant chroma phase rather than interpreting a luma 1/16 unit as a 1/32 chroma unit.

### 13.2 Packet interface — logical contract

The interface separates **search-result collection** from the arithmetic FME Engine, permitting independent simulation:

```systemverilog
// Conceptual signals; exact port syntax/packing is not yet frozen.
logic                        fme_in_valid, fme_in_ready;
logic [CU_ID_W-1:0]          fme_in_cu_id;
logic [JOB_ID_W-1:0]         fme_in_job_id; // branch/attempt identity
logic signed [5:0]           fme_best_imv_integer_x, fme_best_imv_integer_y;
logic [19:0]                 fme_sad [0:8]; // row-major C1 ... C9
logic [8:0]                  fme_sad_valid_mask;

logic                        fme_out_valid, fme_out_ready;
logic [CU_ID_W-1:0]          fme_out_cu_id;
logic [JOB_ID_W-1:0]         fme_out_job_id;
logic signed [MV_WIDTH-1:0]  fme_final_mv_q4_x, fme_final_mv_q4_y;
logic signed [MV_WIDTH-1:0]  fme_delta_mv_q4_x, fme_delta_mv_q4_y;
logic                        fme_fallback;
logic [2:0]                  fme_fallback_reason; // Proposed debug encoding
```

The original document's `best_sad + neighbor_sad[0:7]` interface remains compatible: the 3×3 reader/packetizer maps `best_sad` to `C5` and the eight neighbors to `C1,C2,C3,C4,C6,C7,C8,C9`.

**Handshake rules:** samples are accepted only when `valid && ready` at the same active edge; output `valid` and packet data remain stable while `!ready`. The synchronous 8-neighbor RAM reader begins **after all corresponding 1089 writes drain**, not merely at `ime_done` if SAD results are still in flight. `CU_ID + JOB_ID` must follow data through RAM/reader/FME pipeline. Discard or invalidate abandoned partition-branch results without corrupting committed motion state.

### 13.3 Proposed controller state / pipelining

| Functional step | Purpose | Status |
|---|---|---|
| `IME_WAIT` | Wait for 1089 tagged SAD costs and final minimum | Existing IME sequencing concept |
| `NBR_READ` | Obtain eight neighbors via synchronous random access, one read/cycle baseline | Selected working read policy |
| `PACKET_READY` | Assemble nine SAD + validity + IMV/job tag | Proposed |
| `FME_S0` | Validate packet; capture SAD data | Proposed |
| `FME_S1` | Row/column sums and differences | Proposed |
| `FME_S2` | Scaled integer coefficients | Proposed |
| `FME_S3` | Hessian determinant and stationary-point numerators | Proposed |
| `FME_S4` | Validate minimum and domain | Proposed |
| `FME_S5` | Divider-free quarter-pel thresholds | Proposed |
| `FME_S6` | Final MV sum / registered result | Proposed |

Seven logical FME stages do **not** imply seven verified clock cycles or II=1. Full multiplier width, signed thresholds, output backpressure, and timing closure may require more registers or shared arithmetic. For an 8-neighbor one-read-per-cycle RAM, neighbor fetch contributes **at least eight read issues**, plus synchronous latency and packet handoff; do not count the FME arithmetic latency as the whole IME→FME latency.

## 14. Normative AMVP, Merge / Skip, and ownership of motion state

Normative AMVP runs **beside**, not inside, the SAD-only error-surface datapath. It constructs the MVP list according to VVC availability, ordering, reference matching/scaling when applicable, and candidate supplementation. Encoder then chooses a valid MVP index and codes the associated MVD relative to the selected `FinalMV_Q4`. **The decoder must rebuild the same normative MVP list**.

- **Never** replace normative MVP derivation by the paper's arbitrary nearest-IMV estimated MVP when emitting a standard bitstream.
- **Never** feed AMVP MVD bits or a QP/lambda rate term back into the nine-SAD surface. A subsequent separate coding-mode/RD decision may use motion coding cost; label that metric separately from `fme_sad[]`.
- **Regular Merge** uses valid merge motion information, without a newly transmitted MVD, and can code residual.
- **Regular Skip** uses merge-derived motion information without residual coefficients.
- The chosen mode supplies the **actual final MV** to the shared normative MC; neither AMVP nor Merge/Skip can be bypassed by sending a model-only motion estimate to CABAC.

**Eligibility/ready are not equivalent:** `normatively_unavailable` (e.g., unencoded neighbor, unavailable across boundary, or Intra block with no Inter MV) differs from `data_pending` (a prior coded neighbor is required but its information has not arrived through the RTL pipeline). The latter requires waiting/forwarding rather than zero-padding. During tentative QT/BT/TT branch exploration, use *branch-local candidate state*; commit or rollback before exposing definitive motion information to other branches.

## 15. Verification plan for the integrated IME/FME path

### 15.1 Functional tests

| ID | Test | Acceptance criterion |
|---|---|---|
| `IME01` | All nine dedicated array geometries | Bit-exact SAD and valid MV tags |
| `IME02` | Vertical snake, Extra Column, boundaries | All 1089 unique integer MVs evaluated exactly once |
| `IME03` | Cost RAM and min tracker | Correct min, tie policy, and exactly 1089 completed write transactions |
| `FME01` | 3×3 mapping | Exact `C1..C9` order and `C5=BestSAD` |
| `FME02` | Known convex paraboloid with fractional vertex | Correct signed coefficients and quantized offset |
| `FME03` | Small positive/negative offsets | Correct 1/8 threshold behavior; no automatic zero for all abs(offset)<1/4 |
| `FME04` | Exact quantization midpoints | Agreed positive/negative tie policy |
| `FME05` | Non-convex or singular Hessian | Deterministic fallback; no divide-by-zero |
| `FME06` | Best IMV at `±16` edge/corner | No wrapped RAM address or stale Cost; baseline fallback if mask incomplete |
| `FME07` | Maximum SAD and signed width | No arithmetic overflow/truncation in intended range |
| `FME08` | Two successive jobs, output backpressure | Data/tag stability and no cross-CU contamination |
| `AMVP01` | First P-picture CU, no spatial/temporal context | Deterministic normative candidate-list completion |
| `AMVP02` | Mixed-size adjacent CUs and pending data | Correct availability, ordering, and dependency handling |
| `INT01` | IME→FME→AMVP→MC integration | Final MV units agree, coded MVD reconstructs Encoder MV |

**TB convention frozen:** posedge-only stimulus and sampling; when observing ready/valid or registered results *after* a rising edge, use `#1`; no `negedge`-driven testbench handshakes.

### 15.2 Performance and FPGA evidence

Measure separately: `IME initial load`, `1089 scan candidates`, `SAD pipeline drain`, `Cost RAM commit`, `8 synchronous neighbor reads`, `FME coefficient/solver/quantizer`, and `AMVP readiness`. Record min/average/max **cycles/CU by size**, external/reference bandwidth, RAMB18/RAMB36, LUT, FF, DSP, `Fmax` and backpressure fraction. **1080p30 is an overall target, not a measured claim.**

Compare **Cost RAM 1089×32 vs 1089×20** physically and report resource/timing impact; do not conflate logical bank count with physical BRAM primitive count. Compare full-cost-RAM baseline with a future streaming-neighbor alternative only after the baseline passes verification.

## 16. Cross-subsystem decision register — freeze vs remaining work

| Decision | Classification | Status / caveat |
|---|---|---|
| 9 fixed CU-geometry systolic arrays; 3136 physical PEs | Selected | Preserve existing IME architecture |
| One active IME array / one CU at a time | Working scheduling | Throughput not verified |
| Full Search ±16, 1089 candidates, vertical snake | Frozen | SAD comparator determines Best IMV |
| A16/B32/C16 reference window, 6 logical 80-bit banks | Working memory layout | Physical BRAM mapping TBD |
| Full Cost RAM with 1089 MV-addressed entries | Selected | `×32` provisioning; `×20` possible optimization |
| 8 neighbor SAD values from RAM + center from min tracker | Selected | Synchronous read and write-drain required |
| **SAD-only quadratic surface from 9 integer positions** | **Frozen** | No rate, no SATD, no interpolated FME pixel search |
| Use only `P1..P5` for stationary point | Proposed optimization | Mathematically sufficient; verify implementation |
| Integer coefficient scale factor 12 | Proposed implementation | Fixed-point widths and signed math to verify |
| Positive-definite Hessian check | Proposed safety policy | Needed to reject invalid stationary points |
| Divider-free nearest 1/4-pel quantizer | Proposed microarchitecture | Threshold/tie/out-of-range policy TBD |
| FME output and AMVP/MC MV units = 1/16 luma pel | Frozen interface convention | IME internal counters may remain integer pixels |
| Normative AMVP independent/parallel to FME | **Frozen** | MVP for coding, no MVP-dependent surface cost |
| Regular Merge / Regular Skip / shared normative MC | Frozen codec scope | Full normative RTL verification TBD |
| 7 logical FME pipeline steps | Proposed | Latency, II, Fmax TBD |
| Best IMV on search edge → fallback on missing SAD | Proposed baseline | Final edge policy not frozen |
| Partition branch-local motion state and tag discipline | Proposed integration requirement | Must reconcile with partition scheduling |

---

## 17. Chroma policy

No duplicate chroma IME Systolic Arrays. Motion information obtained or inferred for the CU is used by normative MC to produce **Y, Cb, Cr predictions**; 4:2:0 chroma dimensions are half luma width/height for the relevant aligned regions.

- Luma ME refinement is limited to **quarter-pel search decisions**.
- Luma MC must support legal **1/16 luma-sample** phases; chroma MC legal **1/32 chroma-sample** phases for 4:2:0.
- AMVP/Merge/Skip can carry motion vectors not restricted to the quarter-pel search grid, so **MC phase support must not be reduced** to only the phases produced by quarter-pel FME.
- Chroma interpolation/MC can be shared sequentially between Cb and Cr; performance remains to be profiled.
- Chroma distortion may be included in later encoder mode/RD decisions, without introducing separate chroma Full Search.

## 18. Performance, verification and unresolved items

### 18.1 Throughput target vs proven results

- Intended steady-state IME throughput: **one valid SAD per cycle** from the selected dedicated array once the pipeline is filled.
- Each CU requires **1089 integer candidates**, plus initial loads, BRAM/read pipeline, potential direction transitions, SAD pipeline drain and transfer/neighbor read.
- Nine dedicated arrays **do not increase CU throughput ninefold** when only one CU is scheduled at a time.
- Verify 1080p30 feasibility against **actual CU-size distribution**, cycles/CU, memory bandwidth and fmax; worst-case all 8×8 CUs is not guaranteed to meet 1080p30 with one candidate/cycle.

### 18.2 Required verification checklist

- [ ] Confirm all legal leaf CU dimensions against frozen Partition oracle (including potential 4-sample sides).
- [ ] Verify each of the nine fixed PE instances: 8/16/32 geometry combinations, load, shift, extra-column alignment, and SAD versus software reference.
- [ ] Verify vertical snake traversal covers **each of the 1089 MV positions exactly once**.
- [ ] Verify boundary padding for integer reference accesses and normative fractional/MC interpolation at all four frame borders.
- [ ] Verify physical Reference Window A/B/C address mapping, row rotator and 33-pixel read with synchronous BRAM latency.
- [ ] Verify `SAD`, `MV`, `CU_ID`, `valid` tags remain aligned through pipeline.
- [ ] Verify Min-SAD comparator against software oracle with deterministic equal-cost tie-break.
- [ ] Verify Full Cost RAM writes and all 8 neighbor addresses, especially edges/corners of search range.
- [ ] Verify 3×3 SAD-only surface and fractional estimator versus the selected FME algorithm.
- [ ] Compare **1089×32 vs 1089×20** RAM implementations and **80-bit bank mappings** using Vivado synthesis/implementation.
- [ ] Measure LUT, FF, RAMB18/36, BRAM read stalls, Fmax, power estimate, and cycles/CU.
- [ ] Testbench convention: **posedge-only**, sample ready/valid **after `#1`**, do not use `negedge` for TB handshakes.

### 18.3 Matters deliberately not frozen

1. Exact BRAM primitive mapping/packing of 80-bit logical banks.
2. Final SAD RAM **physical word width** (32-bit provisioning versus 20-bit SAD-only optimization).
3. Full FME treatment of missing 3×3 neighbors when Best IMV lies on ±16 search boundary.
4. Memory ownership/double buffering and concurrent IME–FME access policy.
5. Exact pipeline register placement, initial load cycle count, synchronous BRAM prefetch latency, and timing/fmax.
6. Normative verification of available CU geometries and any required geometry adapter.
7. Bit-exact final interpolation, AMVP and motion-compensation implementation details.

## 19. Original IME decision register (source-preserved)

| Decision | Status |
|---|---|
| Nine fixed-size PE arrays, one parameterized RTL generator | **Selected** |
| 3136 PEs total; each with dedicated Extra Column and SAD tree | **Selected** |
| Shared controller and reference storage; one CU IME at a time | **Selected working scheduling policy** |
| Fixed Full Search ±16, 1089 candidate MVs | **Frozen** |
| Vertical Snake Scan and Extra Column data reuse | **Selected** |
| Original CTU Luma BRAM feeding current registers | **Selected** |
| Shared IME reference storage max 64×64, A16/B32/C16 | **Selected working memory layout** |
| A/C: 2 logical banks × (128×80-bit); B: 4 × (64×80-bit) | **Selected working banking; physical mapping TBD** |
| Minimum-SAD comparison and 1089-position random-access cost RAM | **Selected** |
| Full Cost RAM 1089×32 bits provisioned in previous discussion | **Working configuration** |
| FME surface uses **only nine SAD values** | **Frozen algorithmic requirement** |
| FME quarter-pel output; full-phase normative MC | **Frozen capability distinction** |
| No separate chroma Full Search arrays | **Selected** |

## 20. Reference and attribution

- Waqar Ahmad, Hossein Mahdavi, Ilker Hamzaoglu, **“An efficient versatile video coding motion estimation hardware,”** *Journal of Real-Time Image Processing*, 21:25 (2024), DOI: **10.1007/s11554-023-01402-8**. Architectural inspiration: 64×64 systolic PE array, vertical snake scan, extra column, BRAM reuse, hierarchical SAD computation, and minimum-SAD tracking.
- **Our departures from the paper:** nine CU-specific systolic arrays; 10-bit luma; maximum CU 32×32; Full Search ±16; shared 64×64 A/B/C window; a random-access 1089-entry SAD memory to feed the nine-point quadratic FME surface; AMVP/MC/chroma integration. These are **our project choices**, not claims that the paper implements these features.

- Shushi Chen et al., **“An Interpolation-Free Fractional Motion Estimation Algorithm and Hardware Implementation for VVC,”** *IEEE Transactions on Very Large Scale Integration (VLSI) Systems*, 33(2), 2025, DOI **10.1109/TVLSI.2024.3455374**. Conceptual inspiration for nine-cost quadratic error-surface fitting. **Our FME deliberately differs**: nine SAD values reused from IME, with no SATD/Rate Estimator in FME and separate normative AMVP.
