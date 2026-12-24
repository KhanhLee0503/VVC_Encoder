import argparse
import csv
import sys
from pathlib import Path

import numpy as np

CHROMA_SUBSAMPLING = {
    "420": (2, 2),
    "422": (2, 1),
    "444": (1, 1),
}


def parse_args():
    parser = argparse.ArgumentParser(
        description="Check bit-exactness between RTL and VTM raw YUV files."
    )
    parser.add_argument("--rtl", type=Path, default=Path("rtl_recon.yuv"))
    parser.add_argument("--vtm", type=Path, default=Path("decoder_recon.yuv"))
    parser.add_argument("--out-dir", type=Path, default=Path("bit_exact_report"))
    parser.add_argument("-W", "--width", type=int, default=1920)
    parser.add_argument("-H", "--height", type=int, default=1080)
    parser.add_argument("--bit-depth", type=int, default=10)
    parser.add_argument("--chroma", choices=CHROMA_SUBSAMPLING.keys(), default="420")
    parser.add_argument("--ctu-size", type=int, default=128)
    parser.add_argument(
        "--frames",
        type=int,
        default=None,
        help="Số frame cần kiểm tra (mặc định: tự tính từ kích thước file).",
    )
    parser.add_argument(
        "--max-csv-rows",
        type=int,
        default=0,
        help="Giới hạn số dòng ghi vào pixel_mismatch.csv (0 = không giới hạn).",
    )
    parser.add_argument(
        "--no-pgm",
        action="store_true",
        help="Bỏ qua bước xuất file error_map_*.pgm.",
    )
    return parser.parse_args()


def get_geometry(width, height, chroma, bit_depth, ctu_size):
    if width <= 0 or height <= 0:
        raise ValueError(f"Width and height must be positive: {width}x{height}")
    if not (1 <= bit_depth <= 16):
        raise ValueError(f"Unsupported bit depth: {bit_depth} (expected 1..16)")
    if ctu_size <= 0:
        raise ValueError(f"CTU size must be positive: {ctu_size}")

    scale_x, scale_y = CHROMA_SUBSAMPLING[chroma]
    if width % scale_x != 0 or height % scale_y != 0:
        raise ValueError(
            f"Resolution {width}x{height} is not divisible by chroma factors "
            f"({scale_x}, {scale_y}) for {chroma}"
        )

    cw = width // scale_x
    ch = height // scale_y
    y_size = width * height
    c_size = cw * ch
    samples_per_frame = y_size + 2 * c_size
    bytes_per_sample = 1 if bit_depth <= 8 else 2
    dtype = np.uint8 if bytes_per_sample == 1 else "<u2"
    max_sample = (1 << bit_depth) - 1
    frame_bytes = samples_per_frame * bytes_per_sample

    return {
        "cw": cw,
        "ch": ch,
        "scale_x": scale_x,
        "scale_y": scale_y,
        "y_size": y_size,
        "c_size": c_size,
        "samples_per_frame": samples_per_frame,
        "dtype": dtype,
        "max_sample": max_sample,
        "frame_bytes": frame_bytes,
    }


def resolve_frame_count(rtl_path, vtm_path, frame_bytes, requested_frames):
    rtl_size = rtl_path.stat().st_size
    vtm_size = vtm_path.stat().st_size

    if rtl_size == 0 or vtm_size == 0:
        raise ValueError(
            f"Empty input file: {rtl_path} ({rtl_size} B), {vtm_path} ({vtm_size} B)"
        )

    if rtl_size % frame_bytes != 0:
        raise ValueError(
            f"Invalid file size for {rtl_path}: {rtl_size} B "
            f"is not a multiple of 1 frame ({frame_bytes} B)"
        )
    if vtm_size % frame_bytes != 0:
        raise ValueError(
            f"Invalid file size for {vtm_path}: {vtm_size} B "
            f"is not a multiple of 1 frame ({frame_bytes} B)"
        )

    rtl_frames = rtl_size // frame_bytes
    vtm_frames = vtm_size // frame_bytes

    if requested_frames is None:
        if rtl_frames != vtm_frames:
            raise ValueError(
                f"Frame count mismatch: {rtl_path} has {rtl_frames} frames, "
                f"{vtm_path} has {vtm_frames} frames. Pass --frames to limit."
            )
        return rtl_frames

    if requested_frames <= 0:
        raise ValueError(f"--frames must be positive: {requested_frames}")
    if requested_frames > min(rtl_frames, vtm_frames):
        raise ValueError(
            f"Requested {requested_frames} frames, but available: "
            f"RTL={rtl_frames}, VTM={vtm_frames}"
        )
    return requested_frames


