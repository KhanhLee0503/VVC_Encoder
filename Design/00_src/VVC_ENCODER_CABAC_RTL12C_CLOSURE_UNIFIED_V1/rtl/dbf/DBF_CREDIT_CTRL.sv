//-----------------------------------------------------------
// Description: Reserve one final FIFO slot at issue and release it at retire.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_CREDIT_CTRL #(
  parameter int PARA_DEPTH = 16,
  parameter int PARA_COUNT_WD = $clog2(PARA_DEPTH+1)
)(
  input I_CLK,
  input I_RST_N,
  input [PARA_COUNT_WD-1:0] I_OCCUPIED,
  input I_POP,
  input I_RESERVE,
  input I_RETIRE,
  output logic O_AVAILABLE,
  output logic [PARA_COUNT_WD-1:0] O_RESERVED,
  output logic O_ERROR
);
  localparam int PARA_USED_WD = PARA_COUNT_WD + 1;
  logic [PARA_COUNT_WD-1:0] r_reserved, w_reserved;
  logic [PARA_COUNT_WD:0] used;
  assign used = {1'b0,I_OCCUPIED} + {1'b0,r_reserved};
  assign O_AVAILABLE = I_RST_N && ((used < PARA_USED_WD'(PARA_DEPTH)) || I_POP);
  assign O_RESERVED = r_reserved;
  assign O_ERROR = (used > PARA_USED_WD'(PARA_DEPTH)) ||
                    (I_RESERVE && !O_AVAILABLE) || (I_RETIRE && r_reserved == 0);
  assign w_reserved = r_reserved + PARA_COUNT_WD'(I_RESERVE) - PARA_COUNT_WD'(I_RETIRE);
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_reserved <= '0;
    else
      r_reserved <= w_reserved;
  end
endmodule: DBF_CREDIT_CTRL
