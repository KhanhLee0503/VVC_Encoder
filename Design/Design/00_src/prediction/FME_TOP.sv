//-----------------------------------------------------------
// Description: FME_TOP is part of the SAD-only FME datapath.
// This implementation preserves the previously verified
// stage functionality and connects to IME_TOP RTL-07.
//-----------------------------------------------------------
`timescale 1ns/1ps
// =============================================================================
// FME_TOP — consolidated hierarchy, behavior-preserving replacement for:
// Neighborhood formatting -> quadratic coefficient generation -> stationary solver -> quarter-pel quantizer.
//
// Directly instantiates exactly five adapted functional modules.
// Preserves the former nested-wrapper ready/valid ownership gates:
//   INPUT READY = Receiver READY && !Coefficient VALID &&
//                 !Solver BUSY && !Quantizer BUSY.
//   Receiver VALID is gated with the same downstream ownership exclusions.
//
// SAD-only Error Surface. Integer-pel input IMV signed[5:0].
// Final MV signed[15:0] in 1/16 luma-pel units (Q4 displacement units).
// No normative AMVP inside; AMVP handles post-FME MVP/MVD separately.
// =============================================================================
module FME_TOP #(
  parameter int PARA_JOB_ID_WD = 16,
  parameter int PARA_COST_WD   = 32
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  input                                    I_FME_VALID,
  output logic                             O_FME_READY,
  input               [PARA_JOB_ID_WD-1:0] I_FME_JOB_ID,
  input        signed [5:0]                I_BEST_MV_X,
  input        signed [5:0]                I_BEST_MV_Y,
  input               [10:0]               I_BEST_ADDR,
  input               [PARA_COST_WD-1:0]   I_BEST_SAD,
  input               [8*PARA_COST_WD-1:0] I_NEIGHBOR_SAD,
  input               [7:0]                I_NEIGHBOR_VALID,

  output logic                             O_RESULT_VALID,
  input                                    I_RESULT_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_RESULT_JOB_ID,
  output logic signed [5:0]                O_RESULT_BEST_MV_X,
  output logic signed [5:0]                O_RESULT_BEST_MV_Y,
  output logic        [10:0]               O_RESULT_BEST_ADDR,
  output logic signed [15:0]               O_FINAL_MV_X_Q4,
  output logic signed [15:0]               O_FINAL_MV_Y_Q4,
  output logic signed [15:0]               O_OFFSET_X_Q4,
  output logic signed [15:0]               O_OFFSET_Y_Q4,
  output logic                             O_FALLBACK,
  output logic        [2:0]                O_STATUS,
  output logic                             O_INPUT_ERROR,
  output logic                             O_MISSING_NEIGHBOR,
  output logic                             O_QUANT_CONTRACT_ERROR,
  output logic                             O_BUSY
);
  // (1) Receiver and combinational neighborhood formatter


  // (2) Registered coefficient-generator output
  logic                             w_coeff_valid;

  // (3) Two-multiplier stationary-solver output
  logic                             w_solver_busy;

  // Exactly the nested RTL02/RTL03/RTL04 gating, algebraically flattened.
  // Do not replace this with plain w_rx_ready: that would allow an unwanted
  // extra CU during a downstream busy/held-result interval.
  logic                             w_rx_ready;
  logic                             w_rx_valid;
  logic                             w_ime_valid_gated;
  logic        [PARA_JOB_ID_WD-1:0] w_rx_job_id;
  logic signed [5:0]                w_rx_best_mv_x, w_rx_best_mv_y;
  logic        [10:0]               w_rx_best_addr;
  logic        [PARA_COST_WD-1:0]   w_rx_best_sad;
  logic        [8*PARA_COST_WD-1:0] w_rx_neighbor_sad;
  logic        [7:0]                w_rx_neighbor_valid;
  logic                             w_rx_input_error;
  logic                             w_fmt_ready;
  logic        [9*PARA_COST_WD-1:0] w_fmt_c_sad;
  logic        [8:0]                w_fmt_c_valid;
  logic                             w_fmt_all_neighbors_valid;
  logic                             w_coeff_ready;
  logic        [PARA_JOB_ID_WD-1:0] w_coeff_job_id;
  logic signed [5:0]                w_coeff_best_mv_x, w_coeff_best_mv_y;
  logic        [10:0]               w_coeff_best_addr;
  logic signed [24:0]               w_a, w_b, w_c, w_d, w_e;
  logic                             w_coeff_can_solve;
  logic                             w_coeff_input_error;
  logic                             w_coeff_missing_neighbor;
  logic                             w_solve_valid;
  logic                             w_solve_ready;
  logic        [PARA_JOB_ID_WD-1:0] w_solve_job_id;
  logic signed [5:0]                w_solve_best_mv_x, w_solve_best_mv_y;
  logic        [10:0]               w_solve_best_addr;
  logic signed [63:0]               w_solve_det, w_solve_nx, w_solve_ny;
  logic                             w_solve_can_quantize, w_solve_fallback;
  logic                             w_solve_input_error, w_solve_missing_neighbor;
  logic        [2:0]                w_solve_status;
  logic                             w_quant_busy;

  assign O_FME_READY       = w_rx_ready && !w_coeff_valid &&
                !w_solver_busy && !w_quant_busy;
  assign w_ime_valid_gated = I_FME_VALID && !w_coeff_valid &&
                !w_solver_busy && !w_quant_busy;
  assign O_BUSY            = (!w_rx_ready) || w_coeff_valid ||
          w_solver_busy || w_quant_busy;

  FME_INPUT_RECEIVER #(
    .PARA_JOB_ID_WD (PARA_JOB_ID_WD),
    .PARA_COST_WD   (PARA_COST_WD)
  ) U_FME_INPUT_RECEIVER (
    .I_CLK                   (I_CLK),
    .I_RESETN                (I_RESETN),
    .I_FME_VALID             (w_ime_valid_gated),
    .O_FME_READY             (w_rx_ready),
    .I_FME_JOB_ID            (I_FME_JOB_ID),
    .I_BEST_MV_X             (I_BEST_MV_X),
    .I_BEST_MV_Y             (I_BEST_MV_Y),
    .I_BEST_ADDR             (I_BEST_ADDR),
    .I_BEST_SAD              (I_BEST_SAD),
    .I_NEIGHBOR_SAD          (I_NEIGHBOR_SAD),
    .I_NEIGHBOR_VALID        (I_NEIGHBOR_VALID),
    .O_PACKET_VALID          (w_rx_valid),
    .I_PACKET_READY          (w_fmt_ready),
    .O_PACKET_JOB_ID         (w_rx_job_id),
    .O_PACKET_BEST_MV_X      (w_rx_best_mv_x),
    .O_PACKET_BEST_MV_Y      (w_rx_best_mv_y),
    .O_PACKET_BEST_ADDR      (w_rx_best_addr),
    .O_PACKET_BEST_SAD       (w_rx_best_sad),
    .O_PACKET_NEIGHBOR_SAD   (w_rx_neighbor_sad),
    .O_PACKET_NEIGHBOR_VALID (w_rx_neighbor_valid),
    .O_PACKET_INPUT_ERROR    (w_rx_input_error)
  );

  FME_NEIGHBORHOOD_FORMATTER #(
    .PARA_COST_WD (PARA_COST_WD)
  ) U_FME_NEIGHBORHOOD_FORMATTER (
    .I_BEST_SAD            (w_rx_best_sad),
    .I_NEIGHBOR_SAD        (w_rx_neighbor_sad),
    .I_NEIGHBOR_VALID      (w_rx_neighbor_valid),
    .O_C_SAD               (w_fmt_c_sad),
    .O_C_VALID             (w_fmt_c_valid),
    .O_ALL_NEIGHBORS_VALID (w_fmt_all_neighbors_valid)
  );

  FME_QUADRATIC_COEFF_GEN #(
    .PARA_JOB_ID_WD (PARA_JOB_ID_WD),
    .PARA_COST_WD   (PARA_COST_WD)
  ) U_FME_QUADRATIC_COEFF_GEN (
    .I_CLK                     (I_CLK),
    .I_RESETN                  (I_RESETN),
    .I_FMT_VALID               (w_rx_valid),
    .O_FMT_READY               (w_fmt_ready),
    .I_FMT_JOB_ID              (w_rx_job_id),
    .I_FMT_BEST_MV_X           (w_rx_best_mv_x),
    .I_FMT_BEST_MV_Y           (w_rx_best_mv_y),
    .I_FMT_BEST_ADDR           (w_rx_best_addr),
    .I_FMT_C_SAD               (w_fmt_c_sad),
    .I_FMT_C_VALID             (w_fmt_c_valid),
    .I_FMT_ALL_NEIGHBORS_VALID (w_fmt_all_neighbors_valid),
    .I_FMT_INPUT_ERROR         (w_rx_input_error),
    .O_COEFF_VALID             (w_coeff_valid),
    .I_COEFF_READY             (w_coeff_ready),
    .O_COEFF_JOB_ID            (w_coeff_job_id),
    .O_COEFF_BEST_MV_X         (w_coeff_best_mv_x),
    .O_COEFF_BEST_MV_Y         (w_coeff_best_mv_y),
    .O_COEFF_BEST_ADDR         (w_coeff_best_addr),
    .O_COEFF_A                 (w_a),
    .O_COEFF_B                 (w_b),
    .O_COEFF_C                 (w_c),
    .O_COEFF_D                 (w_d),
    .O_COEFF_E                 (w_e),
    .O_COEFF_CAN_SOLVE         (w_coeff_can_solve),
    .O_COEFF_INPUT_ERROR       (w_coeff_input_error),
    .O_COEFF_MISSING_NEIGHBOR  (w_coeff_missing_neighbor)
  );

  FME_STATIONARY_SOLVER #(
    .PARA_JOB_ID_WD (PARA_JOB_ID_WD)
  ) U_FME_STATIONARY_SOLVER (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_COEFF_VALID            (w_coeff_valid),
    .O_COEFF_READY            (w_coeff_ready),
    .I_COEFF_JOB_ID           (w_coeff_job_id),
    .I_COEFF_BEST_MV_X        (w_coeff_best_mv_x),
    .I_COEFF_BEST_MV_Y        (w_coeff_best_mv_y),
    .I_COEFF_BEST_ADDR        (w_coeff_best_addr),
    .I_COEFF_A                (w_a),
    .I_COEFF_B                (w_b),
    .I_COEFF_C                (w_c),
    .I_COEFF_D                (w_d),
    .I_COEFF_E                (w_e),
    .I_COEFF_CAN_SOLVE        (w_coeff_can_solve),
    .I_COEFF_INPUT_ERROR      (w_coeff_input_error),
    .I_COEFF_MISSING_NEIGHBOR (w_coeff_missing_neighbor),
    .O_SOLVE_VALID            (w_solve_valid),
    .I_SOLVE_READY            (w_solve_ready),
    .O_SOLVE_JOB_ID           (w_solve_job_id),
    .O_SOLVE_BEST_MV_X        (w_solve_best_mv_x),
    .O_SOLVE_BEST_MV_Y        (w_solve_best_mv_y),
    .O_SOLVE_BEST_ADDR        (w_solve_best_addr),
    .O_SOLVE_DET              (w_solve_det),
    .O_SOLVE_NX               (w_solve_nx),
    .O_SOLVE_NY               (w_solve_ny),
    .O_SOLVE_CAN_QUANTIZE     (w_solve_can_quantize),
    .O_SOLVE_FALLBACK         (w_solve_fallback),
    .O_SOLVE_INPUT_ERROR      (w_solve_input_error),
    .O_SOLVE_MISSING_NEIGHBOR (w_solve_missing_neighbor),
    .O_SOLVE_STATUS           (w_solve_status),
    .O_BUSY                   (w_solver_busy)
  );

  FME_QUARTER_PEL_QUANTIZER #(
    .PARA_JOB_ID_WD (PARA_JOB_ID_WD)
  ) U_FME_QUARTER_PEL_QUANTIZER (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_SOLVE_VALID            (w_solve_valid),
    .O_SOLVE_READY            (w_solve_ready),
    .I_SOLVE_JOB_ID           (w_solve_job_id),
    .I_SOLVE_BEST_MV_X        (w_solve_best_mv_x),
    .I_SOLVE_BEST_MV_Y        (w_solve_best_mv_y),
    .I_SOLVE_BEST_ADDR        (w_solve_best_addr),
    .I_SOLVE_DET              (w_solve_det),
    .I_SOLVE_NX               (w_solve_nx),
    .I_SOLVE_NY               (w_solve_ny),
    .I_SOLVE_CAN_QUANTIZE     (w_solve_can_quantize),
    .I_SOLVE_FALLBACK         (w_solve_fallback),
    .I_SOLVE_INPUT_ERROR      (w_solve_input_error),
    .I_SOLVE_MISSING_NEIGHBOR (w_solve_missing_neighbor),
    .I_SOLVE_STATUS           (w_solve_status),
    .O_RESULT_VALID           (O_RESULT_VALID),
    .I_RESULT_READY           (I_RESULT_READY),
    .O_RESULT_JOB_ID          (O_RESULT_JOB_ID),
    .O_RESULT_BEST_MV_X       (O_RESULT_BEST_MV_X),
    .O_RESULT_BEST_MV_Y       (O_RESULT_BEST_MV_Y),
    .O_RESULT_BEST_ADDR       (O_RESULT_BEST_ADDR),
    .O_FINAL_MV_X_Q4          (O_FINAL_MV_X_Q4),
    .O_FINAL_MV_Y_Q4          (O_FINAL_MV_Y_Q4),
    .O_OFFSET_X_Q4            (O_OFFSET_X_Q4),
    .O_OFFSET_Y_Q4            (O_OFFSET_Y_Q4),
    .O_FALLBACK               (O_FALLBACK),
    .O_STATUS                 (O_STATUS),
    .O_INPUT_ERROR            (O_INPUT_ERROR),
    .O_MISSING_NEIGHBOR       (O_MISSING_NEIGHBOR),
    .O_QUANT_CONTRACT_ERROR   (O_QUANT_CONTRACT_ERROR),
    .O_BUSY                   (w_quant_busy)
  );
endmodule: FME_TOP
