# H.266/VVC Encoder — IME RTL Completion & FME Design Handoff

> **Tài liệu bàn giao kiến trúc, RTL và kiểm chứng chức năng**  
> **Ngày tổng hợp:** 30/11/2026  
> **Phạm vi:** Integer Motion Estimation (IME), IME-RTL-01 → IME-RTL-07, và hợp đồng dữ liệu IME → Fractional Motion Estimation (FME)  
> **Trạng thái:** **IME RTL đã triển khai; IME_TOP đã PASS XSIM với 9/9 kích thước CU trong integration testbench.** Chưa hoàn tất post-implementation timing, VTM/bitstream conformance và tất cả corner-case regressions.

---

## 1. Kết luận và phạm vi bàn giao

**Có thể bắt đầu thiết kế FME.** Thiết kế IME hiện đã có RTL cho cả 9 Dedicated Systolic Arrays, reference/current memories, Vertical Snake Full Search Controller, SAD pipeline, minimum SAD tracker và Full Cost RAM/Neighbor Reader. Bài kiểm tra tích hợp `TB_IME_TOP` đã được người dùng chạy trên **Vivado XSIM và PASS 9/9 CU sizes, tổng cộng 9.801 SAD/MV pairs**, trên cùng một instance `IME_TOP`.

**Không đồng nghĩa toàn bộ Inter Prediction hoặc VVC Encoder đã hoàn thành:** FME Solver chưa có RTL; AMVP, Merge/Skip và MC là các nhánh khác; chưa có xác nhận bit-exact VTM từ encoded bitstream hoặc Timing Closure sau Implementation.

Tài liệu này là **điểm khởi đầu FME**; khi có khác biệt, file RTL đã chạy mô phỏng và log XSIM thực tế được ưu tiên hơn sơ đồ khái niệm.

### 1.1. Mốc kiểm chứng

| Giai đoạn | Chức năng | Tình trạng dựa trên bằng chứng hiện có |
|---|---|---|
| IME-RTL-01 | `IME_PE` — 10-bit absolute difference | Đã viết và được tái sử dụng trong integration PASS; không khẳng định riêng TB-01 đã chạy |
| IME-RTL-02 | PE Array + Extra Column + Snake Scan | XSIM 8×8 standalone PASS; dùng trong RTL-07 9/9 PASS |
| IME-RTL-03 | Pipelined SAD Tree | Có trong đường dữ liệu RTL-07, SAD được kiểm tra độc lập bằng pixel oracle: 9/9 PASS |
| IME-RTL-04 | Reference Window BRAM A/B/C + Rotator | XSIM 8×8 với 3 scenarios PASS; tích hợp RTL-07 9/9 PASS |
| IME-RTL-05 | Full Search Controller + MV tag | XSIM 8×8 scenario 0 PASS; controller chia sẻ trong RTL-07 9/9 PASS |
| IME-RTL-06 | Minimum SAD + Full Cost RAM + 8 neighbors | XSIM 8×8 standalone 6 scenarios PASS; integrated 8×8 PASS; tích hợp RTL-07 9/9 PASS |
| **IME-RTL-07** | **Full IME_TOP — 9 Dedicated Arrays + shared memories/controller** | **XSIM 9/9 CU sizes PASS, 9.801 SAD pairs** |
| Synthesis IME_TOP | Tổng hợp đúng top | Đã chạy, có báo cáo utilization (Mục 10) |
| Implementation/Timing, VTM | Timing closure, conformance | **Chưa xác nhận** |

> **Giới hạn bằng chứng:** Integration testbench RTL-07 kiểm tra một chuỗi 9 CU jobs với tọa độ và nội dung mẫu xác định, có boundary padding ở nơi liên quan, đối chiếu từng SAD/MV với oracle và thử FME backpressure. Kết quả này **không** chứng minh mọi tổ hợp tọa độ/biên/cấu hình VVC đều đúng.

---

## 2. Cấu hình codec và chiến lược ME đã chọn

