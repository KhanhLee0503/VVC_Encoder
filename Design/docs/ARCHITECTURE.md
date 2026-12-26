# H.266/VVC Encoder — architecture specification

**DOC-REFRESH-02 | 2026-12-25 | Functional closure OPEN.** Companion to MASTER_HARDWARE_SPEC.yaml and INTERFACE_CONTRACT.md. This is a static architecture description of the approved profile and INT01 archive; the user's latest Windows build has not been captured. No RTL changes or new HDL tests in this documentation milestone.

## 1. Topology and coding profile

Fixed 1920×1080, YUV420 10-bit, CTU128, QT/BT/TT single tree, CU luma sides 8/16/32 with legal rectangles, TU=CU. I then low-delay P, previous committed L0 only, AMVP unipred, DCT-II/IDCT-II only, filterless. The system emits Annex B data including HLS and CABAC. No requirement to implement every VVC coding tool; syntax must still respect normative inferred and explicit fields. See YAML for exact exclusions. Primary 1080p30 and stretch 1080p60 at hypothetical 200 MHz are not achieved clock/FPS claims.

```mermaid
flowchart TD
    Host[Host picture command] --> Sys[VVC_ENCODER_SYSTEM_TOP / VVC_SYSTEM_CONTROLLER]
    Sys --> Ctrl[VVC_ENCODER_TOP / ENCODER_MAIN_CONTROLLER]
    Orig[Original DDR: AXI512 read] --> CTU[CTU Input V2: four slots, XOR banks]
    CTU --> Mux[Original sample read service]
    Mux --> Part[Partition V2: hierarchical features, legal tree]
    Part --> CJ[CU transaction / component jobs]
    Mux --> Intra[Intra V2: cache, candidate descriptor, prediction, PDPC/SAD]
    Ref[Previous picture DDR: AXI256 read] --> Inter[IME / FME / MC / AMVP]
    CJ --> Intra
    CJ --> Inter
    Mux --> Inter
    Intra --> Select[Winner selection and prediction buffer]
    Inter --> Select
    Mux --> Res[Residual]
    Select --> Res
    Res --> TQ[DCT-II / Q]
    TQ --> CS[Selected coefficient fork / store]
    CS --> IQIT[IQ / IDCT-II]
    Select --> Recon[Reconstruction / CU commit]
    IQIT --> Recon
    Recon --> Edge[Local / edge / above references]
    Edge --> Intra
    Recon --> WB[Direct writeback: AXI256]
    WB --> DPB[Reference picture manager]
    DPB --> Ref
    Part --> Meta[Syntax metadata and schedules]
    Select --> Meta
    CS --> Cabac[CABAC]
    Meta --> Cabac
    Cabac --> HLS[HLS / NAL / byte packer]
    HLS --> Out[AXI128 bitstream write]
    Out --> Sys
    DPB --> Sys
    Sys --> Desc[Committed AU descriptor to host]
```

This is a logical graph, not a cycle-by-cycle concurrency guarantee. Original read service arbitrates mutually exclusive requests; CU reference availability and ownership prevent arbitrary CU overlap. Syntax and coefficients may be queued; do not assume CABAC is independent of all CU control.

## 2. Source lineage and ownership

| Layer | Source location under Design/00_src | Responsibilities |
|---|---|---|
| System | system/VVC_ENCODER_SYSTEM_TOP.sv, VVC_SYSTEM_CONTROLLER.sv | Host admission, AU lifecycle, external interfaces, fault and publication |
| Encoder | system/VVC_ENCODER_TOP.sv, ENCODER_MAIN_CONTROLLER.sv, VVC_CTU_INPUT_INTEGRATION_TOP.sv | Profile, picture/CTU/CU sequencing and integration |
| Input | ctu_input/, system/CTU_ORIGINAL_SOURCE.sv, ORIGINAL_SAMPLE_READ_MUX.sv | AXI source prefetch, CTU slot leases, sample access |
| Partition / syntax | partition/, syntax/VVC_PARTITION_SYNTAX_TOP.sv | Tree, constraints, leaf FIFO, syntax records |
| Prediction | prediction/VVC_PREDICTION_MODE_TOP.sv, INTRA_PREDICTION_ENGINE.sv, INTER_PREDICTION_TOP.sv | Candidate paths, SAD decision, owner and winner |
| Transform | forward/, inverse/, integration/VVC_RESIDUAL_RECON_TOP.sv | Signed residual, separable transforms, quantized coefficient fork, inverse residual |
| Reconstruction | recon/, loop/RECON_DIRECT_WRITEBACK.sv, REFERENCE_PICTURE_MANAGER.sv | Commit, local boundaries, unfiltered reference writeback, DPB |
| CABAC & metadata | syntax/SYNTAX_METADATA_RAM.sv, cabac/, entropy/ | Metadata, binarization, context, coefficient and arithmetic encoding |
| Output | hls/, nal/, bitstream/, output/VVC_OUTPUT_CHAIN_TOP.sv | HLS headers, NAL/RBSP packaging, DDR writes and descriptors |

