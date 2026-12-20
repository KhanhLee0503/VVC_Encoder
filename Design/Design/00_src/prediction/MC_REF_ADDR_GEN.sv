//------------------------------------------------------------------------------
// Description: Implements MC_REF_ADDR_GEN for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_REF_ADDR_GEN #(
  parameter  int PARA_BANKS    = 16,
  localparam int PARA_BANK_WD  = $clog2(PARA_BANKS),
  localparam int PARA_COORD_WD = $clog2(5*PARA_BANKS/2-1),
  localparam int PARA_ADDR_WD  = $clog2(3*(5*PARA_BANKS/2-1))
) (
  input        [PARA_COORD_WD-1:0]           I_RD_X,
  input        [PARA_COORD_WD-1:0]           I_RD_Y,
  input                                      I_RD_DIR,
  input                                      I_RD_BYPASS,
  output logic [PARA_BANK_WD-1:0]            O_START,
  output logic [PARA_BANKS-1:0]              O_ENABLE,
  output logic [PARA_BANKS*PARA_ADDR_WD-1:0] O_ADDR
);

logic [PARA_ADDR_WD-1:0] w_base;
assign O_START = PARA_BANK_WD'(I_RD_X) + PARA_BANK_WD'(I_RD_Y);
assign w_base  = (PARA_ADDR_WD'(I_RD_Y)<<1)+PARA_ADDR_WD'(I_RD_Y)+
                (PARA_ADDR_WD'(I_RD_X)>>PARA_BANK_WD);

for (genvar b = 0; b < PARA_BANKS; b++) begin : GEN_ADDR
  logic [PARA_BANK_WD-1:0] w_k;
  logic [PARA_BANK_WD:0]   w_carry;
  logic [PARA_ADDR_WD-1:0] w_addr;
  assign w_k                                    = PARA_BANK_WD'(b)-O_START;
  assign w_carry                                = {1'b0, I_RD_X[PARA_BANK_WD-1:0]}+{1'b0, w_k};
  assign w_addr                                 = I_RD_DIR ?
    w_base+(PARA_ADDR_WD'(w_k)<<1)+PARA_ADDR_WD'(w_k) :
    w_base+PARA_ADDR_WD'(w_carry[PARA_BANK_WD]);
  assign O_ENABLE[b]                            = (int'(w_k) < (I_RD_BYPASS ? PARA_BANKS/2 : PARA_BANKS-1));
  assign O_ADDR[b*PARA_ADDR_WD +: PARA_ADDR_WD] = O_ENABLE[b] ? w_addr : '0;
end

endmodule: MC_REF_ADDR_GEN
