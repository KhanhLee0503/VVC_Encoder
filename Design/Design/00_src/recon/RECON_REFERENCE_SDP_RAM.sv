//-----------------------------------------------------------
// Description: Common-clock, one-edge 64-bit reconstruction RAM.
// Four 16-bit sample enables map to eight 9-bit XPM byte enables.
// No read-modify-write, output pipeline, or memory reset.
//-----------------------------------------------------------
`timescale 1ns/1ps

module RECON_REFERENCE_SDP_RAM #(
  parameter integer PARA_ADDR_WD = 12,
  parameter PARA_MEMORY_PRIMITIVE = "block"
)(
  input                       I_CLK,
  input                       I_WR_EN,
  input  [PARA_ADDR_WD-1:0]   I_WR_ADDR,
  input  [63:0]               I_WR_DATA,
  input  [3:0]                I_WR_SAMPLE_EN,
  input                       I_RD_EN,
  input  [PARA_ADDR_WD-1:0]   I_RD_ADDR,
  output logic [63:0]         O_RD_DATA
);
  logic [71:0] w_din, w_dout;
  logic [7:0] w_we;
  logic w_wr_en;

  assign w_wr_en = I_WR_EN && (|I_WR_SAMPLE_EN);
  for (genvar g = 0; g < 4; g++) begin : gen_sample
    assign w_din[g*18 +: 18] = {2'b00, I_WR_DATA[g*16 +: 16]};
    assign w_we[g*2 +: 2] = {2{I_WR_SAMPLE_EN[g] && I_WR_EN}};
    assign O_RD_DATA[g*16 +: 16] = w_dout[g*18 +: 16];
  end

  // READ_FIRST is required even for partial writes to the addressed word.
  // XPM maps abstract 9-bit groups onto physical parity-interleaved lanes.
  // Vendor simulation and mapped collision checks remain qualification gates.
  xpm_memory_sdpram #(
    .ADDR_WIDTH_A(PARA_ADDR_WD),
    .ADDR_WIDTH_B(PARA_ADDR_WD),
    .AUTO_SLEEP_TIME(0),
    .BYTE_WRITE_WIDTH_A(9),
    .CASCADE_HEIGHT(0),
    .CLOCKING_MODE("common_clock"),
    .ECC_MODE("no_ecc"),
    .MEMORY_INIT_FILE("none"),
    .MEMORY_INIT_PARAM("0"),
    .MEMORY_OPTIMIZATION("true"),
    .MEMORY_PRIMITIVE(PARA_MEMORY_PRIMITIVE),
    .MEMORY_SIZE((1 << PARA_ADDR_WD)*72),
    .MESSAGE_CONTROL(0),
    .READ_DATA_WIDTH_B(72),
    .READ_LATENCY_B(1),
    .READ_RESET_VALUE_B("0"),
    .RST_MODE_B("SYNC"),
    .SIM_ASSERT_CHK(1),
    .USE_MEM_INIT(0),
    .WAKEUP_TIME("disable_sleep"),
    .WRITE_DATA_WIDTH_A(72),
    .WRITE_MODE_B("read_first")
  ) u_xpm (
    .clka(I_CLK), .clkb(I_CLK),
    .ena(w_wr_en), .wea(w_we), .addra(I_WR_ADDR), .dina(w_din),
    .enb(I_RD_EN), .addrb(I_RD_ADDR), .doutb(w_dout),
    .regceb(1'b1), .rstb(1'b0), .sleep(1'b0),
    .injectsbiterra(1'b0), .injectdbiterra(1'b0),
    .sbiterrb(), .dbiterrb()
  );
endmodule: RECON_REFERENCE_SDP_RAM
