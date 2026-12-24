//-----------------------------------------------------------
// Description: Two-entry registered elastic stream boundary.
// No fall-through and no combinational output-ready to input-ready path.
// Full occupancy prohibits push even if the head pops on the same edge.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_ELASTIC_BUFFER #(
  parameter PARA_PAYLOAD_WD = 1
)(
  input                         I_CLK,
  input                         I_RESETN,
  input                         I_ABORT,
  input                         I_VALID,
  output logic                  O_READY,
  input [PARA_PAYLOAD_WD-1:0]   I_PAYLOAD,
  output logic                  O_VALID,
  input                         I_READY,
  output logic [PARA_PAYLOAD_WD-1:0] O_PAYLOAD,
  output logic                  O_EMPTY,
  output logic [1:0]            O_LEVEL
);

logic [1:0] r_count;
logic [PARA_PAYLOAD_WD-1:0] r_head, r_tail;
logic w_push, w_pop;

assign O_READY = I_RESETN && !I_ABORT && (r_count < 2'd2);
assign O_VALID = I_RESETN && !I_ABORT && (r_count != 2'd0);
assign O_PAYLOAD = r_head;
assign O_EMPTY = (r_count == 2'd0);
assign O_LEVEL = r_count;
assign w_push = I_VALID && O_READY;
assign w_pop = O_VALID && I_READY;

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_count <= 2'd0;
  else if (I_ABORT)
    r_count <= 2'd0;
  else begin
    unique casez ({w_push,w_pop})
      2'b10: r_count <= r_count + 2'd1;
      2'b01: r_count <= r_count - 2'd1;
      default: r_count <= r_count;
    endcase
  end
end

// Payload has no reset; only registered occupancy makes it observable.
always_ff @(posedge I_CLK) begin
  if (w_pop && (r_count == 2'd2))
    r_head <= r_tail;
  else if (w_push && ((r_count == 2'd0) || w_pop))
    r_head <= I_PAYLOAD;

  if (w_push && (r_count == 2'd1) && !w_pop)
    r_tail <= I_PAYLOAD;
end

endmodule: INTRA_ELASTIC_BUFFER