Reference complete source: INT01 (358 SV, integrated L16). DEBUG02B is an isolated luma Planar PDPC reference-selection patch, with an L8 short regression; latest FULL_I exact settings unknown. SYS-PERF differs in three production RTL files and must not be implicitly adopted. TQ-PERF retains INT01 production. Source register has archives and SHA-256 fingerprints.

## 3. CTU Input Engine V2

- AXI512 supplies 32 LE16 samples per beat. Source loader uses separate address pipeline and command FIFO, single outstanding master, READ/PAD commands. Writes four 128-bit words to four XOR banks per valid 512-bit write; independent legal read can occur concurrently. Four CTU slots, slot ownership follows fill → ready → consumer lease → release.
- Full CTU contains 16,384 Y + 2×4,096 chroma samples =24,576 samples =768 beats. Last row has 56 Y and 28 C valid rows =336 DDR beats and 432 padding beats. Per frame: 120×768 + 15×336 =97,200 DDR beats; 135×768 =103,680 commit beats including padded data. Data volume is 6,220,800 actual bytes/frame, excluding aligned plane gaps.
- CTU_BUFFER_POOL uses four 4096×128 banks (memory primitive ultra default, block fallback VVC_CTU_INPUT_BRAM); depth is logical configuration, not measured FPGA utilization. Address geometry 17-bit descriptor {mode,y,x}; mode000 reads group 4 rows×8 samples, mode110 gives low128 compatibility. Read mux tags the owner at the request edge and routes the next settled response.
- The read service accepts mutually exclusive Partition, native and feeder requests. Do not schedule two requests to same shared service in a cycle. Leases prevent reading an invalid or wrong slot. Padding must not leak into compact output frame.

**Known static discrepancy:** INT01 CTU integration wire and Partition syntax consumer are 512 bits, but loop/VVC_RECON_DBF_AXI_TOP.sv and VVC_RECON_DBF_TOP.sv still declare I_PARTITION_CTU_RD_DATA at 128 bits. SYS-PERF has a separate 512-bit wrapper fix. This can truncate the feature input bus; it is a verified source discrepancy, not proven root cause of the latest reconstruction failure. Audit actual registered source, run a directed nonzero upper-lane test and isolate the fix before a functional merge.

## 4. Partition Engine V2

CTU tile loader groups 32 luma samples (two 4×4 tiles) per 512-bit read. Two feature extractors produce local sums, sum of squares and directional activity; hierarchical builder/aggregate memory organizes 8/16/32 features, region query feeds activity/direction classifiers and direct split decision. Existing node stack and FSM emit legal QT/BT/TT tree, leaf FIFO and syntax; maximum side32/min8, MTT depth3. Force bypass skips feature use only when a legal mandatory QT is established; illegal requests remain errors. Partial nodes use boundary legality/padding, not an arbitrary mask change.

IDTV controls workload: INT01 PARTITION_ENGINE default bias40, high_shift1; user experimented 292/1300; SYS-PERF explicit 1300/high_shift1. Actual run configuration must be recorded. Bias can alter CU tree, compression and downstream workload; do not label speedup from bias as pure datapath improvement.

## 5. Intra Prediction Engine V2

Controller and reference preparation supply legal candidate, reference availability and mode. Original CU cache avoids repeated external reads during candidates. Processing geometry adapts raster group shape to native lanes 8/16/32 and CU geometry; Planar, DC and Angular H/V produce 10-bit lanes and lane masks. Native group ID identifies the samples; PDPC and SAD are shared processing paths. Candidate store retains selected prediction; winner replay (including Cr direct path where implemented) converts to compatible four samples/40 bits for existing residual/output consumer.

TIM02 captures a complete pending descriptor (owner, component, candidate ID, selected core, coordinates, sizes and modes) once, holds it stable, and atomically launches geometry/core/PDPC/search-or-Cr only when all required ready conditions and lease are valid. No live bypass. TIM03AB places two registered two-entry elastic boundaries between prediction→PDPC and PDPC→output, preserving all tags/masks/first/last; no combinational downstream ready propagation through each boundary.

