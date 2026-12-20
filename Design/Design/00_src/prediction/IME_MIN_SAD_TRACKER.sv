//-----------------------------------------------------------
// Description: This module tracks the minimum unsigned SAD
// across exactly 1089 streamed integer-MV candidates. It
// preserves the first candidate encountered on equal SADs.
// I_CLEAR starts a new search. I_LAST must coincide with the
// final valid candidate. O_SEARCH_DONE pulses after the final
// candidate is stored so downstream logic observes the new
// registered minimum on the following clock.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_MIN_SAD_TRACKER #(
  parameter int unsigned PARA_SAD_WD = 32
)(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_CLEAR,
  input                                 I_RESULT_VALID,
  input               [PARA_SAD_WD-1:0] I_RESULT_SAD,
  input        signed [5:0]             I_RESULT_MV_X,
  input        signed [5:0]             I_RESULT_MV_Y,
  input               [10:0]            I_RESULT_ADDR,
  input                                 I_RESULT_LAST,
  output logic                          O_BEST_VALID,
  output logic        [PARA_SAD_WD-1:0] O_BEST_SAD,
  output logic signed [5:0]             O_BEST_MV_X,
  output logic signed [5:0]             O_BEST_MV_Y,
  output logic        [10:0]            O_BEST_ADDR,
  output logic        [10:0]            O_ACCEPTED_COUNT,
  output logic                          O_SEARCH_DONE,
  output logic                          O_PROTOCOL_ERROR
);

logic                          r_best_valid;
logic        [PARA_SAD_WD-1:0] r_best_sad;
logic signed [5:0]             r_best_mv_x;
logic signed [5:0]             r_best_mv_y;
logic        [10:0]            r_best_addr;
logic        [10:0]            r_accepted_count;
logic                          r_search_done;
logic                          r_protocol_error;

always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_best_valid     <= 1'b0;
    r_best_sad       <= '0;
    r_best_mv_x      <= '0;
    r_best_mv_y      <= '0;
    r_best_addr      <= '0;
    r_accepted_count <= '0;
    r_search_done    <= 1'b0;
    r_protocol_error <= 1'b0;
  end
  else if (I_CLEAR) begin
    r_best_valid     <= 1'b0;
    r_best_sad       <= '0;
    r_best_mv_x      <= '0;
    r_best_mv_y      <= '0;
    r_best_addr      <= '0;
    r_accepted_count <= '0;
    r_search_done    <= 1'b0;
    r_protocol_error <= 1'b0;
  end
  else begin
    r_search_done <= 1'b0;

    if (I_RESULT_VALID) begin
      if (r_accepted_count >= 11'd1089 || I_RESULT_ADDR >= 11'd1089) begin
        r_protocol_error <= 1'b1;
      end
      else begin
        r_accepted_count <= r_accepted_count + 11'd1;

        if (!r_best_valid || (I_RESULT_SAD < r_best_sad)) begin
          r_best_valid <= 1'b1;
          r_best_sad   <= I_RESULT_SAD;
          r_best_mv_x  <= I_RESULT_MV_X;
          r_best_mv_y  <= I_RESULT_MV_Y;
          r_best_addr  <= I_RESULT_ADDR;
        end

        if (I_RESULT_LAST) begin
          if (r_accepted_count == 11'd1088)
            r_search_done <= 1'b1;
          else
            r_protocol_error <= 1'b1;
        end
        else if (r_accepted_count == 11'd1088) begin
          r_protocol_error <= 1'b1;
        end
      end
    end
    else if (I_RESULT_LAST) begin
      r_protocol_error <= 1'b1;
    end
  end
end

assign O_BEST_VALID     = r_best_valid;
assign O_BEST_SAD       = r_best_sad;
assign O_BEST_MV_X      = r_best_mv_x;
assign O_BEST_MV_Y      = r_best_mv_y;
assign O_BEST_ADDR      = r_best_addr;
assign O_ACCEPTED_COUNT = r_accepted_count;
assign O_SEARCH_DONE    = r_search_done;
assign O_PROTOCOL_ERROR = r_protocol_error;

endmodule: IME_MIN_SAD_TRACKER
