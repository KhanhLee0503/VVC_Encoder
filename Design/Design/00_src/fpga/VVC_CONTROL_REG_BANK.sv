// FPGA-04B ABI 1.0. All offsets are local byte addresses.
`timescale 1ns/1ps
module VVC_CONTROL_REG_BANK (
  input                 I_CLK,
  input                 I_RESETN,
  input                 I_WR_VALID,
  input        [15:0]   I_WR_ADDR,
  input        [31:0]   I_WR_DATA,
  input        [3:0]    I_WR_STRB,
  output logic          O_WR_ERROR,
  input        [15:0]   I_RD_ADDR,
  output logic [31:0]   O_RD_DATA,
  output logic          O_RD_ERROR,
  input                 I_CFG_WRITABLE,
  input                 I_RELEASE_CFG_WRITABLE,
  input                 I_START_ALLOWED,
  input                 I_RELEASE_ALLOWED,
  input                 I_ABORT_ALLOWED,
  output logic [15:0]   O_CONFIG_ID,
  output logic          O_CONFIG_IS_I,
  output logic          O_CONFIG_RELEASE_SLOT,
  output logic          O_CMD_START,
  output logic          O_CMD_RELEASE,
  output logic          O_CMD_ABORT,
  input        [15:0]   I_STATUS,
  input        [15:0]   I_ERROR_CODE,
  input        [63:0]   I_DESC_BASE,
  input        [31:0]   I_DESC_BYTES,
  input        [31:0]   I_DESC_NALS,
  input        [15:0]   I_DESC_ID,
  input                 I_DESC_SLOT,
  input        [1:0]    I_OWNED_SLOTS,
  input        [31:0]   I_REFERENCE_BASE,
  input        [31:0]   I_PICTURE_CYCLES,
  input        [8:0]    I_COMPLETED_CTUS,
  input        [9:0]    I_SUBSYSTEM_ERRORS
);
  localparam logic [15:0] PARA_IP_VERSION       = 16'h0000;
  localparam logic [15:0] PARA_CONTROL          = 16'h0004;
  localparam logic [15:0] PARA_STATUS           = 16'h0008;
  localparam logic [15:0] PARA_ERROR_CODE       = 16'h000c;
  localparam logic [15:0] PARA_PICTURE_ID       = 16'h0010;
  localparam logic [15:0] PARA_PICTURE_TYPE     = 16'h0014;
  localparam logic [15:0] PARA_DESC_BASE_LO     = 16'h0018;
  localparam logic [15:0] PARA_DESC_BASE_HI     = 16'h001c;
  localparam logic [15:0] PARA_DESC_BYTE_COUNT  = 16'h0020;
  localparam logic [15:0] PARA_DESC_NAL_COUNT   = 16'h0024;
  localparam logic [15:0] PARA_DESC_PICTURE_ID  = 16'h0028;
  localparam logic [15:0] PARA_DESC_SLOT        = 16'h002c;
  localparam logic [15:0] PARA_RELEASE_SLOT     = 16'h0030;
  localparam logic [15:0] PARA_OWNED_SLOTS      = 16'h0034;
  localparam logic [15:0] PARA_REFERENCE_BASE  = 16'h0038;
  localparam logic [15:0] PARA_PICTURE_CYCLES   = 16'h003c;
  localparam logic [15:0] PARA_COMPLETED_CTUS   = 16'h0040;
  localparam logic [15:0] PARA_SUBSYSTEM_ERRORS = 16'h0044;
  logic [15:0] r_config_id;
  logic r_config_is_i, r_config_release_slot;
  logic [31:0] w_mask, w_data;
  logic w_write_ok;

  assign O_CONFIG_ID = r_config_id;
  assign O_CONFIG_IS_I = r_config_is_i;
  assign O_CONFIG_RELEASE_SLOT = r_config_release_slot;
  assign w_mask = {{8{I_WR_STRB[3]}}, {8{I_WR_STRB[2]}},
                   {8{I_WR_STRB[1]}}, {8{I_WR_STRB[0]}}};
  assign w_data = I_WR_DATA & w_mask;

  // Exact addresses also enforce word alignment; no low-bit aliases.
  // A zero strobe is a no-op on mapped writable registers, even if locked.
  always_comb begin
    w_write_ok = 1'b0;
    case (I_WR_ADDR)
      PARA_CONTROL: begin
        case (w_data)
          32'd0: w_write_ok = 1'b1;
          32'd1: w_write_ok = I_START_ALLOWED;
          32'd2: w_write_ok = I_RELEASE_ALLOWED;
          32'd4: w_write_ok = I_ABORT_ALLOWED;
          default: w_write_ok = 1'b0;
        endcase
      end
      PARA_PICTURE_ID:
        w_write_ok = (I_WR_STRB == 4'd0) ||
                     (I_CFG_WRITABLE && (w_data[31:16] == 16'd0));
      PARA_PICTURE_TYPE:
        w_write_ok = (I_WR_STRB == 4'd0) ||
                     (I_CFG_WRITABLE && (w_data[31:1] == 31'd0));
      PARA_RELEASE_SLOT:
        w_write_ok = (I_WR_STRB == 4'd0) ||
                     (I_RELEASE_CFG_WRITABLE && (w_data[31:1] == 31'd0));
      default: w_write_ok = 1'b0;
    endcase
  end
  assign O_WR_ERROR = !w_write_ok;
  assign O_CMD_START = I_WR_VALID && w_write_ok &&
                       (I_WR_ADDR == PARA_CONTROL) && (w_data == 32'd1);
  assign O_CMD_RELEASE = I_WR_VALID && w_write_ok &&
                         (I_WR_ADDR == PARA_CONTROL) && (w_data == 32'd2);
  assign O_CMD_ABORT = I_WR_VALID && w_write_ok &&
                       (I_WR_ADDR == PARA_CONTROL) && (w_data == 32'd4);

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_config_id           <= '0;
      r_config_is_i         <= 1'b1;
      r_config_release_slot <= 1'b0;
    end else if (I_WR_VALID && w_write_ok) begin
      case (I_WR_ADDR)
        PARA_PICTURE_ID: begin
          if (I_WR_STRB[0]) r_config_id[7:0]  <= w_data[7:0];
          if (I_WR_STRB[1]) r_config_id[15:8] <= w_data[15:8];
        end
        PARA_PICTURE_TYPE: if (I_WR_STRB[0]) r_config_is_i <= w_data[0];
        PARA_RELEASE_SLOT: if (I_WR_STRB[0]) r_config_release_slot <= w_data[0];
        default: begin end
      endcase
    end
  end

  always_comb begin
    O_RD_DATA  = 32'd0;
    O_RD_ERROR = 1'b0;
    case (I_RD_ADDR)
      PARA_IP_VERSION:       O_RD_DATA = 32'h00010000;
      PARA_STATUS:           O_RD_DATA = {16'd0, I_STATUS};
      PARA_ERROR_CODE:       O_RD_DATA = {16'd0, I_ERROR_CODE};
      PARA_PICTURE_ID:       O_RD_DATA = {16'd0, r_config_id};
      PARA_PICTURE_TYPE:     O_RD_DATA = {31'd0, r_config_is_i};
      PARA_DESC_BASE_LO:     O_RD_DATA = I_DESC_BASE[31:0];
      PARA_DESC_BASE_HI:     O_RD_DATA = I_DESC_BASE[63:32];
      PARA_DESC_BYTE_COUNT:  O_RD_DATA = I_DESC_BYTES;
      PARA_DESC_NAL_COUNT:   O_RD_DATA = I_DESC_NALS;
      PARA_DESC_PICTURE_ID:  O_RD_DATA = {16'd0, I_DESC_ID};
      PARA_DESC_SLOT:        O_RD_DATA = {31'd0, I_DESC_SLOT};
      PARA_RELEASE_SLOT:     O_RD_DATA = {31'd0, r_config_release_slot};
      PARA_OWNED_SLOTS:      O_RD_DATA = {30'd0, I_OWNED_SLOTS};
      PARA_REFERENCE_BASE:   O_RD_DATA = I_REFERENCE_BASE;
      PARA_PICTURE_CYCLES:   O_RD_DATA = I_PICTURE_CYCLES;
      PARA_COMPLETED_CTUS:   O_RD_DATA = {23'd0, I_COMPLETED_CTUS};
      PARA_SUBSYSTEM_ERRORS: O_RD_DATA = {22'd0, I_SUBSYSTEM_ERRORS};
      default: O_RD_ERROR = 1'b1;
    endcase
  end
endmodule: VVC_CONTROL_REG_BANK
