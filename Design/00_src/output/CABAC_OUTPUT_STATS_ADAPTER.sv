`timescale 1ns/1ps
// TRACE excludes the separately generated final termination bin.
module CABAC_OUTPUT_STATS_ADAPTER (
  input               I_CLK, I_RESETN, I_ABORT,
  input               I_ARM,
  input        [15:0] I_ARM_SLICE_ID,
  input               I_SLICE_START, I_BIN_ACCEPT,
  input        [1:0]  I_BIN_MODE,
  input               I_BYTE_ACCEPT, I_BYTE_LAST,
  input        [15:0] I_BYTE_SLICE_ID,
  input               I_SLICE_FINISHED, I_SLICE_INVALID,
  output logic        O_STATS_VALID,
  input               I_STATS_READY,
  output logic [15:0] O_STATS_SLICE_ID,
  output logic [31:0] O_STATS_BIN_COUNT, O_STATS_PAYLOAD_BYTES,
  output logic        O_ERROR
);

  logic        r_active, r_started, r_last, r_finished, r_done_level;
  logic [15:0] r_id;
  logic [31:0] r_bins, r_bytes;
  logic        w_finish;
  assign w_finish              = I_SLICE_FINISHED && !r_done_level;
  assign O_STATS_VALID         = r_active && r_started && r_last && r_finished && !O_ERROR;
  assign O_STATS_SLICE_ID      = r_id;
  assign O_STATS_BIN_COUNT     = r_bins + 32'd1;
  assign O_STATS_PAYLOAD_BYTES = r_bytes;
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_active     <= 0;
      r_started    <= 0;
      r_last       <= 0;
      r_finished   <= 0;
      r_done_level <= 0;
      r_id         <= 0;
      r_bins       <= 0;
      r_bytes      <= 0;
      O_ERROR      <= 0;
    end else begin
      r_done_level <= I_SLICE_FINISHED;
      if (I_ABORT || I_SLICE_INVALID) O_ERROR <= 1;
      if (!O_ERROR && !I_ABORT && !I_SLICE_INVALID) begin
        if (I_ARM) begin
          if (r_active || I_BIN_ACCEPT || I_BYTE_ACCEPT || w_finish) O_ERROR <= 1;
          else begin
            r_active   <= 1;
            r_started  <= I_SLICE_START;
            r_last     <= 0;
            r_finished <= 0;
            r_id       <= I_ARM_SLICE_ID;
            r_bins     <= 0;
            r_bytes    <= 0;
          end
        end else if (r_active) begin
          if (I_SLICE_START) begin
            if (r_started) O_ERROR <= 1;
            else r_started <= 1;
          end
          if (I_BIN_ACCEPT) begin
            if (!(r_started || I_SLICE_START) || r_finished || r_last ||
                I_BIN_MODE == 2'b11 || r_bins == 32'hfffffffe)
              O_ERROR <= 1;
            else r_bins <= r_bins + 1'b1;
          end
          if (I_BYTE_ACCEPT) begin
            if (!(r_started || I_SLICE_START) || r_last ||
                I_BYTE_SLICE_ID != r_id || r_bytes == 32'hffffffff)
              O_ERROR <= 1;
            else begin
              r_bytes <= r_bytes + 1'b1;
              if (I_BYTE_LAST) r_last <= 1;
            end
          end
          if (w_finish) begin
            if (!(r_started || I_SLICE_START) || r_finished ||
                !(r_last || (I_BYTE_ACCEPT && I_BYTE_LAST))) O_ERROR <= 1;
            else r_finished <= 1;
          end
          if (O_STATS_VALID && I_STATS_READY) r_active <= 0;
        end else if (I_SLICE_START || I_BIN_ACCEPT || I_BYTE_ACCEPT || w_finish)
          O_ERROR <= 1;
      end
    end
  end
endmodule