| Tham số | Giá trị/Chính sách |
|---|---|
| Codec | H.266/VVC Encoder, Low-Delay P; GOP I, P, P, … |
| Pixel format | YUV420, 10-bit/sample |
| CTU | 128 × 128 luma samples |
| Partition | Single Tree, QT/BT/TT; max MTT depth 3 |
| Tập CU luma hỗ trợ trực tiếp trong IME_TOP | `CU_W, CU_H ∈ {8,16,32}`; **9 dạng** |
| Min/Max luma CU trong bộ RTL này | 8×8 tối thiểu theo **cả hai chiều** / 32×32 tối đa |
| IME search | Integer-pel Full Search ±16 ở X và Y, gồm `33×33 = 1089` MV ứng viên |
| Search order | Vertical Snake Scan, từng cột X; Y lên/xuống xen kẽ |
| SAD | **Luma SAD-only**, unsigned; một SAD cho một MV candidate |
| IME best-selection | Minimum **SAD**, tie-break chọn candidate xuất hiện **đầu tiên** trong stream |
| FME dự kiến | **SAD-Only Error Surface** từ **9 SAD** = Best IMV + 8 integer neighbors; suy ra fractional MV đến **1/4-luma-pel** |
| AMVP | Normative AMVP là nhánh/khâu motion coding riêng; **không** đưa λ·rate/SATD vào bề mặt FME |
| Chroma ME | Không có separate Chroma IME/FME; dùng motion information của CU từ luma cho MC |
| MC yêu cầu cuối | Luma interpolation đầy đủ 1/16 phase; Chroma YUV420 1/32 phase, theo VVC |
| Boundary Search | IME quét 1089 candidates kể cả CU sát biên; reference samples được tạo theo chính sách frame-edge padding đã chọn |
| CU concurrency | Một CU đang hoạt động; shared memories/controller không ping-pong |

**Lưu ý về Partition:** Bộ 9 sizes là giới hạn interface mà `IME_TOP` chấp nhận. Cần tiếp tục đối chiếu leaf-CU geometry từ Partition Engine/normative mask để chắc chắn không có block hợp lệ khác (ví dụ chiều bằng 4) bị phát đến IME. Đây là một giới hạn tích hợp, không phải khẳng định về mọi cấu hình hợp lệ của VVC.

---

## 3. Kiến trúc IME_TOP đã triển khai

```text
PARTITION_ENGINE_TOP / INTER JOB SCHEDULER
          │ CU job (geometry, ID, frame/CTU coordinates)
          ▼
IME_TOP
├── IME_CURRENT_CTU_BUFFER                  [shared; original Y]
├── IME_REFERENCE_WINDOW_SUBSYSTEM          [shared; reconstructed ref Y]
│   ├── IME_WINDOW_ADDRESS_GEN
│   ├── IME_REFERENCE_WINDOW_MEMORY
│   │   └── IME_REFERENCE_BANK × 6
│   └── IME_HORIZONTAL_DATA_ROTATOR
├── IME_SHARED_SEARCH_CONTROLLER            [one runtime-geometry controller]
├── IME_SYSTOLIC_ARRAY_BANK                 [nine dedicated, fixed-size engines]
│   ├── IME_SYSTOLIC_SAD_ENGINE × 9
│   │   ├── IME_SYSTOLIC_ENGINE
│   │   │   ├── IME_PE_ARRAY → IME_PE × (W×H)
│   │   │   └── IME_EXTRA_COLUMN
│   │   └── IME_SAD_TREE
│   └── IME_SAD_ALIGN × 9
├── IME_MV_TAG_PIPELINE                     [one, 11-stage]
└── IME_SAD_COST_COLLECTOR                  [one, shared]
    ├── IME_MIN_SAD_TRACKER
    ├── IME_FULL_COST_RAM                   [1089×32-bit, SAD only]
    └── IME_NEIGHBOR_SAD_READER
          │
          ▼
    FME INPUT: JOB_ID + Best IMV + SAD(center) + 8 SAD + valid mask
```

### 3.1. Chín Dedicated Systolic Arrays

| Engine index | CU (W×H) | PE | Extra Column registers | SAD tree stages | SAD width |
|---:|---:|---:|---:|---:|---:|
| 0 | 8×8 | 64 | 8 | 6 | 16 bits |
| 1 | 8×16 | 128 | 16 | 7 | 17 bits |
| 2 | 8×32 | 256 | 32 | 8 | 18 bits |
| 3 | 16×8 | 128 | 8 | 7 | 17 bits |
| 4 | 16×16 | 256 | 16 | 8 | 18 bits |
| 5 | 16×32 | 512 | 32 | 9 | 19 bits |
| 6 | 32×8 | 256 | 8 | 8 | 18 bits |
| 7 | 32×16 | 512 | 16 | 9 | 19 bits |
| 8 | 32×32 | 1024 | 32 | 10 | 20 bits |
| **Tổng** | | **3136 PE** | **144 registers** | | |

