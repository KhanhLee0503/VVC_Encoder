// Standalone HLS, no NAL header, emulation prevention, CABAC or AXI.
// RBSP_LAST marks the end of a HEADER transaction, not the end of a VCL NAL.
`timescale 1ns/1ps

module HLS_WRITER_TOP #(
  parameter int PARA_PIC_WIDTH  = 1920,
  parameter int PARA_PIC_HEIGHT = 1080,
  parameter int PARA_MTS_MODE   = 0
)(
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_START_VALID,
  output logic        O_START_READY,
  input        [1:0]  I_HEADER_KIND,
  input        [15:0] I_PICTURE_ID,
  input        [7:0]  I_POC_LSB,
  output logic        O_RBSP_VALID,
  input               I_RBSP_READY,
  output logic [7:0]  O_RBSP_DATA,
  output logic        O_RBSP_LAST,
  output logic [1:0]  O_HEADER_KIND,
  output logic [15:0] O_PICTURE_ID,
  output logic [4:0]  O_NAL_TYPE,
  output logic        O_HEADER_DONE_VALID,
  input               I_HEADER_DONE_READY,
  output logic        O_BUSY,
  output logic        O_ERROR
);

  logic [7:0]  w_index, w_poc;
  logic        w_desc_enable;
  logic [2:0]  w_table_valid;
  logic [2:0]  w_table_op [0:2];
  logic [31:0] w_table_value [0:2];
  logic [5:0]  w_table_width [0:2];
  logic [15:0] w_table_id [0:2];
  logic [1:0]  w_select;
  logic        w_desc_ready, w_code_valid, w_code_ready, w_code_error;
  logic [63:0] w_code_bits;
  logic [6:0]  w_code_length;
  logic [2:0]  w_code_op;
  logic        w_pack_error, w_ctrl_error;
  assign w_select = (O_HEADER_KIND >= 2) ? 2'd2 : O_HEADER_KIND;
  assign O_ERROR  = w_ctrl_error || w_pack_error;
  always_comb begin
    unique casez (O_HEADER_KIND)
      2'd0: O_NAL_TYPE = 5'd15;
      2'd1: O_NAL_TYPE = 5'd16;
      2'd2: O_NAL_TYPE = 5'd8;
      default: O_NAL_TYPE = 5'd0;
    endcase
  end
  HLS_MAIN_CONTROLLER #(
    .PARA_PIC_WIDTH  (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT (PARA_PIC_HEIGHT),
    .PARA_MTS_MODE   (PARA_MTS_MODE)
  ) u_controller (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_ABORT             (I_ABORT),
    .I_START_VALID       (I_START_VALID),
    .O_START_READY       (O_START_READY),
    .I_HEADER_KIND       (I_HEADER_KIND),
    .I_PICTURE_ID        (I_PICTURE_ID),
    .I_POC_LSB           (I_POC_LSB),
    .O_ACTIVE_KIND       (O_HEADER_KIND),
    .O_ACTIVE_PICTURE_ID (O_PICTURE_ID),
    .O_ACTIVE_POC_LSB    (w_poc),
    .O_INDEX             (w_index),
    .O_DESC_ENABLE       (w_desc_enable),
    .I_DESC_VALID        (w_table_valid[w_select]),
    .I_DESC_READY        (w_desc_ready),
    .I_DESC_OP           (w_table_op[w_select]),
    .I_DATAPATH_ERROR    (w_code_error || w_pack_error),
    .I_RBSP_VALID        (O_RBSP_VALID),
    .I_RBSP_READY        (I_RBSP_READY),
    .I_RBSP_LAST         (O_RBSP_LAST),
    .O_HEADER_DONE_VALID (O_HEADER_DONE_VALID),
    .I_HEADER_DONE_READY (I_HEADER_DONE_READY),
    .O_BUSY              (O_BUSY),
    .O_ERROR             (w_ctrl_error)
  );
  HLS_SPS_WRITER #(
    .PARA_PIC_WIDTH  (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT (PARA_PIC_HEIGHT),
    .PARA_MTS_MODE   (PARA_MTS_MODE)
  ) u_sps (
    .I_INDEX          (w_index),
    .O_DESC_VALID     (w_table_valid[0]),
    .O_DESC_OP        (w_table_op[0]),
    .O_DESC_VALUE     (w_table_value[0]),
    .O_DESC_WIDTH     (w_table_width[0]),
    .O_DESC_SYNTAX_ID (w_table_id[0])
  );
  HLS_PPS_WRITER #(
    .PARA_PIC_WIDTH  (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT (PARA_PIC_HEIGHT)
  ) u_pps (
    .I_INDEX          (w_index),
    .O_DESC_VALID     (w_table_valid[1]),
    .O_DESC_OP        (w_table_op[1]),
    .O_DESC_VALUE     (w_table_value[1]),
    .O_DESC_WIDTH     (w_table_width[1]),
    .O_DESC_SYNTAX_ID (w_table_id[1])
  );
  HLS_PH_SH_WRITER u_phsh (
    .I_INDEX          (w_index),
    .I_IS_IDR         (O_HEADER_KIND == 2),
    .I_POC_LSB        (w_poc),
    .O_DESC_VALID     (w_table_valid[2]),
    .O_DESC_OP        (w_table_op[2]),
    .O_DESC_VALUE     (w_table_value[2]),
    .O_DESC_WIDTH     (w_table_width[2]),
    .O_DESC_SYNTAX_ID (w_table_id[2])
  );
  HLS_CODEWORD_ENCODER u_codeword (
    .I_DESC_VALID     (w_desc_enable && w_table_valid[w_select]),
    .O_DESC_READY     (w_desc_ready),
    .I_DESC_OP        (w_table_op[w_select]),
    .I_DESC_VALUE     (w_table_value[w_select]),
    .I_DESC_WIDTH     (w_table_width[w_select]),
    .I_DESC_SYNTAX_ID (w_table_id[w_select]),
    .O_CODE_VALID     (w_code_valid),
    .I_CODE_READY     (w_code_ready),
    .O_CODE_BITS      (w_code_bits),
    .O_CODE_LENGTH    (w_code_length),
    .O_CODE_OP        (w_code_op),
    .O_CODE_SYNTAX_ID (),
    .O_ERROR          (w_code_error)
  );
  HLS_BIT_PACKER u_packer (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_ABORT       (I_ABORT || w_ctrl_error),
    .I_CODE_VALID  (w_code_valid),
    .O_CODE_READY  (w_code_ready),
    .I_CODE_BITS   (w_code_bits),
    .I_CODE_LENGTH (w_code_length),
    .I_CODE_OP     (w_code_op),
    .O_RBSP_VALID  (O_RBSP_VALID),
    .I_RBSP_READY  (I_RBSP_READY),
    .O_RBSP_DATA   (O_RBSP_DATA),
    .O_RBSP_LAST   (O_RBSP_LAST),
    .O_ERROR       (w_pack_error)
  );
endmodule
