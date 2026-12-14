//------------------------------------------------------------------------------
// Description: Implements MC_PRED_OUTPUT_BUFFER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_PRED_OUTPUT_BUFFER #(
  parameter int  PARA_LANES    = 8,
  localparam int PARA_BANK_WD  = $clog2(PARA_LANES),
  localparam int PARA_COORD_WD = PARA_BANK_WD+2,
  localparam int PARA_DEPTH    = 16*PARA_LANES,
  localparam int PARA_ADDR_WD  = $clog2(PARA_DEPTH)
) (
  input                            I_CLK,
  input                            I_RESETN,
  input                            I_WR_EN,
  input        [PARA_COORD_WD-1:0] I_WR_X,
  input        [PARA_COORD_WD-1:0] I_WR_Y,
  input                            I_WR_DIR,
  input        [PARA_LANES*10-1:0] I_WR_DATA,
  input                            I_RD_EN,
  input        [PARA_COORD_WD-1:0] I_RD_ROW,
  input        [1:0]               I_RD_GROUP,
  output logic                     O_RD_VALID,
  output logic [PARA_LANES*10-1:0] O_RD_DATA
);

logic [PARA_BANK_WD-1:0]  w_start, r_start;
logic [PARA_ADDR_WD-1:0]  r_rd_addr;
logic [PARA_LANES*10-1:0] w_write, w_bank_data, w_ordered;
logic                     r_rd_valid;
assign w_start = PARA_BANK_WD'(I_WR_X)+PARA_BANK_WD'(I_WR_Y);

MC_DATA_ROTATOR #(.PARA_BANKS(PARA_LANES), .PARA_RIGHT(1'b1)) u_write (
  .I_SHIFT (w_start),
  .I_DATA  (I_WR_DATA),
  .O_DATA  (w_write)
);

for (genvar b = 0; b < PARA_LANES; b++) begin : GEN_BANK
  logic [PARA_BANK_WD-1:0]  w_k;
  logic [PARA_COORD_WD-1:0] w_y;
  logic [PARA_ADDR_WD-1:0]  w_addr;
  assign w_k    = PARA_BANK_WD'(b)-w_start;
  assign w_y    = I_WR_Y+(I_WR_DIR ? PARA_COORD_WD'(w_k) : '0);
  assign w_addr = {w_y, I_WR_X[PARA_COORD_WD-1:PARA_BANK_WD]};
  MC_MEMORY_BANK #(.PARA_DEPTH(PARA_DEPTH)) u_bank (
    .I_CLK     (I_CLK),
    .I_WR_EN   (I_WR_EN),
    .I_WR_ADDR (w_addr),
    .I_WR_DATA (w_write[b*10 +: 10]),
    .I_RD_ADDR (r_rd_addr),
    .O_RD_DATA (w_bank_data[b*10 +: 10])
  );
end

MC_DATA_ROTATOR #(.PARA_BANKS(PARA_LANES)) u_read (
  .I_SHIFT (r_start),
  .I_DATA  (w_bank_data),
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
    r_rd_addr <= {I_RD_ROW, I_RD_GROUP};
    r_start   <= PARA_BANK_WD'(I_RD_ROW);
  end
  if (r_rd_valid)
    O_RD_DATA <= w_ordered;
end

endmodule: MC_PRED_OUTPUT_BUFFER