- RTL các array là **parameterized tại elaboration**, nhưng synthesis tạo **9 datapaths vật lý khác nhau**; chỉ một engine được kích hoạt với một CU job.
- PE giữ **Current Pixel** cố định sau khi nạp. **Reference Pixel** dịch theo `SHIFT_UP`, `SHIFT_DOWN`, `SHIFT_LEFT`.
- Extra Column có H register và được duy trì trong quét dọc để hỗ trợ chuyển một search column theo chiều ngang.
- SAD Trees riêng, kết quả đi qua `IME_SAD_ALIGN` để dùng chung một tag pipeline.

### 3.2. Full Search: trình tự và ánh xạ MV

Với `R = 16`, mỗi CU có 33 cột search, mỗi cột 33 vị trí Y:

- Search X tuần tự: `MV_X = −16, −15, …, +16`.
- Cột X đầu tiên: Y quét từ −16 lên +16.
- Cột kế tiếp: Y quét ngược từ +16 xuống −16.
- Lặp lại đến khi đủ 1089 candidates.

Số bước dịch quan sát trong controller gốc:

| Loại dịch | Số lần cho một CU |
|---|---:|
| Shift Up | 544 |
| Shift Down | 512 |
| Shift Left | 32 |
| Tổng dịch dọc | 1056 |
| Candidate outputs | 1089 |

**Địa chỉ ghi Full Cost RAM không phải số thứ tự Snake Scan**, mà là row-major theo tọa độ MV:

\[
\boxed{A(MV_x,MV_y)=33(MV_y+16)+(MV_x+16)}
\]

- `MV = (−16,−16)` → `addr=0`.
- `MV = (0,0)` → `addr=544`.
- `MV = (+16,+16)` → `addr=1088`.
- Địa chỉ logic 11 bit.

### 3.3. Độ rộng dữ liệu

- Current/Reference/AD: **10 bits** / pixel.
- Với `W×H` pixel, `SAD_max = W·H·1023`.
- `SAD_max(32×32) = 1,047,552`; đủ **20 bits**.
- SAD debug stream của IME_TOP: **20 bits** (những engine nhỏ được zero-extend).
- RAM lưu SAD: **32 bits/entry**, zero-extend từ SAD 20-bit; **không lưu rate cost**.
- Integer MV: `signed [5:0]`, giá trị từ −16 đến +16 pixel (đây là **integer-pel**, chưa phải số fixed-point 1/16).

---

## 4. Tổ chức bộ nhớ (logic)

| Bộ nhớ | Số bank | Mỗi bank | Tổng bits |
|---|---:|---|---:|
| Original CTU Luma Buffer | 4 | `512×80` | 163,840 |
| Reference A/C | 2 | `128×80` | 20,480 |
| Reference B | 4 | `64×80` | 20,480 |
| Full Cost RAM | 1 | `1089×32` | 34,848 |
| **Tổng bộ nhớ được đặt tên** | | | **239,648 bits** |

### 4.1. Original CTU

- Chứa toàn bộ **128×128 original luma**, lấy từ CTU Input Engine, 10-bit/sample.
- Ghi 8 pixel/word (80-bit), 2048 words/CTU.
- Tổ chức 4 banks, mỗi lần đọc có thể cấp **32 current pixels** cho PE Array thích hợp.
- Chỉ nhận `CU_LOCAL_X` căn 8; `CU_LOCAL_X + CU_W ≤ 128`, `CU_LOCAL_Y + CU_H ≤ 128`.
- **Không** dùng Original CTU Buffer làm reconstructed reference frame.

### 4.2. Reference Window A/B/C

- Vùng lớn nhất (CU 32×32, R=16): `64×64` luma samples.
- A = 16 cột, B = 32 cột, C = 16 cột; cùng chiều cao logic tối đa 64.
- A và C **dùng chung** 2 banks qua phân đoạn depth; B dùng 4 banks.
- Đường đọc có thể cung cấp tối đa `CU_W+1 = 33` pixel/cycle cho PE Array + Extra Column, qua Horizontal Data Rotator.
- Chế độ đọc theo hàng có pipeline đồng bộ BRAM/Rotator; Search Controller chủ động prefetch dữ liệu.
- IME chỉ cho phép tải/chỉnh sửa reference buffer **khi không có job đang chạy**; không có ping-pong.
- Reference frame source là reconstructed picture; word producer bên ngoài thực hiện fetch/padding.

### 4.3. Full Cost RAM

- Một RAM cho toàn bộ 9 engines; chiều sâu **1089**, rộng **32-bit**, tổng **34,848 bits (4.25 KiB)**.
- Ghi một SAD/cycle theo địa chỉ row-major; Minimum SAD Comparator nhận cùng dòng SAD trực tiếp, không đọc lại RAM.
- Sau ứng viên cuối, 8-Neighbor Reader mới đọc từng ô SAD trong RAM qua read port đồng bộ.
- RAM data không reset; mỗi CU phải đi hết 1089 ứng viên trước khi đọc neighbors.
- Cost RAM hiện thực chất là **SAD Memory**; không được đưa `λ·R`, SATD hoặc RD Cost vào bề mặt Error Surface của FME.

