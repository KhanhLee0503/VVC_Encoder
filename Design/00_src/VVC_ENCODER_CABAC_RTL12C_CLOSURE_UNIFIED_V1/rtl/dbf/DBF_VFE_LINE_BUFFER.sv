//-----------------------------------------------------------
// Description: Three synchronous read, synchronous write history banks.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_VFE_LINE_BUFFER
  import DBF_COMMON_PKG::*;
  import DBF_VFE_PKG::*;
(
  input I_CLK,
  input I_RD_EN,
  input [4:0] I_RD_ADDR,
  output logic [PARA_VFE_CP_WD-1:0] O_RD_DATA,
  input I_WR_EN,
  input [4:0] I_WR_ADDR,
  input [PARA_VFE_CP_WD-1:0] I_WR_DATA
);
  HISTORY_T [2:0] wr_data, rd_data;
  assign wr_data = I_WR_DATA;
  assign O_RD_DATA = rd_data;
  for (genvar b = 0; b < 3; b++) begin: GEN_BANK
    (* ram_style = "block" *) HISTORY_T r_mem [0:31];
    HISTORY_T r_rd;
    assign rd_data[b] = r_rd;
    always_ff @(posedge I_CLK) begin
      if (I_RD_EN)
        r_rd <= r_mem[I_RD_ADDR];
      if (I_WR_EN)
        r_mem[I_WR_ADDR] <= wr_data[b];
    end
  end
endmodule: DBF_VFE_LINE_BUFFER
