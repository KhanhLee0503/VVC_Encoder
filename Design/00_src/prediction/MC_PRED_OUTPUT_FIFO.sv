//------------------------------------------------------------------------------
// Description: Implements MC_PRED_OUTPUT_FIFO for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_PRED_OUTPUT_FIFO #(
  parameter int PARA_DATA_WD = 95
) (
  input                           I_CLK,
  input                           I_RESETN,
  input                           I_PUSH,
  input        [PARA_DATA_WD-1:0] I_DATA,
  output logic                    O_VALID,
  input                           I_READY,
  output logic [PARA_DATA_WD-1:0] O_DATA,
  output logic [2:0]              O_COUNT
);

logic [PARA_DATA_WD-1:0] r_mem [0:3];
logic [1:0]              r_wr_ptr, r_rd_ptr;
logic                    w_pop;
assign O_VALID = (O_COUNT != 0);
assign O_DATA  = r_mem[r_rd_ptr];
assign w_pop   = O_VALID && I_READY;

always_ff @(posedge I_CLK) begin
  if (I_PUSH)
    r_mem[r_wr_ptr] <= I_DATA;
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_wr_ptr <= '0;
    r_rd_ptr <= '0;
    O_COUNT  <= '0;
  end
  else begin
    if (I_PUSH)
      r_wr_ptr <= r_wr_ptr+2'd1;
    if (w_pop)
      r_rd_ptr <= r_rd_ptr+2'd1;
    unique casez ({I_PUSH, w_pop})
      2'b10: O_COUNT <= O_COUNT+3'd1;
      2'b01: O_COUNT <= O_COUNT-3'd1;
      default: begin
      end
    endcase
  end
end
`ifndef SYNTHESIS
always @(posedge I_CLK) begin
  if (I_RESETN && I_PUSH) assert (O_COUNT < 3'd4 || w_pop) else $fatal(1,"FIFO overflow");
end
`endif
endmodule: MC_PRED_OUTPUT_FIFO