**Chưa được thực hiện trong package:** DDR/DPB AXI fetcher, RAM arbitrator cho consumer khác, ping-pong reference buffer, đầy đủ VVC boundary conformance.

---

## 5. Pipeline, throughput và handshakes

### 5.1. Alignment SAD/MV

`IME_PE` đăng ký AD; `IME_SAD_TREE` có 6–10 tầng tùy CU; `IME_SAD_ALIGN` bù thêm 4/3/2/1/0 tầng. Do đó từ candidate launch đến SAD/MV stream là **11 clock edges** theo timing contract của RTL-07.

| SAD tree stages | Additional alignment | Tổng kể cả PE AD register |
|---:|---:|---:|
| 6 | 4 | 11 |
| 7 | 3 | 11 |
| 8 | 2 | 11 |
| 9 | 1 | 11 |
| 10 | 0 | 11 |

`IME_MV_TAG_PIPELINE` có 11 stages; tại `O_DEBUG_STREAM_VALID`, các tín hiệu `SAD`, `MV_X/Y`, `ADDR` phải biểu diễn **cùng một candidate**.

### 5.2. Định nghĩa các mốc hoàn tất

- `O_SEARCH_DONE`: pulse đi cùng **SAD cuối** của 1089-candidate stream. Đây **không** phải IME job release.
- `O_FME_VALID`: có **gói 9 SAD** hoàn chỉnh để FME nhận. Dữ liệu giữ ổn định nếu `I_FME_READY=0`.
- `O_DONE`: pulse **sau khi** xảy ra bắt tay `O_FME_VALID && I_FME_READY`.
- `O_BUSY`: IME còn giữ ownership của CU. Chỉ nhận job mới khi `O_JOB_READY=1`.
- Một CU tại một thời điểm; không thay CTU/reference memory trong khi search đang sở hữu buffer.

### 5.3. Throughput đã chứng minh ở mức chức năng

Trong XSIM, mỗi CU tạo **1089 SAD/MV pairs**, với bước scan steady-state liên tục ở tốc độ mục tiêu một candidate/cycle. **Tổng cycles/CU** vẫn gồm current/reference initialization, memory preloading, pipeline drain và đọc neighbors; không được dùng trực tiếp `1089` làm toàn bộ latency CU.

---

## 6. Hợp đồng dữ liệu IME → FME (dựa trên IME_TOP.sv)

### 6.1. Cổng giao tiếp chính xác

| RTL port | Kiểu/Width | Ý nghĩa |
|---|---|---|
| `I_CLK` | 1 | Clock |
| `I_RESETN` | 1 | Active-low reset |
| `I_FME_READY` | 1 | FME sẵn sàng nhận một packet |
| `O_FME_VALID` | 1 | Packet Best IMV + 9 SAD hợp lệ |
| `O_FME_JOB_ID` | `PARA_JOB_ID_WD` (default **16**) | Gắn packet với CU Job |
| `O_BEST_MV_X` | **signed [5:0]** | Best integer MV X, đơn vị full pixel |
| `O_BEST_MV_Y` | **signed [5:0]** | Best integer MV Y |
| `O_BEST_ADDR` | **[10:0]** | Địa chỉ Cost RAM row-major của best MV |
| `O_BEST_SAD` | `PARA_COST_WD` (default **32**) | SAD tại Best IMV; chính là cost ô giữa C |
| `O_NEIGHBOR_SAD` | `8*PARA_COST_WD` (default **256**) | Tám SAD, packed theo thứ tự cố định |
| `O_NEIGHBOR_VALID` | **[7:0]** | Từng neighbor có tồn tại trong miền search ±16 hay không |
| `O_DONE` | 1 | Pulse job done **sau handshake với FME** |
| `O_SEARCH_DONE` | 1 | Pulse khi stream phát kết quả SAD cuối cùng |
| `O_BUSY`, `O_ERROR` | 1 | Trạng thái ownership và sticky/error indication |

**Bắt tay tại cạnh lên clock:**

```systemverilog
wire transfer = O_FME_VALID && I_FME_READY;
```

`O_FME_VALID` và toàn bộ payload phải giữ ổn định khi `VALID=1, READY=0`. FME chỉ nên chốt packet ở cạnh clock có transfer; sau đó có thể bắt đầu tính toán trên thanh ghi nội bộ. **FME không yêu cầu IME giữ RAM/neighbor payload sau khi handshake.**

