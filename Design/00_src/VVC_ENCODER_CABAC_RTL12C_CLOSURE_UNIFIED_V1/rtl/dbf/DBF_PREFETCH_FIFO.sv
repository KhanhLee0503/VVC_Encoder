//-----------------------------------------------------------
// Description: Reserve response FIFO capacity before fixed two-stage lookup.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_PREFETCH_FIFO #(
  parameter int PARA_WIDTH = 202
)(
  input I_CLK,
  input I_RST_N,
  input I_REQ_VALID,
  output logic O_REQ_READY,
  output logic O_REQ_FIRE,
  input I_RSP_VALID,
  input [PARA_WIDTH-1:0] I_RSP_DATA,
  output logic O_VALID,
  input I_READY,
  output logic [PARA_WIDTH-1:0] O_DATA,
  output logic O_EMPTY,
  output logic O_ERROR
);
  logic [3:0] r_inflight, w_inflight, count;
  logic [4:0] used;
  logic push_ready, pop;
  assign used = {1'b0,r_inflight}+{1'b0,count};
  assign pop = O_VALID && I_READY;
  assign O_REQ_READY = I_RST_N && ((used < 5'd8) || pop);
  assign O_REQ_FIRE = I_REQ_VALID && O_REQ_READY;
  assign O_EMPTY = (used == 0);
  assign O_ERROR = (used > 5'd8) || (I_RSP_VALID && (!push_ready || r_inflight == 0));
  assign w_inflight = r_inflight + 4'(O_REQ_FIRE) - 4'(I_RSP_VALID);
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_inflight <= '0;
    else
      r_inflight <= w_inflight;
  end
  DBF_FIFO #(.PARA_WIDTH(PARA_WIDTH),.PARA_DEPTH(8)) U_FIFO (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_VALID(I_RSP_VALID), .O_READY(push_ready),
    .I_DATA(I_RSP_DATA), .O_VALID(O_VALID), .I_READY(I_READY), .O_DATA(O_DATA), .O_COUNT(count)
  );
endmodule: DBF_PREFETCH_FIFO
