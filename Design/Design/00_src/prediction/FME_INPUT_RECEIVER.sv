//-----------------------------------------------------------
// Description: FME_INPUT_RECEIVER is part of the SAD-only FME datapath.
// This implementation preserves the previously verified
// stage functionality and connects to IME_TOP RTL-07.
//-----------------------------------------------------------
`timescale 1ns/1ps
// -----------------------------------------------------------------------------
// FME-RTL-01: IME-RTL-07 packet receiver + input contract checker.
// 1-entry, one-in-flight ready/valid register. No fall-through, no look-ahead.
// Input IMV is signed INTEGER-pel (NOT Q4). SAD is unsigned, zero-extended.
// An INPUT_ERROR is metadata; the packet is still forwarded to the FME stages
// so that the eventual FME_TOP can emit a fallback result with the same JOB_ID.
// -----------------------------------------------------------------------------
module FME_INPUT_RECEIVER #(
  parameter int PARA_JOB_ID_WD = 16,
  parameter int PARA_COST_WD   = 32
)(
  input                                    I_CLK,
  input                                    I_RESETN,

  // Pin-compatible with the IME_TOP FME packet source
  input                                    I_FME_VALID,
  output logic                             O_FME_READY,
  input               [PARA_JOB_ID_WD-1:0] I_FME_JOB_ID,
  input        signed [5:0]                I_BEST_MV_X,
  input        signed [5:0]                I_BEST_MV_Y,
  input               [10:0]               I_BEST_ADDR,
  input               [PARA_COST_WD-1:0]   I_BEST_SAD,
  input               [8*PARA_COST_WD-1:0] I_NEIGHBOR_SAD,
  input               [7:0]                I_NEIGHBOR_VALID,

  // Registered packet for downstream FME stages
  output logic                             O_PACKET_VALID,
  input                                    I_PACKET_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_PACKET_JOB_ID,
  output logic signed [5:0]                O_PACKET_BEST_MV_X,
  output logic signed [5:0]                O_PACKET_BEST_MV_Y,
  output logic        [10:0]               O_PACKET_BEST_ADDR,
  output logic        [PARA_COST_WD-1:0]   O_PACKET_BEST_SAD,
  output logic        [8*PARA_COST_WD-1:0] O_PACKET_NEIGHBOR_SAD,
  output logic        [7:0]                O_PACKET_NEIGHBOR_VALID,
  output logic                             O_PACKET_INPUT_ERROR
);

  // Contract of current IME-RTL-07: 10-bit luma, max 32x32 CU.
  localparam logic [PARA_COST_WD-1:0] PARA_MAX_LUMA_SAD = PARA_COST_WD'(1047552);


  // 33 * (MV_Y+16) + (MV_X+16); all intermediates widened before shifting.
  logic signed [15:0] w_mv_x_biased;
  logic signed [15:0] w_mv_y_biased;
  logic signed [15:0] w_expected_addr;
  logic               w_input_error;

  always_comb begin
    w_mv_x_biased   = $signed(I_BEST_MV_X) + 16'sd16;
    w_mv_y_biased   = $signed(I_BEST_MV_Y) + 16'sd16;
    w_expected_addr = (w_mv_y_biased <<< 5)
            + w_mv_y_biased + w_mv_x_biased;
  end

  // Input packet checker: a missing neighbor is NOT an input error.
  // Check SAD limits only for neighbors whose corresponding valid bit is 1.
  always_comb begin
    w_input_error = 1'b0;

    if ((I_BEST_MV_X < -6'sd16) || (I_BEST_MV_X > 6'sd16) ||
      (I_BEST_MV_Y < -6'sd16) || (I_BEST_MV_Y > 6'sd16)) begin
      w_input_error = 1'b1;
    end

    if ((w_expected_addr < 16'sd0) ||
      (w_expected_addr > 16'sd1088) ||
      (I_BEST_ADDR != w_expected_addr[10:0])) begin
      w_input_error = 1'b1;
    end

    if (I_BEST_SAD > PARA_MAX_LUMA_SAD) begin
      w_input_error = 1'b1;
    end

    for (int K = 0; K < 8; K++) begin
      if (I_NEIGHBOR_VALID[K]) begin
        if (I_NEIGHBOR_SAD[K*PARA_COST_WD +: PARA_COST_WD]
          > PARA_MAX_LUMA_SAD) begin
          w_input_error = 1'b1;
        end
        // IME global minimum SAD: no valid neighbor can be smaller.
        if (I_NEIGHBOR_SAD[K*PARA_COST_WD +: PARA_COST_WD]
          < I_BEST_SAD) begin
          w_input_error = 1'b1;
        end
      end
    end
  end

  // No simultaneous result release and new intake: one entry, one bubble.
  assign O_FME_READY = !O_PACKET_VALID;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      O_PACKET_VALID          <= 1'b0;
      O_PACKET_JOB_ID         <= '0;
      O_PACKET_BEST_MV_X      <= '0;
      O_PACKET_BEST_MV_Y      <= '0;
      O_PACKET_BEST_ADDR      <= '0;
      O_PACKET_BEST_SAD       <= '0;
      O_PACKET_NEIGHBOR_SAD   <= '0;
      O_PACKET_NEIGHBOR_VALID <= '0;
      O_PACKET_INPUT_ERROR    <= 1'b0;
    end else begin
      if (!O_PACKET_VALID) begin
        if (I_FME_VALID && O_FME_READY) begin
          O_PACKET_VALID          <= 1'b1;
          O_PACKET_JOB_ID         <= I_FME_JOB_ID;
          O_PACKET_BEST_MV_X      <= I_BEST_MV_X;
          O_PACKET_BEST_MV_Y      <= I_BEST_MV_Y;
          O_PACKET_BEST_ADDR      <= I_BEST_ADDR;
          O_PACKET_BEST_SAD       <= I_BEST_SAD;
          O_PACKET_NEIGHBOR_SAD   <= I_NEIGHBOR_SAD;
          O_PACKET_NEIGHBOR_VALID <= I_NEIGHBOR_VALID;
          O_PACKET_INPUT_ERROR    <= w_input_error;
        end
      end else if (I_PACKET_READY) begin
        O_PACKET_VALID <= 1'b0;
        // Payload retained until a new accepted input packet.
      end
    end
  end

endmodule: FME_INPUT_RECEIVER