### 6.2. Sắp xếp SAD 3×3 và cách giải nén bus

**Thứ tự neighbor đã cố định trong RTL**:

| Index `i` | Tên | Offset `(Δx,Δy)` | Địa chỉ tương đối so với `A_best` |
|---:|---|---|---:|
| 0 | NW | (−1,−1) | −34 |
| 1 | N | (0,−1) | −33 |
| 2 | NE | (+1,−1) | −32 |
| 3 | W | (−1,0) | −1 |
| — | CENTER | (0,0) | 0; lấy từ `O_BEST_SAD` |
| 4 | E | (+1,0) | +1 |
| 5 | SW | (−1,+1) | +32 |
| 6 | S | (0,+1) | +33 |
| 7 | SE | (+1,+1) | +34 |

Ma trận hình học trong **không gian integer MV**:

```text
                   X-1        X          X+1
              +----------+----------+----------+
  Y-1         |  NW [0]  |  N [1]   | NE [2]   |
              +----------+----------+----------+
  Y           |  W  [3]  | CENTER   | E  [4]   |
              +----------+----------+----------+
  Y+1         |  SW [5]  |  S [6]   | SE [7]   |
              +----------+----------+----------+
```

Với `PARA_COST_WD = 32`:

```systemverilog
logic [31:0] neighbor_sad [0:7];
logic        neighbor_valid [0:7];

for (genvar i = 0; i < 8; i++) begin : GEN_FME_UNPACK
  assign neighbor_sad[i]   = O_NEIGHBOR_SAD[i*32 +: 32];
  assign neighbor_valid[i] = O_NEIGHBOR_VALID[i];
end
```

**Quan trọng:** Đây là ví dụ nối bus, **không phải module FME đầy đủ**. Trong RTL thật cần nối với cổng IME theo các instance signals phù hợp.

### 6.3. Ví dụ Best MV nội bộ

Giả sử `Best IMV = (+3, −2)`, `A_best = 33×14+19 = 481`.

```text
NW: 447    N: 448    NE: 449
 W: 480    C: 481     E: 482
SW: 513    S: 514    SE: 515
```

Cost RAM trả về **SAD tại các vị trí nguyên**, không phải predicted/interpolated pixel từ MC. FME sẽ dùng ma trận này để suy ra vị trí cực tiểu phân số.

### 6.4. Khi neighbor nằm ngoài search range

Nếu `Best MV_X=-16`, ba neighbors với `Δx=-1` không nằm trong Cost RAM. `O_NEIGHBOR_VALID` cho chúng bằng 0; `O_NEIGHBOR_SAD` tương ứng được xuất 0 để không có dữ liệu X/địa chỉ nhầm.

- **Không được** xem giá trị 0 của invalid neighbor là SAD thật.
- Nếu không đủ 8 neighbors thì **chính sách FME fallback chưa chốt**: giữ nguyên Best IMV, ước lượng một chiều/one-sided, hoặc bổ sung SAD ngoài miền search là những phương án cần cân nhắc.
- IME hiện **không tự mở rộng** Full Search hay tạo 8 Cost mới tại biên.

---

## 7. Hướng thiết kế FME đã chọn và những gì chưa chốt

### 7.1. Kiến trúc thuật toán — đã chốt về nguyên tắc

1. Nhận Best Integer MV và **9 SAD** của neighborhood 3×3 từ IME.
2. Tạo **SAD-only quadratic error surface** quanh tâm Best IMV (không bổ sung SATD, MV rate hoặc λ·R).
3. `Stationary Point Solver` tìm nghiệm dời phân số tương đối `(δx, δy)` so với Best IMV.
4. Giới hạn/đánh giá nghiệm theo chính sách local refinement và tính hợp lệ.
5. Lượng tử hóa fractional MV về **1/4-luma-pel**, vẫn chuẩn hóa Motion Vector cho downstream MC trong đơn vị **1/16 luma sample**.
6. AMVP chạy riêng theo chính sách Normative AMVP; không được làm thay đổi chín SAD của error surface.

### 7.2. Biểu thức tham khảo cho solver — **chưa freeze công thức/RTL**

Một mô hình tổng quát có dạng:

\[
E(x,y)=a x^2+b y^2+cxy+dx+ey+f
\]

Stationary point thoả:

\[
\begin{bmatrix}2a&c\\c&2b\end{bmatrix}
\begin{bmatrix}\delta x\\\delta y\end{bmatrix}
=-\begin{bmatrix}d\\e\end{bmatrix}
\]

