//------------------------------------------------------------------------------
// Description: Implements MC_REF_WINDOW_BUFFER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_REF_WINDOW_BUFFER #(
  parameter int  PARA_BANKS    = 16,
  localparam int PARA_BANK_WD  = $clog2(PARA_BANKS),
  localparam int PARA_COORD_WD = $clog2(5*PARA_BANKS/2-1),
  localparam int PARA_DEPTH    = 3*(5*PARA_BANKS/2-1),
  localparam int PARA_ADDR_WD  = $clog2(PARA_DEPTH)
) (
  input                                I_CLK,
  input                                I_RESETN,
  input                                I_WR_EN,
  input        [PARA_COORD_WD-1:0]     I_WR_ROW,
  input        [1:0]                   I_WR_GROUP,
  input        [PARA_BANKS-1:0]        I_WR_MASK,
  input        [PARA_BANKS*10-1:0]     I_WR_DATA,
  input                                I_RD_EN,
  input        [PARA_COORD_WD-1:0]     I_RD_X,
  input        [PARA_COORD_WD-1:0]     I_RD_Y,
  input                                I_RD_DIR,
  input                                I_RD_BYPASS,
  output logic                         O_RD_VALID,
  output logic [(PARA_BANKS-1)*10-1:0] O_RD_DATA
);

logic [PARA_ADDR_WD-1:0]            w_wr_addr;
logic [PARA_BANKS*10-1:0]           w_wr_data, w_bank_data, w_masked, w_ordered;
logic [PARA_BANKS-1:0]              w_wr_mask, w_rd_mask, r_rd_mask;
logic [PARA_BANK_WD-1:0]            w_start, r_start;
logic [PARA_BANKS*PARA_ADDR_WD-1:0] w_rd_addr, r_rd_addr;
logic                               r_rd_valid;

assign w_wr_addr = (PARA_ADDR_WD'(I_WR_ROW)<<1)+PARA_ADDR_WD'(I_WR_ROW)+PARA_ADDR_WD'(I_WR_GROUP);

MC_DATA_ROTATOR #(.PARA_BANKS(PARA_BANKS), .PARA_RIGHT(1'b1)) u_write (
  .I_SHIFT (I_WR_ROW[PARA_BANK_WD-1:0]),
  .I_DATA  (I_WR_DATA),
  .O_DATA  (w_wr_data)
);

MC_DATA_ROTATOR #(.PARA_BANKS(PARA_BANKS), .PARA_DATA_WD(1), .PARA_RIGHT(1'b1)) u_mask (
  .I_SHIFT (I_WR_ROW[PARA_BANK_WD-1:0]),
  .I_DATA  (I_WR_MASK),
  .O_DATA  (w_wr_mask)
);

MC_REF_ADDR_GEN #(.PARA_BANKS(PARA_BANKS)) u_addr (
  .I_RD_X      (I_RD_X),
  .I_RD_Y      (I_RD_Y),
  .I_RD_DIR    (I_RD_DIR),
  .I_RD_BYPASS (I_RD_BYPASS),
  .O_START     (w_start),
  .O_ENABLE    (w_rd_mask),
  .O_ADDR      (w_rd_addr)
);

for (genvar b = 0; b < PARA_BANKS; b++) begin : GEN_BANK
  MC_MEMORY_BANK #(.PARA_DEPTH(PARA_DEPTH)) u_bank (
    .I_CLK     (I_CLK),
    .I_WR_EN   (I_WR_EN && w_wr_mask[b]),
    .I_WR_ADDR (w_wr_addr),
    .I_WR_DATA (w_wr_data[b*10 +: 10]),
    .I_RD_ADDR (r_rd_addr[b*PARA_ADDR_WD +: PARA_ADDR_WD]),
    .O_RD_DATA (w_bank_data[b*10 +: 10])
  );
  assign w_masked[b*10 +: 10] = r_rd_mask[b] ? w_bank_data[b*10 +: 10] : 10'b0;
end

MC_DATA_ROTATOR #(.PARA_BANKS(PARA_BANKS)) u_read (
  .I_SHIFT (r_start),
  .I_DATA  (w_masked),
  .O_DATA  (w_ordered)
);

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_rd_valid <= 1'b0;
    O_RD_VALID <= 1'b0;
  end
  else begin
    r_rd_valid <= I_RD_EN;
    O_RD_VALID <= r_rd_valid;
  end
end

always_ff @(posedge I_CLK) begin
  if (I_RD_EN) begin
    r_rd_addr <= w_rd_addr;
    r_rd_mask <= w_rd_mask;
    r_start   <= w_start;
  end
  if (r_rd_valid)
    O_RD_DATA <= w_ordered[(PARA_BANKS-1)*10-1:0];
end

endmodule: MC_REF_WINDOW_BUFFER
