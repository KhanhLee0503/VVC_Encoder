# H.266/VVC FPGA Encoder — Master Hardware Specification v3.0

**Ngày chốt:** 06/12/2026  
**Trạng thái:** `HARDWARE_SCOPE_FROZEN / VTM_V3_REGRESSION_PENDING`  
**Thay thế phạm vi phần cứng** của Master Configuration Freeze v2. Bản v2 vẫn là dữ liệu lịch sử có bằng chứng regression riêng; **không** được quảng bá là bằng chứng VTM đã PASS đối với spec v3.

## 1. Tuyên bố đóng băng phạm vi

**Chỉ sử dụng một bộ lọc In-loop: Deblocking Filter (DBF).** Vô hiệu hóa và không triển khai `SAO`, `ALF` (luma/chroma), `CC-ALF`, và `LMCS`. Đường lưu frame tham chiếu trở thành `Reconstruction → DBF → Ref Picture Store`. Decoder phải sử dụng cùng cấu hình bitstream.

## 2. Cấu hình toàn Encoder

| Phân hệ | Scope v3 chốt |
|---|---|
| Picture | 1920×1080, 30 fps, YUV420, 10-bit, Low-Delay I/P, một active L0 |
| CTU / Scan | CTU128, raster scan, 135 CTU/frame (15×9) |
| Partition | Single Tree, QT + BT-H/V + TT-H/V, max MTT depth 3; hardware leaf luma 8–32 theo từng chiều; rectangular CU được hỗ trợ khi hợp lệ |
| Intra | Planar/DC/Angular; normative reference handling trong phạm vi tool được hỗ trợ |
| IME | Full Search ±16 integer pixels (33×33 = 1089 nominal search points), 8/16/32 sizes, 9 dedicated systolic-array geometries |
| FME | Quadratic SAD-only surface từ best integer MV và 8 SAD lân cận → 1/4-pel |
| AMVP | Normative AMVP để tạo MVP/MVD và motion syntax |
| MC | Normative VVC, 8-tap Y, 4-tap C; hỗ trợ phase luma 1/16 và chroma 1/32 |
| Reference boundary | Cho phép picture-boundary padding bằng coordinate clipping / edge replication; không bỏ search points chỉ vì vượt biên ảnh; vẫn giới hạn MV theo chuẩn |
| Inter modes | **Chỉ AMVP non-Merge, non-Skip; không B/L1/Bi** |
| Transform | DCT-II/DST-VII/DCT-VIII, explicit MTS Intra/Inter ON, LFNST OFF, max transform 32×32, Transform Skip OFF |
| Reconstruction | Pixel recon chưa lọc phục vụ Intra neighbor; picture đã DBF dùng làm Inter reference sau đó |
| In-loop | **DBF ON; SAO OFF; ALF OFF; CC-ALF OFF; LMCS OFF** |
| Entropy | CABAC + High-level syntax I/P, phải mã hóa đúng grammar VVC |
| Clock | 200 MHz provisional, phải đo lại timing/throughput |

Lưu ý: phạm vi leaf CU 8–32 của hardware chưa được chứng minh tương đương phạm vi hợp lệ của `.cfg` VTM v2 (SPS trước có min CB luma 4, ràng buộc partition Inter rộng hơn). Đây là **gap cần giải quyết**, không được âm thầm coi đã đồng bộ.

## 3. Flow logic v3

```text
Input Picture / Current CTU
      |
      v
CTU Input -> Partition (QT/BT/TT) -> CU Job Scheduler
      |                              |
      |                         Intra / Inter candidate search
      |                              |
      |                     Mode Decision -> TQ -> InvTQ
      |                              |
      |                      Committed Reconstruction
      |                              |----------------> Unfiltered Intra Neighbor Store
      |                              |
      |                            DBF only
      |                              |
      |                Filtered Reference Picture Store
      |                              |
      +------------------------> Next P Picture L0

Decision/Residual Syntax -> Syntax Aggregator -> CABAC -> .266 Bitstream
```