def read_frame(f, width, height, geom, path, frame_idx):
    total = geom["samples_per_frame"]
    data = np.fromfile(f, dtype=geom["dtype"], count=total)
    if data.size != total:
        raise ValueError(f"Unexpected EOF in {path} at frame {frame_idx}")
    if np.any(data > geom["max_sample"]):
        raise ValueError(
            f"Invalid samples (> {geom['max_sample']}) in {path} at frame {frame_idx}"
        )

    y_size = geom["y_size"]
    c_size = geom["c_size"]
    return {
        "Y": data[:y_size].reshape(height, width),
        "Cb": data[y_size:y_size + c_size].reshape(geom["ch"], geom["cw"]),
        "Cr": data[y_size + c_size:].reshape(geom["ch"], geom["cw"]),
    }


def main():
    args = parse_args()
    if args.max_csv_rows < 0:
        raise ValueError(f"--max-csv-rows must be >= 0: {args.max_csv_rows}")

    geom = get_geometry(
        args.width, args.height, args.chroma, args.bit_depth, args.ctu_size
    )
    num_frames = resolve_frame_count(
        args.rtl, args.vtm, geom["frame_bytes"], args.frames
    )

    args.out_dir.mkdir(parents=True, exist_ok=True)
    ctu_cols = (args.width + args.ctu_size - 1) // args.ctu_size

    total_samples = geom["samples_per_frame"] * num_frames
    total_mismatch = 0
    ctu_stats = {}
    csv_rows_written = 0
    csv_truncated = False

    overall_stats = {
        p: {
            "samples": 0,
            "mismatch": 0,
            "abs_sum": 0.0,
            "sq_sum": 0.0,
            "max_err": 0,
            "gt": 0,
            "lt": 0,
        }
        for p in ["Y", "Cb", "Cr"]
    }

    with (
        open(args.rtl, "rb") as f_rtl,
        open(args.vtm, "rb") as f_vtm,
        open(args.out_dir / "pixel_mismatch.csv", "w", newline="") as pixel_file,
    ):
        pixel_writer = csv.writer(pixel_file)
        pixel_writer.writerow(
            ["frame", "plane", "x", "y", "rtl", "vtm", "difference", "ctu_id"]
        )

        for frame_idx in range(num_frames):
            rtl = read_frame(f_rtl, args.width, args.height, geom, args.rtl, frame_idx)
            vtm = read_frame(f_vtm, args.width, args.height, geom, args.vtm, frame_idx)

            if num_frames > 1:
                print(f"\n########## FRAME {frame_idx} ##########")

            for plane in ["Y", "Cb", "Cr"]:
                a = rtl[plane].astype(np.int32)
                b = vtm[plane].astype(np.int32)

                diff = a - b
                abs_diff = np.abs(diff)
                mask = diff != 0

                mismatch = int(np.count_nonzero(mask))
                gt_count = int(np.count_nonzero(diff > 0))
                lt_count = int(np.count_nonzero(diff < 0))
                abs_sum = float(np.sum(abs_diff, dtype=np.float64))
                sq_sum = float(np.sum(diff.astype(np.float64) ** 2))
                frame_max_err = int(abs_diff.max())

                mae = abs_sum / a.size
                rmse = float(np.sqrt(sq_sum / a.size))

                total_mismatch += mismatch
                st = overall_stats[plane]
                st["samples"] += a.size
                st["mismatch"] += mismatch
                st["abs_sum"] += abs_sum
                st["sq_sum"] += sq_sum
                st["gt"] += gt_count
                st["lt"] += lt_count
                st["max_err"] = max(st["max_err"], frame_max_err)

                print(f"\n===== {plane} =====")
                print(f"Total samples : {a.size}")
                print(f"Match         : {a.size - mismatch}")
                print(f"Mismatch      : {mismatch}")
                print(f"Mismatch rate : {100 * mismatch / a.size:.6f}%")
                print(f"MAE           : {mae:.6f}")
                print(f"RMSE          : {rmse:.6f}")
                print(f"Max abs error : {frame_max_err}")
                print(f"RTL > VTM     : {gt_count}")
                print(f"RTL < VTM     : {lt_count}")

                if mismatch:
                    ys, xs = np.where(mask)
                    fy, fx = int(ys[0]), int(xs[0])
                    print(f"First mismatch: x={fx}, y={fy}")
                    print(f"RTL={a[fy, fx]}, VTM={b[fy, fx]}")

                    my, mx = np.unravel_index(np.argmax(abs_diff), abs_diff.shape)
                    print(f"Max error at  : x={mx}, y={my}")
                    print(f"RTL={a[my, mx]}, VTM={b[my, mx]}")

                    values, counts = np.unique(abs_diff[mask], return_counts=True)
                    print("Error histogram:")
                    for value, count in zip(values, counts):
                        print(f"  Error {value}: {count} samples")

                    sx = 1 if plane == "Y" else geom["scale_x"]
                    sy = 1 if plane == "Y" else geom["scale_y"]
                    ctu_x = (xs * sx) // args.ctu_size
                    ctu_y = (ys * sy) // args.ctu_size
                    ctu_ids = ctu_y * ctu_cols + ctu_x

                    err_vals = abs_diff[ys, xs]
                    uniq_ctus, inv = np.unique(ctu_ids, return_inverse=True)
                    counts_per_ctu = np.bincount(inv)
                    max_per_ctu = np.zeros(len(uniq_ctus), dtype=np.int32)
                    np.maximum.at(max_per_ctu, inv, err_vals)
                    for ctu_id_val, cnt, cmax in zip(
                        uniq_ctus.tolist(),
                        counts_per_ctu.tolist(),
                        max_per_ctu.tolist(),
                    ):
                        ctu_stats[(frame_idx, ctu_id_val, plane)] = (cnt, cmax)

                    if args.max_csv_rows == 0 or csv_rows_written < args.max_csv_rows:
                        remaining = (
                            len(xs)
                            if args.max_csv_rows == 0
                            else min(len(xs), args.max_csv_rows - csv_rows_written)
                        )
                        if remaining < len(xs):
                            csv_truncated = True
                        rows = zip(
                            [frame_idx] * remaining,
                            [plane] * remaining,
                            xs[:remaining].tolist(),
                            ys[:remaining].tolist(),
                            a[ys[:remaining], xs[:remaining]].tolist(),
                            b[ys[:remaining], xs[:remaining]].tolist(),
                            diff[ys[:remaining], xs[:remaining]].tolist(),
                            ctu_ids[:remaining].tolist(),
                        )
                        pixel_writer.writerows(rows)
                        csv_rows_written += remaining
                    else:
                        csv_truncated = True

                if not args.no_pgm:
                    h, w = mask.shape
                    pgm_name = (
                        f"error_map_{plane}.pgm"
                        if num_frames == 1
                        else f"error_map_f{frame_idx:03d}_{plane}.pgm"
                    )
                    with open(args.out_dir / pgm_name, "wb") as f_pgm:
                        f_pgm.write(f"P5\n{w} {h}\n255\n".encode())
                        f_pgm.write((mask.astype(np.uint8) * 255).tobytes())

    with open(args.out_dir / "ctu_mismatch.csv", "w", newline="") as f_ctu:
        writer = csv.writer(f_ctu)
        writer.writerow(["frame", "ctu_id", "plane", "mismatch_count", "max_abs_error"])
        for (frame_idx, ctu_id_val, plane), stats in sorted(ctu_stats.items()):
            writer.writerow([frame_idx, ctu_id_val, plane, *stats])

    if num_frames > 1:
        print("\n===== OVERALL BY PLANE =====")
        for plane in ["Y", "Cb", "Cr"]:
            st = overall_stats[plane]
            mae_all = st["abs_sum"] / st["samples"]
            rmse_all = float(np.sqrt(st["sq_sum"] / st["samples"]))
            print(
                f"{plane:2s}: mismatch={st['mismatch']}/{st['samples']} "
                f"({100 * st['mismatch'] / st['samples']:.6f}%), "
                f"MAE={mae_all:.6f}, RMSE={rmse_all:.6f}, "
                f"MaxErr={st['max_err']}, RTL>VTM={st['gt']}, RTL<VTM={st['lt']}"
            )

    print("\n===== FINAL RESULT =====")
    print(f"Resolution     : {args.width}x{args.height} ({args.chroma}, {args.bit_depth}-bit)")
    print(f"Frames checked : {num_frames}")
    print(f"Total samples  : {total_samples}")
    print(f"Total mismatch : {total_mismatch}")
    print(f"Match rate     : {100 * (total_samples - total_mismatch) / total_samples:.6f}%")
    print(f"Failed CTUs    : {len({(k[0], k[1]) for k in ctu_stats})}")
    if csv_truncated:
        print(f"Note           : pixel_mismatch.csv capped at {args.max_csv_rows} rows")

    if total_mismatch == 0:
        print("BIT-EXACT PASS")
        sys.exit(0)
    else:
        print("BIT-EXACT FAIL")
        sys.exit(1)


if __name__ == "__main__":
    main()
