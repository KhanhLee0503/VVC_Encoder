# H.266/VVC Encoder — Integer ME / FME Architecture Freeze

**Document ID:** INTER-ME-ARCH-FREEZE-01  
**Revision:** v1.0  
**Date:** 2026-11-26  
**Status:** Architecture decisions consolidated; implementation details marked *TBD / verify*  
**Scope:** Luma Full-Search Integer Motion Estimation (IME), associated on-chip memories, SAD data path, and cost hand-off to Fractional Motion Estimation (FME).

> **Principle:** This document records decisions reached in the current design discussion. It distinguishes *frozen architecture*, *working configuration*, and *items awaiting normative/RTL/FPGA verification*. It is not a bit-exact VVC conformance specification.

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
| Boundary treatment | Boundary-padding of reference samples for both IME and FME; do not clip MV solely to keep reference blocks within the frame |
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
    NBR --> FME[SAD-only Error-Surface FME, 1/4-pel]
    FME --> MODE[AMVP / Merge / Skip motion-information and final-mode flow]
    MODE --> MC[Normative MC: Y / Cb / Cr]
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
logic signed [5:0]   best_imv_x;    // -16...+16
logic signed [5:0]   best_imv_y;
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

## 10. Chroma policy

No duplicate chroma IME Systolic Arrays. Motion information obtained or inferred for the CU is used by normative MC to produce **Y, Cb, Cr predictions**; 4:2:0 chroma dimensions are half luma width/height for the relevant aligned regions.

- Luma ME refinement is limited to **quarter-pel search decisions**.
- Luma MC must support legal **1/16 luma-sample** phases; chroma MC legal **1/32 chroma-sample** phases for 4:2:0.
- AMVP/Merge/Skip can carry motion vectors not restricted to the quarter-pel search grid, so **MC phase support must not be reduced** to only the phases produced by quarter-pel FME.
- Chroma interpolation/MC can be shared sequentially between Cb and Cr; performance remains to be profiled.
- Chroma distortion may be included in later encoder mode/RD decisions, without introducing separate chroma Full Search.

## 11. Performance, verification and unresolved items

### 11.1 Throughput target vs proven results

- Intended steady-state IME throughput: **one valid SAD per cycle** from the selected dedicated array once the pipeline is filled.
- Each CU requires **1089 integer candidates**, plus initial loads, BRAM/read pipeline, potential direction transitions, SAD pipeline drain and transfer/neighbor read.
- Nine dedicated arrays **do not increase CU throughput ninefold** when only one CU is scheduled at a time.
- Verify 1080p30 feasibility against **actual CU-size distribution**, cycles/CU, memory bandwidth and fmax; worst-case all 8×8 CUs is not guaranteed to meet 1080p30 with one candidate/cycle.

### 11.2 Required verification checklist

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

### 11.3 Matters deliberately not frozen

1. Exact BRAM primitive mapping/packing of 80-bit logical banks.
2. Final SAD RAM **physical word width** (32-bit provisioning versus 20-bit SAD-only optimization).
3. Full FME treatment of missing 3×3 neighbors when Best IMV lies on ±16 search boundary.
4. Memory ownership/double buffering and concurrent IME–FME access policy.
5. Exact pipeline register placement, initial load cycle count, synchronous BRAM prefetch latency, and timing/fmax.
6. Normative verification of available CU geometries and any required geometry adapter.
7. Bit-exact final interpolation, AMVP and motion-compensation implementation details.

## 12. Decision register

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

## 13. Reference and attribution

- Waqar Ahmad, Hossein Mahdavi, Ilker Hamzaoglu, **“An efficient versatile video coding motion estimation hardware,”** *Journal of Real-Time Image Processing*, 21:25 (2024), DOI: **10.1007/s11554-023-01402-8**. Architectural inspiration: 64×64 systolic PE array, vertical snake scan, extra column, BRAM reuse, hierarchical SAD computation, and minimum-SAD tracking.
- **Our departures from the paper:** nine CU-specific systolic arrays; 10-bit luma; maximum CU 32×32; Full Search ±16; shared 64×64 A/B/C window; a random-access 1089-entry SAD memory to feed the nine-point quadratic FME surface; AMVP/MC/chroma integration. These are **our project choices**, not claims that the paper implements these features.