Với `D=4ab−c² ≠ 0`, nghiệm đại số:

\[
\delta x=\frac{ce-2bd}{D},\qquad
\delta y=\frac{cd-2ae}{D}
\]

**Các biểu thức trên chỉ là dạng toán học khởi đầu để thảo luận**, chưa phải kết luận rằng paper/thuật toán bạn chọn tính hệ số `a..f` theo chính xác công thức nào. Trước khi viết FME RTL, phải xác định cách suy hệ số từ chín SAD, scale fixed-point, tiêu chí positive-definite/validity, xử lý determinant nhỏ/zero, giới hạn displacement và rounding.

### 7.3. Những quyết định **FME cần đóng băng trước khi RTL**

| Nội dung | Trạng thái hiện tại / Câu hỏi thiết kế |
|---|---|
| Fit error surface | Dùng đúng công thức/hệ số nào từ 9 SAD? Chọn mô hình/công thức thuộc thuật toán đã thống nhất |
| Solver numeric | Signed width, số bit fractional, phép chia hay reciprocal/LUT, DSP allocation |
| Singular/flat surface | Fallback khi `D=0`, gần 0 hoặc Hessian không biểu diễn cực tiểu |
| Missing neighbors | Policy cho `neighbor_valid ≠ 8'hFF` |
| Fractional offset | Ràng buộc `δx,δy` trong lân cận IMV; clip trước/sau quantization |
| Quantization | Rounding/tie policy để tạo 1/4-pel, signed negative offset |
| MV output format | Đề nghị signed fixed-point **Q4 (1/16-luma)**; MV từ FME chỉ có fractional bits `00`, `0100`, `1000`, `1100` nếu refinement đến quarter-pel |
| Backpressure | FME input ready/valid, output release/candidate retention |
| Geometry context | `IME_TOP` xuất `JOB_ID`, **không** xuất lại CU_X/Y/W/H qua FME packet; Scheduler cần giữ metadata tương ứng theo `JOB_ID` |
| Conformance | Kiểm chứng phối hợp với normative AMVP/MC và VTM |

**Đề xuất an toàn, chưa freeze:** Khi thiếu neighbor hoặc surface không có cực tiểu hợp lệ, cho FME trả về Best IMV ban đầu. Điều này giúp giữ tính ổn định pipeline; hiệu quả compression và quy tắc final choice vẫn cần đánh giá.

---

## 8. Quy đổi tọa độ MV và Chroma cho giai đoạn sau

**IME output:** `O_BEST_MV_X/Y` là **integer pixel displacement**, không phải signed Q4.

Nếu output FME/MC dùng đơn vị 1/16 luma sample thì:

\[
MV_{Q4,x}=16\times IMV_x + \mathrm{quarterOffset}_{Q4,x}
\]
\[
MV_{Q4,y}=16\times IMV_y + \mathrm{quarterOffset}_{Q4,y}
\]

Trong đó quarter offset có bước 4 đơn vị Q4 cho mỗi 1/4 luma pixel.

Với 4:2:0, displacement tương ứng trong **chroma sample** là `MV_Q4/32`. Chroma MC cần khả năng tính **1/32 chroma phase** dù Luma FME chỉ tìm đến 1/4 luma-pel, do Merge/Skip/other motion derivation có thể cấp MV các pha khác. Luma MC vẫn phải hỗ trợ 1/16 phases. Không thiết kế Chroma Systolic Array riêng cho IME.

---

## 9. XSIM regression và kết quả thực tế

### 9.1. Final integration log IME-RTL-07 (người dùng cung cấp)

| CU | Engine | Stream SAD | Best IMV | Best SAD | Horizontal shifts | Ref reads |
|---|---:|---:|---|---:|---:|---:|
| 8×8 | 0 | 1089 | (0,3) | 12,198 | 32 | 1064 |
| 8×16 | 1 | 1089 | (9,−16) | 40,156 | 32 | 1072 |
| 8×32 | 2 | 1089 | (12,1) | 83,664 | 32 | 1088 |
| 16×8 | 3 | 1089 | (12,−8) | 38,683 | 32 | 1064 |
| 16×16 | 4 | 1089 | (1,13) | 80,985 | 32 | 1072 |
| 16×32 | 5 | 1089 | (−2,−5) | 169,004 | 32 | 1088 |
| 32×8 | 6 | 1089 | (15,1) | 86,407 | 32 | 1064 |
| 32×16 | 7 | 1089 | (12,3) | 169,399 | 32 | 1072 |
| 32×32 | 8 | 1089 | (−15,7) | 348,278 | 32 | 1088 |

