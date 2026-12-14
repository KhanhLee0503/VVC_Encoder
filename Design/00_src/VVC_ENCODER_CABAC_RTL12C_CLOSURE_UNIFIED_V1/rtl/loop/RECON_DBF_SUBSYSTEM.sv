//-----------------------------------------------------------
// Description: Connect sealed Recon banks and committed metadata to the
// existing full-HD DBF, writeback adapter and two-surface reference manager.
// CTUs are serialized; the enclosing scheduler owns upstream picture/CTU setup.
//-----------------------------------------------------------
`timescale 1ns/1ps
module RECON_DBF_SUBSYSTEM #(
  parameter logic [31:0] PARA_BASE0 = 32'h00000000,
  parameter logic [31:0] PARA_BASE1 = 32'h00800000
)(
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_FATAL,
  input                          I_PICTURE_VALID,
  output logic                   O_PICTURE_READY,
  input          [15:0]          I_PICTURE_ID,
  input                          I_PICTURE_IS_I,
  input                          I_READS_IDLE,
  output logic                   O_PICTURE_DONE_VALID,
  input                          I_PICTURE_DONE_READY,
  input                          I_CTU_START,
  input          [8:0]           I_CTU_ID,
  output logic                   O_CTU_ALLOW,
  output logic   [8:0]           O_EXPECT_CTU,
  output logic                   O_CTU_DONE,
  input                          I_CU_VALID,
  input          [119:0]         I_CU_INFO,
  input                          I_DESC_VALID,
  output logic                   O_DESC_READY,
  input                          I_DESC_BANK,
  input          [8:0]           I_DESC_CTU,
  input          [7:0]           I_DESC_FRAME,
  input          [12:0]          I_DESC_X, I_DESC_Y,
  input          [7:0]           I_DESC_WIDTH, I_DESC_HEIGHT,
  output logic                   O_RAM_RD_EN,
  output logic   [1:0]           O_RAM_COMP,
  output logic   [11:0]          O_RAM_ADDR,
  input                          I_RAM_VALID,
  input          [63:0]          I_RAM_DATA,
  input                          I_RAM_BANK,
  output logic                   O_RELEASE_VALID,
  input                          I_RELEASE_READY,
  output logic                   O_RELEASE_BANK,
  output logic   [8:0]           O_RELEASE_CTU,
  output logic   [7:0]           O_RELEASE_FRAME,
  output logic                   O_MEM_VALID,
  input                          I_MEM_READY,
  output logic   [31:0]          O_MEM_ADDR,
  output logic   [63:0]          O_MEM_DATA,
  input                          I_MEM_RSP_VALID,
  output logic                   O_MEM_RSP_READY,
  input                          I_MEM_RSP_OK,
  output logic                   O_REF_VALID,
  output logic   [15:0]          O_REF_ID,
  output logic   [31:0]          O_REF_BASE_Y, O_REF_BASE_CB, O_REF_BASE_CR,
  output logic                   O_ACTIVE,
  output logic                   O_ACTIVE_IS_I,
  output logic   [15:0]          O_ACTIVE_ID,
  output logic   [31:0]          O_WRITE_BASE,
  output logic   [17:0]          O_FINAL_BLOCKS,
  output logic   [7:0]           O_DBF_ERROR_CODE,
  output logic                   O_ERROR
);
  logic r_ctu_active, r_error;
  logic [8:0] r_ctu;
  logic w_manager_error, w_loader_error, w_map_error, w_dbuf_error, w_writer_error, w_fault;
  logic w_pic_start, w_pic_ready, w_pic_done, w_pic_done_ready, w_pic_release, w_pic_release_ready;
  logic w_map_complete, w_map_busy, w_cell_valid;
  logic [7:0] w_cell, w_cu_id;
  logic [64:0] w_meta;
  logic w_begin, w_begin_ready, w_sample, w_sample_ready, w_meta_valid, w_meta_ready;
  logic w_seal, w_seal_ready, w_process_done, w_process_ready;
  logic [7:0] w_process_id, w_dbuf_ctu;
  logic [10:0] w_sample_addr;
  logic [159:0] w_sample_data, w_wr_data;
  logic w_wr_valid, w_wr_ready, w_ack_valid, w_ack_ready, w_ack_ok, w_writer_idle;
  logic [3:0] w_wr_tag, w_ack_tag;
  logic [15:0] w_wr_pic, w_ack_pic;
  logic [17:0] w_wr_addr;
  logic w_desc_ready, w_loader_done;
  assign O_EXPECT_CTU = r_ctu;
  assign w_fault = I_FATAL || r_error || w_map_error || w_loader_error || w_dbuf_error || w_writer_error;
  assign O_ERROR = w_fault || w_manager_error;
  assign O_CTU_ALLOW = O_ACTIVE && !r_ctu_active && r_ctu < 9'd135 && !O_ERROR;
  assign O_CTU_DONE = w_loader_done && !O_ERROR;
  assign O_DESC_READY = w_desc_ready && r_ctu_active && !O_ERROR;
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_ctu_active <= 1'b0;
      r_error <= 1'b0;
      r_ctu <= '0;
    end else if (!r_error) begin
      if (I_PICTURE_VALID && O_PICTURE_READY) begin
        r_ctu <= '0;
        r_ctu_active <= 1'b0;
      end
      if (I_CTU_START) begin
        if (!O_CTU_ALLOW || I_CTU_ID != r_ctu) r_error <= 1'b1;
        else r_ctu_active <= 1'b1;
      end
      if (O_CTU_DONE) begin
        if (!r_ctu_active) r_error <= 1'b1;
        else begin r_ctu_active <= 1'b0; r_ctu <= r_ctu + 9'd1; end
      end
      if ((I_CU_VALID && !r_ctu_active) ||
          (I_DESC_VALID && (!r_ctu_active || (!w_map_complete && !w_map_busy)))) r_error <= 1'b1;
    end
  end
  REFERENCE_PICTURE_MANAGER #(.PARA_BASE0(PARA_BASE0),
    .PARA_BASE1                                (PARA_BASE1)) u_manager (
    .I_CLK                                     (I_CLK),
    .I_RESETN                                  (I_RESETN),
    .I_PICTURE_VALID                           (I_PICTURE_VALID),
    .O_PICTURE_READY                           (O_PICTURE_READY),
    .I_PICTURE_ID                              (I_PICTURE_ID),
    .I_PICTURE_IS_I                            (I_PICTURE_IS_I),
    .O_DBF_PICTURE_VALID                       (w_pic_start),
    .I_DBF_PICTURE_READY                       (w_pic_ready),
    .I_DBF_DONE_VALID                          (w_pic_done),
    .O_DBF_DONE_READY                          (w_pic_done_ready),
    .O_DBF_RELEASE_VALID                       (w_pic_release),
    .I_DBF_RELEASE_READY                       (w_pic_release_ready),
    .I_READS_IDLE                              (I_READS_IDLE),
    .I_WRITES_IDLE                             (w_writer_idle),
    .I_ALL_CTUS_DONE                           (r_ctu == 9'd135 && !r_ctu_active && O_FINAL_BLOCKS == 18'd194400),
    .I_ERROR                                   (w_fault),
    .O_PICTURE_DONE_VALID                      (O_PICTURE_DONE_VALID),
    .I_PICTURE_DONE_READY                      (I_PICTURE_DONE_READY),
    .O_ACTIVE                                  (O_ACTIVE),
    .O_ACTIVE_IS_I                             (O_ACTIVE_IS_I),
    .O_ACTIVE_ID                               (O_ACTIVE_ID),
    .O_WRITE_BASE                              (O_WRITE_BASE),
    .O_REF_VALID                               (O_REF_VALID),
    .O_REF_ID                                  (O_REF_ID),
    .O_REF_BASE_Y                              (O_REF_BASE_Y),
    .O_REF_BASE_CB                             (O_REF_BASE_CB),
    .O_REF_BASE_CR                             (O_REF_BASE_CR),
    .O_ERROR                                   (w_manager_error)
  );
  DBF_CU_MAP_COLLECTOR u_map (
    .I_CLK                                     (I_CLK),
    .I_RESETN                                  (I_RESETN),
    .I_CLEAR                                   (I_PICTURE_VALID && O_PICTURE_READY),
    .I_CTU_START                               (I_CTU_START),
    .I_CTU_ID                                  (I_CTU_ID),
    .I_CU_VALID                                (I_CU_VALID),
    .I_CU_INFO                                 (I_CU_INFO),
    .I_CELL                                    (w_cell),
    .O_CELL_VALID                              (w_cell_valid),
    .O_CU_ID                                   (w_cu_id),
    .O_META                                    (w_meta),
    .O_COMPLETE                                (w_map_complete),
    .O_BUSY                                    (w_map_busy),
    .O_ERROR                                   (w_map_error)
  );
  RECON_DBF_LOAD_BRIDGE u_loader (
    .I_CLK                                     (I_CLK),
    .I_RESETN                                  (I_RESETN),
    .I_DESC_VALID                              (I_DESC_VALID && r_ctu_active && !O_ERROR),
    .O_DESC_READY                              (w_desc_ready),
    .I_DESC_BANK                               (I_DESC_BANK),
    .I_DESC_CTU                                (I_DESC_CTU),
    .I_DESC_FRAME                              (I_DESC_FRAME),
    .I_DESC_X                                  (I_DESC_X),
    .I_DESC_Y                                  (I_DESC_Y),
    .I_DESC_WIDTH                              (I_DESC_WIDTH),
    .I_DESC_HEIGHT                             (I_DESC_HEIGHT),
    .I_EXPECT_FRAME                            (O_ACTIVE_ID[7:0]),
    .I_EXPECT_CTU                              (r_ctu),
    .I_MAP_COMPLETE                            (w_map_complete),
    .O_RAM_RD_EN                               (O_RAM_RD_EN),
    .O_RAM_COMP                                (O_RAM_COMP),
    .O_RAM_ADDR                                (O_RAM_ADDR),
    .I_RAM_VALID                               (I_RAM_VALID),
    .I_RAM_DATA                                (I_RAM_DATA),
    .I_RAM_BANK                                (I_RAM_BANK),
    .O_RELEASE_VALID                           (O_RELEASE_VALID),
    .I_RELEASE_READY                           (I_RELEASE_READY),
    .O_RELEASE_BANK                            (O_RELEASE_BANK),
    .O_RELEASE_CTU                             (O_RELEASE_CTU),
    .O_RELEASE_FRAME                           (O_RELEASE_FRAME),
    .O_DBF_BEGIN                               (w_begin),
    .I_DBF_BEGIN_READY                         (w_begin_ready),
    .O_DBF_CTU                                 (w_dbuf_ctu),
    .O_SAMPLE_VALID                            (w_sample),
    .I_SAMPLE_READY                            (w_sample_ready),
    .O_SAMPLE_ADDR                             (w_sample_addr),
    .O_SAMPLE_DATA                             (w_sample_data),
    .O_META_VALID                              (w_meta_valid),
    .I_META_READY                              (w_meta_ready),
    .O_META_CELL                               (w_cell),
    .I_META_CELL_VALID                         (w_cell_valid),
    .O_SEAL_VALID                              (w_seal),
    .I_SEAL_READY                              (w_seal_ready),
    .I_PROCESS_DONE_VALID                      (w_process_done),
    .I_PROCESS_DONE_ID                         (w_process_id),
    .O_PROCESS_DONE_READY                      (w_process_ready),
    .O_CTU_DONE                                (w_loader_done),
    .O_ERROR                                   (w_loader_error)
  );
  DBF_TOP u_dbf (
    .I_CLK                                     (I_CLK),
    .I_RST_N                                   (I_RESETN),
    .I_PICTURE_VALID                           (w_pic_start),
    .O_PICTURE_READY                           (w_pic_ready),
    .I_PICTURE_ID                              (I_PICTURE_ID),
    .I_DBF_ENABLE                              (1'b1),
    .I_BETA_OFFSETS                            (15'd0),
    .I_TC_OFFSETS                              (15'd0),
    .I_CTU_BEGIN_VALID                         (w_begin),
    .O_CTU_BEGIN_READY                         (w_begin_ready),
    .I_CTU_ID                                  (w_dbuf_ctu),
    .I_SAMPLE_VALID                            (w_sample),
    .O_SAMPLE_READY                            (w_sample_ready),
    .I_SAMPLE_ADDR                             (w_sample_addr),
    .I_SAMPLE_DATA                             (w_sample_data),
    .I_META_VALID                              (w_meta_valid),
    .O_META_READY                              (w_meta_ready),
    .I_META_CELL                               (w_cell),
    .I_META_CU_ID                              (w_cu_id),
    .I_META_DATA                               (w_meta),
    .I_CTU_SEAL_VALID                          (w_seal),
    .O_CTU_SEAL_READY                          (w_seal_ready),
    .O_CTU_PROCESS_DONE_VALID                  (w_process_done),
    .I_CTU_PROCESS_DONE_READY                  (w_process_ready),
    .O_CTU_PROCESS_DONE_ID                     (w_process_id),
    .O_CTU_DBF_FINAL_DONE                      (),
    .O_WR_VALID                                (w_wr_valid),
    .I_WR_READY                                (w_wr_ready),
    .O_WR_TAG                                  (w_wr_tag),
    .O_WR_PICTURE_ID                           (w_wr_pic),
    .O_WR_ADDR                                 (w_wr_addr),
    .O_WR_DATA                                 (w_wr_data),
    .I_ACK_VALID                               (w_ack_valid),
    .O_ACK_READY                               (w_ack_ready),
    .I_ACK_TAG                                 (w_ack_tag),
    .I_ACK_PICTURE_ID                          (w_ack_pic),
    .I_ACK_OK                                  (w_ack_ok),
    .I_QUERY_ADDR                              (18'd0),
    .O_QUERY_VALID                             (),
    .I_SAO_CTU_ID                              (8'd0),
    .O_SAO_REGION_READY                        (),
    .O_PICTURE_DONE_VALID                      (w_pic_done),
    .I_PICTURE_DONE_READY                      (w_pic_done_ready),
    .I_PICTURE_RELEASE_VALID                   (w_pic_release),
    .O_PICTURE_RELEASE_READY                   (w_pic_release_ready),
    .I_ABORT_VALID                             (1'b0),
    .O_ABORT_READY                             (),
    .O_ABORT_DONE_VALID                        (),
    .I_ABORT_DONE_READY                        (1'b1),
    .O_ERROR                                   (w_dbuf_error),
    .O_ERROR_CODE                              (O_DBF_ERROR_CODE),
    .O_FINAL_BLOCKS                            (O_FINAL_BLOCKS),
    .O_CYCLES                                  (),
    .O_HFE_ISSUES                              (),
    .O_HFE_COMMITS                             (),
    .O_VFE_ISSUES                              (),
    .O_VFE_COMMITS                             (),
    .O_HFE_SAVES                               (),
    .O_HFE_RESTORES                            (),
    .O_VFE_SAVES                               (),
    .O_VFE_RESTORES                            (),
    .O_SESSIONS                                (),
    .O_HFE_ROWS                                (),
    .O_HFE_CREDIT_STALLS                       (),
    .O_VFE_CREDIT_STALLS                       (),
    .O_VFE_HAZARD_STALLS                       (),
    .O_OVERLAP                                 ()
  );
  DBF_REFERENCE_WRITEBACK u_writeback (
    .I_CLK                                     (I_CLK),
    .I_RESETN                                  (I_RESETN),
    .I_FRAME_BASE                              (O_WRITE_BASE),
    .I_WR_VALID                                (w_wr_valid),
    .O_WR_READY                                (w_wr_ready),
    .I_WR_TAG                                  (w_wr_tag),
    .I_WR_PICTURE_ID                           (w_wr_pic),
    .I_WR_ADDR                                 (w_wr_addr),
    .I_WR_DATA                                 (w_wr_data),
    .O_MEM_VALID                               (O_MEM_VALID),
    .I_MEM_READY                               (I_MEM_READY),
    .O_MEM_ADDR                                (O_MEM_ADDR),
    .O_MEM_DATA                                (O_MEM_DATA),
    .I_MEM_RSP_VALID                           (I_MEM_RSP_VALID),
    .O_MEM_RSP_READY                           (O_MEM_RSP_READY),
    .I_MEM_RSP_OK                              (I_MEM_RSP_OK),
    .O_ACK_VALID                               (w_ack_valid),
    .I_ACK_READY                               (w_ack_ready),
    .O_ACK_TAG                                 (w_ack_tag),
    .O_ACK_PICTURE_ID                          (w_ack_pic),
    .O_ACK_OK                                  (w_ack_ok),
    .O_IDLE                                    (w_writer_idle),
    .O_ERROR                                   (w_writer_error)
  );
endmodule: RECON_DBF_SUBSYSTEM