**DBF có thể trễ hơn Reconstruction** khi cạnh CTU chưa đủ hai phía. DBF mới phải nhận đúng metadata Inter/Intra, CU/TU boundary, QP, CBF, reference/MV và giải quyết ownership/lifetime qua biên CTU. Lọc vertical edges trước horizontal edges; không giả định một CTU được lọc xong ngay khi `RECON_DONE`.

## 4. Quy tắc quan trọng về AMVP-only

- Không triển khai Regular Skip/Merge **không có nghĩa xóa** các syntax flags tương ứng khỏi CABAC. Encoder phải phát hoặc suy ra giá trị non-Skip/non-Merge theo cú pháp VVC ở những vị trí có điều kiện.
- Baseline VTM v2 **có** actual `skip=1` và `merge=1` nên chưa phải oracle bitstream của spec v3.
- Cần điều chỉnh/mask nhánh mode decision trong VTM hoặc xây dựng một policy reference có kiểm chứng; sau đó audit từng CU/Picture, không chỉ grep SPS.
- IME/FME SAD-only là quyết định tìm kiếm; `AMVP` chuẩn vẫn quyết định MVP/MVD được phát; MC nhận Final MV trực tiếp.

## 5. VTM-24.0 — Delta cấu hình cần áp dụng (chưa phải `.cfg` đầy đủ)

```ini
LoopFilterDisable : 0
SAO               : 0
ALF               : 0
CCALF             : 0
LMCSEnable        : 0
```

Tên option/dạng hỗ trợ cần xác nhận với **bản VTM-24.0 đang sử dụng**. Loại bỏ Merge/Skip là **encoder decision policy**, không được giả định chỉ có một cờ SPS là đủ.

**Bitstream audit mong đợi:** `sps_sao_enabled_flag=0`, `sps_alf_enabled_flag=0`, `sps_lmcs_enable_flag=0`; CC-ALF có thể **không được signal** khi ALF OFF; các deblocking disable controls phải bảo đảm DBF hoạt động. Encode/Decode reconstructed YUV hash phải khớp với **cấu hình v3 mới** (không cần khớp hash v2).

## 6. DBF redesign scope

- Định nghĩa normative edge eligibility, boundary strength `bS` cho Intra + Inter, threshold β/tC, filter length và filter operations cho luma/chroma YUV420 10-bit.
- Xử lý cạnh bên trong CU/CTU và cạnh **giữa hai CTU**, cùng picture/tile/slice boundary availability.
- Vertical pass → horizontal pass, bảo toàn đúng phiên bản sample và cross-CTU dependencies.
- Thiết kế lại edge scheduler, metadata interface, window fetch, intermediate storage, writeback, lifetime tracking; datapath cũ chỉ tái sử dụng khi đã đối chiếu bit-exact oracle.
- DBF output trở thành **final filtered reference** (không qua SAO hay ALF).

## 7. Chứng cứ / giới hạn freeze

- v2 với LMCS OFF, SAO/ALF ON, Merge/Skip ON từng PASS scoped software regression; **không áp dụng cho v3**.
- Chưa có VTM v3 encode/decode regression, no-Merge/no-Skip audit, DBF bit-exact hay throughput 1080p30 đã xác minh.
- Chưa khóa số lượng processing lanes, transform engines, buffer depth, physical DBF memory architecture, hay chính sách Search/Commit giữa các candidate.

## 8. Tiêu chí nghiệm thu Software v3

1. Tạo `.cfg` v3 từ bản VTM đã hoạt động; áp dụng 5 delta filter, ghi lại SHA-256.
2. Có encoder decision-path AMVP-only đã kiểm chứng, không chọn Regular Merge/Skip.
3. Encode/Decode với VTM-24.0, SHA reconstruction match.
4. SPS/PH/SH và syntax audit xác nhận DBF enabled, SAO/ALF/LMCS off; điều kiện CC-ALF đúng; không có Merge/Skip được **chọn**.
5. RPL/POC + L0-only, partition sizes, I/P and transform flags audit; test nhiều nội dung/độ phân giải rồi mới gọi VTM v3 scoped PASS.

**Quyết định cuối:** Hardware scope v3 được chốt ngay; Software Reference Freeze v3 sẽ chỉ được công bố sau khi chạy regression mới.