**Final log:**

```text
PASS: IME-RTL-07 all 9 CU sizes, 9801 SADs, FME neighbor outputs verified
$finish called at time: 156296 ns
```

- Testbench đối chiếu **9.801 SAD values trực tiếp với Oracle từ original/reference pixels**, kiểm tra MV tag và Cost RAM addresses; không chỉ dùng AD từ DUT để kiểm thử lại chính DUT.
- Kiểm tra best SAD, 8 neighbor SAD/valid masks, 9 accepted FME packets.
- Thử stall `I_FME_READY=0` trong 4 cycles và kiểm tra payload ổn định.
- Cấu hình CU 8×16 có best MV tại `MV_Y=−16` → đây là trường hợp neighbor invalid thực tế trong regression.
- Tổng simulation time 156296 ns **không phải** phép đo throughput encoder hay latency của một CU (testbench gồm cả thời gian chuẩn bị bộ nhớ và 9 jobs).

### 9.2. Các mốc XSIM trước đó đã được cung cấp

- IME-RTL-02 8×8: `PASS candidates=1089 vertical=1056 horizontal=32 extra_checks=33`.
- IME-RTL-04 8×8: **3 scenarios PASS**, `reads=7128`, `writes=600`, `extra=6912`, `border=2048`.
- IME-RTL-05 8×8 scenario 0: PASS, `candidates=1089`, `SAD=1089`, `up=544`, `down=512`, `left=32`, `BRAM_READS=1064`. Testbench đã sửa lỗi monitor snapshot trước `#1`.
- IME-RTL-06 8×8 standalone: **6/6 scenarios PASS**, bao gồm best MV tại biên; integration 8×8 PASS (`best=(-16,13)`, `SAD=17614`, `neighbors=d6`).

### 9.3. Cách chạy lại regression của package RTL-07

**Vivado XSIM:** add 21 files `rtl/*.sv` vào Design Sources, add `tb/TB_IME_TOP.sv` vào Simulation Sources, set `TB_IME_TOP` làm simulation top, chọn Run All.

**QuestaSim:** từ thư mục root của package:

```tcl
vsim -c -do RUN_IME_RTL07_REGRESSION.do
```

Testbench chỉ dùng **posedge clk** và kiểm tra sau **`#1`**; không dùng negedge clock.

---

## 10. Synthesis hiện tại — để tham khảo khi phát triển FME

Các số sau lấy từ **Vivado Synthesis của `IME_TOP`**, không phải post-route utilization/timing:

| Resource | Used | Available | Utilization |
|---|---:|---:|---:|
| CLB LUTs | 140,219 | 216,960 | 64.63% |
| LUT as Logic | 139,851 | 216,960 | 64.46% |
| LUT as Memory | 368 | 99,840 | 0.37% |
| CLB Registers | 135,111 | 433,920 | 31.14% |
| CARRY8 | 15,751 | 27,120 | 58.08% |
| F7 Muxes | 1,876 | 108,480 | 1.73% |
| F8 Muxes | 550 | 54,240 | 1.01% |
| RAMB36 | 7 | 480 | 1.46% |
| RAMB18 | 7 | 960 | 0.73% |
| RAMB36-equivalent tiles | 10.5 | 480 | 2.19% |
| URAM | 0 | 64 | 0% |

**Ưu tiên phát triển:** Người dùng chấp nhận đổi sang FPGA có tài nguyên lớn hơn; **không** cần giảm số PE hoặc hủy chín Dedicated Arrays chỉ để vừa kit hiện tại. Timing, throughput và correctness quan trọng hơn tối ưu area. Tuy nhiên cần đo post-route Fmax, critical path và clock budget thực tế cho toàn Encoder.

---

## 11. Tình trạng đóng băng (Freeze Register)

### 11.1. Đã chốt và có RTL tương ứng

- IME Full Search ±16; luma only; 10-bit; one CU/job at a time.
- 9 Dedicated Systolic Arrays với tổng 3136 PE; mỗi engine có Extra Column và SAD Tree riêng.
- Current CTU buffer 128×128 original Y; shared reference window A16–B32–C16 (max 64×64).
- Vertical Snake Scan + read prefetch + one shared runtime geometry controller.
- SAD pipeline alignment cố định 11 cycles cho tất cả 9 array sizes.
- Minimum SAD chọn best IMV theo first-seen tie-break.
- Full Cost RAM một bản 1089×32-bit, chỉ lưu SAD, địa chỉ row-major.
- Neighbor order NW,N,NE,W,E,SW,S,SE; valid mask cho neighbor vượt ±16.
- FME packet chuẩn ready/valid; job done sau FME handshake.

