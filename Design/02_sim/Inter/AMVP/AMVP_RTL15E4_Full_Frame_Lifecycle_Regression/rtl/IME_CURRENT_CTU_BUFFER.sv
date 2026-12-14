//-----------------------------------------------------------
// Description: This buffer stores a complete original luma
// CTU of 128x128 ten-bit pixels in four 512x80-bit logical
// banks. The CTU input engine writes eight adjacent pixels
// per word. A synchronous read supplies four adjacent groups
// (32 pixels) per clock, rotated to the selected CU position.
// The caller uses the first CU_W pixels of the returned bus.
// Contents are not reset to preserve FPGA block-RAM inference.
// Reading and writing simultaneously is forbidden by the owner.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_CURRENT_CTU_BUFFER #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                                   I_CLK,
  input                                   I_RESETN,
  input                                   I_WRITE_REQ,
  input        [6:0]                      I_WRITE_X,
  input        [6:0]                      I_WRITE_Y,
  input        [8*PARA_PIXEL_WD-1:0]     I_WRITE_DATA,
  input                                   I_READ_REQ,
  input        [6:0]                      I_READ_X,
  input        [6:0]                      I_READ_Y,
  output logic                            O_READ_VALID,
  output logic [32*PARA_PIXEL_WD-1:0]    O_READ_ROW_DATA
);

localparam int unsigned PARA_BANK_DEPTH = 512;
localparam int unsigned PARA_WORD_WD    = 8*PARA_PIXEL_WD;

logic [PARA_WORD_WD-1:0] r_bank_data [0:3];
logic [1:0]              r_base_bank;
logic                    r_read_valid;
logic [1:0]              w_write_bank;
logic [8:0]              w_write_address;
logic [8:0]              w_read_address [0:3];
logic [3:0]              w_base_group;
logic [4:0]              w_group_index [0:3];
logic [1:0]              w_group_delta [0:3];
logic [32*PARA_PIXEL_WD-1:0] w_rotated_pixels;

assign w_write_bank    = I_WRITE_X[4:3];
assign w_write_address = {I_WRITE_Y, I_WRITE_X[6:5]};
assign w_base_group    = I_READ_X[6:3];

// Each physical bank reads the eight-pixel group belonging
// to its bank index. The four outputs are then reordered.
always_comb begin
  for (int bank = 0; bank < 4; bank++) begin
    w_group_delta[bank] = 2'(bank) - w_base_group[1:0];
    w_group_index[bank] = {1'b0, w_base_group} + {3'b000, w_group_delta[bank]};
    if (w_group_index[bank] < 5'd16)
      w_read_address[bank] = {I_READ_Y, w_group_index[bank][3:2]};
    else
      w_read_address[bank] = {I_READ_Y, 2'b00};
  end
end

generate
  for (genvar bank = 0; bank < 4; bank++) begin : GEN_CTU_BANKS
    logic [PARA_WORD_WD-1:0] r_memory [0:PARA_BANK_DEPTH-1];

    always_ff @(posedge I_CLK) begin
      if (I_WRITE_REQ && (w_write_bank == 2'(bank)))
        r_memory[w_write_address] <= I_WRITE_DATA;
      if (I_READ_REQ)
        r_bank_data[bank] <= r_memory[w_read_address[bank]];
    end
  end
endgenerate

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_read_valid <= 1'b0;
    r_base_bank <= '0;
  end
  else begin
    r_read_valid <= I_READ_REQ;
    if (I_READ_REQ)
      r_base_bank <= w_base_group[1:0];
  end
end

always_comb begin
  w_rotated_pixels = '0;
  for (int group = 0; group < 4; group++) begin
    w_rotated_pixels[group*PARA_WORD_WD +: PARA_WORD_WD] =
      r_bank_data[2'(r_base_bank + 2'(group))];
  end
end

assign O_READ_VALID    = r_read_valid;
assign O_READ_ROW_DATA = w_rotated_pixels;

endmodule: IME_CURRENT_CTU_BUFFER
