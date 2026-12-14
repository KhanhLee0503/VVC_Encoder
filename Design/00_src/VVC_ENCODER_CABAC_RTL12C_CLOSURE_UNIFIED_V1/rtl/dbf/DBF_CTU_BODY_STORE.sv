//-----------------------------------------------------------
// Description: Single-CTU reconstructed sample store with synchronous read.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_CTU_BODY_STORE (
  input I_CLK,
  input I_WR_EN,
  input [10:0] I_WR_ADDR,
  input [159:0] I_WR_DATA,
  input I_RD_EN,
  input [10:0] I_RD_ADDR,
  output logic [159:0] O_RD_DATA
);
  (* ram_style = "block" *) logic [159:0] r_mem [0:1535];
  always_ff @(posedge I_CLK) begin
    if (I_WR_EN)
      r_mem[I_WR_ADDR] <= I_WR_DATA;
    if (I_RD_EN)
      O_RD_DATA <= r_mem[I_RD_ADDR];
  end
endmodule: DBF_CTU_BODY_STORE