### 11.2. Chưa freeze/không nằm trong IME-RTL-07

- Solver quadratic coefficients/fixed-point/rounding/denominator treatment.
- Fractional refinement biên và fallback khi không đủ 9 SAD hợp lệ.
- AMVP/Merge/Skip motion information integration và mode decision/RDO.
- Chroma/Luma normative Motion Compensation verification.
- Reference Frame/DPB/DDR fetcher và arbitration; bộ nhớ không ping-pong.
- VTM normative conformance, VVC bitstream verification.
- Post-implementation Timing Closure, throughput 1080p30 theo workload, synthesis cho lựa chọn FPGA cuối.
- Normative legality của mọi leaf CU size từ Partition Engine; support 4-wide leaf blocks nếu cần.

---

## 12. Kế hoạch FME RTL tiếp theo

Đề xuất chia các bước phát triển theo chức năng nhỏ và testbench độc lập:

| Bước đề xuất | Deliverable | Kiểm chứng bắt buộc |
|---|---|---|
| **FME-ARCH-01** | Freeze công thức error surface, số học fixed-point, fallback, policy quantization | Golden Python/C model từ 9 SAD; biên search, flat/singular surfaces |
| **FME-RTL-01** | Input Receiver / Neighborhood Formatter | `READY/VALID`, `JOB_ID`, giữ payload; order/mask chính xác |
| **FME-RTL-02** | Error Surface Coefficient Generator | So với golden model, 9 SAD hợp lệ và cực trị |
| **FME-RTL-03** | Stationary Point Solver | Negative coordinates, divide-by-zero, determinant, overflow, signs |
| **FME-RTL-04** | Offset Clamp + Quarter-pel Quantizer | Output Q4 multiple-of-four, clamp, tie, saturation |
| **FME-RTL-05** | FME_TOP + IME_TOP Integration | 9 CU sizes, neighbor-invalid, backpressure, no lost/duplicate jobs |
| **FME-VAL-01** | Normative MC/AMVP & system-level check | Đánh giá chất lượng coding, pixel-path consistency và conformance |

**Quy tắc coding/testbench giữ nguyên:** SystemVerilog synthesizable, `always_ff/always_comb`, tên module/cổng/parameter theo coding guideline; testbench **chỉ posedge clk**, kiểm tra sau `#1`, không dùng `negedge`.

### 12.1. Acceptance Criteria cho gói FME đầu tiên

1. Nhận và giữ nguyên `JOB_ID`, Best IMV, Best SAD, tám neighbors và valid mask từ `IME_TOP`.
2. Có testcase phản ánh cả 9 neighbor đầy đủ và thiếu neighbor tại các biên ±16.
3. Kết quả stationary point/quarter MV phải đối chiếu với golden model fixed-point độc lập.
4. Chứng minh không overflow/truncation ngoài dự kiến đối với SAD tối đa của 32×32 10-bit.
5. Bảo đảm FME output không thay đổi khi downstream backpressure.
6. Không yêu cầu sửa lại interface IME-RTL-07 nếu không có lý do kỹ thuật được chứng minh.

---

## 13. Các nguồn thiết kế đã đối chiếu

**Source of truth (bản RTL-07 cuối đã mô phỏng):**

- `IME_RTL07_Full_IME_Integration_Package.zip`
- `rtl/IME_TOP.sv`
- `rtl/IME_SAD_COST_COLLECTOR.sv`
- `rtl/IME_NEIGHBOR_SAD_READER.sv`
- `rtl/IME_FULL_COST_RAM.sv`
- `rtl/IME_SHARED_SEARCH_CONTROLLER.sv`
- `rtl/IME_SYSTOLIC_ARRAY_BANK.sv`
- `tb/TB_IME_TOP.sv`
- `README_IME_RTL07.md`
- Kết quả XSIM 9/9 của người dùng; Vivado Synthesis utilization của đúng `IME_TOP`.

**Architecture context:** `IME_FME_Architecture_Freeze.md` (được so sánh với code/README phiên bản RTL-07). Coding style: `SystemVerilog_Coding_Style_and_Design_Guideline_Final(1).pdf`.

> **Tóm tắt bàn giao một câu:** IME cung cấp một packet đã xác thực chức năng gồm `JOB_ID + Best integer MV + center SAD + 8 neighbor SAD + valid mask`, tính từ luma Full Search ±16, SAD-only. **FME có thể bắt đầu RTL sau khi freeze chính xác quadratic fit, solver fixed-point và boundary fallback**; không cần thiết kế lại chín IME Systolic Arrays.