Standalone default L32; INT01 actual override L16; L8 is the reported DEBUG02B short experiment, not an inferred whole-system setting. DEBUG02B selects filtered refs at legal luma Planar area>32 only, leaves other reference paths unchanged; remaining mismatch requires new first-divergence analysis, not blanket PDPC changes.

## 6. Inter Prediction

One CU trial uses aligned current luma and padded previous reference window. Reconfigurable shared IME PE bank scans ±16 positions (33×33=1089), tracks best integer SAD and neighbor costs. FME uses 3×3 nine SADs to fit quadratic surface, produces quarter-pel motion result, with implemented fallback when refinement invalid. MC normative FIR path interpolates final vector via luma 8-tap/8 lanes and chroma 4-tap/4 lanes, phase grid 1/16 and 1/32, transpose storage for two-dimensional filtering and replicated boundaries. AMVP derives predictor/MVD syntax from final vector, not MC input from MVD.

CU mode comparison and final prediction buffer preserve owner until winner selected. I pictures do not launch Inter; P pictures may evaluate Inter (record actual trial count). Earlier subsystem passes do not prove current full-encoder correctness or throughput. Candidate count times trials is a lower-bound scan-work model at one candidate per cycle, not total encoder cycles.

## 7. TQ, IQ/IT and coefficients

Original minus chosen prediction produces signed residual. Forward 2D DCT-II uses row/column transforms and transpose memory, integer scaling/rounding; quantization aligns QP prime Y34/Cb35/Cr36 with effective slice/chroma QP22/23/24. Selected coefficient fork supplies inverse path and store used by CABAC. Inverse Q/IDCT-II yields residual for reconstruction. Four signed 16-bit coefficients per selected store word (64 bits); TU ID/component/geometry metadata preserve ordering. TU=CU with subsampled chroma geometry. No MTS branch search in active profile; retained DST/DCT8 code in filelist does not prove mapping into hardware. DSP odd-leaf candidates use existing arithmetic contracts, no resource estimate claimed as measurement.

## 8. Reconstruction, memory and DPB

Clip reconstructed prediction + inverse residual to 0..1023. Local/edge/above memory tracks availability and commits CU only after its valid samples complete. Keep previous reconstructed neighbor values available to following Intra; do not start dependent CU too early. Two local reconstruction banks are distinct from four original slots. Filterless writeback directly writes valid CTU blocks/rows; legacy DBF wrapper names do not imply DBF active. Reference manager swaps picture roles only upon successful completion/commit. Partial CTU padded rows must not be published as visible samples. See interface contract for memory map and AXI layout.

## 9. Syntax/CABAC/output

Partition and CU mode/TU/CBF/coefficient metadata feed syntax store/adapters and scheduler. Binarizer and context derivation select regular, bypass or termination per normative syntax. Arithmetic state and byte output obey lifecycle, no invented multi-bin throughput. Byte/backpressure feeds HLS/NAL chain; SPS/PPS/IDR first AU and TRAIL P next, emulation prevention and finalization. DDR packer writes AXI128 and validates B responses. Only private committed descriptor enters supervisor; encoder done/reference commit precede public descriptor. Slot remains owned until host releases after exact byte readback.

## 10. Latency targets, evidence and limits

| Scope | Result | Interpretation |
|---|---:|---|
| Partition RTL06 135 CTUs no stall | 1,253,127 →372,924 cycles | V1/V2 same test, 3.36× |
| Intra LANE10 L16→L32 | 2,714,227→2,408,568 elapsed | Same standalone workload, not system fps |
| Old FULL_I | 50,535,666 cycles | Hypothetical 3.96 fps @200 MHz, not corrected latest |
| 1080p30 budget | 6,666,667 cycles/frame | Target |
| 1080p60 budget | 3,333,333 cycles/frame | Stretch target |

For 135 CTUs average budget ~49,383/24,691 cycles/CTU. Measure source prefetch, partition, CU/transform ownership, CABAC utilization, valid&&ready counts and stalls on same workload. Overlapping active-cycle counts are not additive. Optimize proven bottleneck only after functional gate. Latest corrected FULL_I Y 136,484 errors/2,073,600, Cb/Cr exact, 85 failed CTUs, overall match 95.612011%, still FAIL. Exact I/P/P and documented JVET testcase remain open. No timing, synthesis, implementation or measured RD claims.

