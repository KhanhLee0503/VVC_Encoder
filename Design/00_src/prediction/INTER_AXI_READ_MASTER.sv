//-----------------------------------------------------------
// Description: Translate logical reference reads into AXI4 read transactions.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F3: AXI4 master read-only adapter. Single clock.
// I_FLUSH_REQ is a coordinated logical cancellation request.
// It may be held until O_FLUSH_DONE, or pulsed for one clock;
// if pulsed, DONE is a one-cycle indication on successful drain.
// I_RESETN is a hard reset shared/coordinated with AXI fabric.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_AXI_READ_MASTER #(
  parameter int PARA_ADDR_WD = 32,
  parameter int PARA_DATA_WD = 256,
  parameter int PARA_ID_WD   = 4
)(
  input                           I_CLK, I_RESETN,
  input                           I_CFG_ALLOW, I_REQ_ALLOW,
  input                           I_CFG_VALID,
  output logic                    O_CFG_READY,
  input        [15:0]             I_CFG_PIC_ID,
  input        [PARA_ADDR_WD-1:0] I_CFG_BASE_Y, I_CFG_BASE_CB, I_CFG_BASE_CR,
  input        [31:0]             I_CFG_STRIDE_Y, I_CFG_STRIDE_CB, I_CFG_STRIDE_CR,
  output logic                    O_CFG_DONE_VALID,
  input                           I_CFG_DONE_READY,
  output logic                    O_CFG_DONE_ERROR, O_CFG_ACTIVE_VALID,
  output logic [15:0]             O_CFG_ACTIVE_PIC_ID,
  input                           I_REF_REQ_VALID,
  output logic                    O_REF_REQ_READY,
  input        [15:0]             I_REF_PIC_ID,
  input        [1:0]              I_REF_COMP_ID,
  input        [255:0]            I_REF_X,
  input        [15:0]             I_REF_Y, I_REF_MASK,
  output logic                    O_REF_RSP_VALID,
  input                           I_REF_RSP_READY,
  output logic [159:0]            O_REF_RSP_DATA,
  output logic                    O_REF_RSP_ERROR,
  output logic                    O_AXI_ARVALID,
  input                           I_AXI_ARREADY,
  output logic [PARA_ADDR_WD-1:0] O_AXI_ARADDR,
  output logic [PARA_ID_WD-1:0]   O_AXI_ARID,
  output logic [7:0]              O_AXI_ARLEN,
  output logic [2:0]              O_AXI_ARSIZE,
  output logic [1:0]              O_AXI_ARBURST,
  output logic                    O_AXI_ARLOCK,
  output logic [3:0]              O_AXI_ARCACHE,
  output logic [2:0]              O_AXI_ARPROT,
  output logic [3:0]              O_AXI_ARQOS,
  input                           I_AXI_RVALID,
  output logic                    O_AXI_RREADY,
  input        [PARA_DATA_WD-1:0] I_AXI_RDATA,
  input        [PARA_ID_WD-1:0]   I_AXI_RID,
  input        [1:0]              I_AXI_RRESP,
  input                           I_AXI_RLAST,
  input                           I_FLUSH_REQ,
  output logic                    O_FLUSH_DONE,
  output logic                    O_IDLE, O_BUSY, O_ERROR, O_FATAL,
  output logic [3:0]              O_ERROR_CODE
);

  logic                    r_live, r_flush;
  logic                    w_flush, w_admit, w_plan_idle, w_ctrl_idle;
  logic                    w_plan_valid,w_plan_ready,w_plan_error;
  logic [3:0]              w_plan_code;
  logic [1:0]              w_bursts,w_beats,w_buf_index;
  logic [PARA_ADDR_WD-1:0] w_addr0,w_addr1;
  logic [7:0]              w_len0,w_len1;
  logic [2:0]              w_size;
  logic [95:0]             w_plan_index,w_lane_index;
  logic [15:0]             w_plan_mask,w_lane_mask;
  logic                    w_buf_clear,w_buf_we;
  logic [159:0]            w_sample_data;

  assign w_flush      = r_flush || I_FLUSH_REQ;
  assign w_admit      = I_RESETN && !r_live && w_ctrl_idle && !w_flush && !I_AXI_RVALID;
  assign O_FLUSH_DONE = I_RESETN && r_flush && w_ctrl_idle && !O_FATAL && !I_AXI_RVALID;
  assign O_IDLE       = w_admit && w_plan_idle;
  assign O_BUSY       = I_RESETN && !O_IDLE;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin r_live <= 1'b0; r_flush <= 1'b0; end
    else begin
      if (I_FLUSH_REQ) r_flush <= 1'b1;
      else if (O_FLUSH_DONE) r_flush <= 1'b0;
      if (w_flush) r_live <= 1'b0;
      else if (I_REF_REQ_VALID && O_REF_REQ_READY) r_live <= 1'b1;
      else if (O_REF_RSP_VALID && I_REF_RSP_READY) r_live <= 1'b0;
    end
  end

  INTER_REF_READ_PLAN #(.PARA_ADDR_WD(PARA_ADDR_WD),.PARA_DATA_WD(PARA_DATA_WD)) U_PLAN (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_INVALIDATE        (w_flush),
    .I_CFG_ALLOW         (I_CFG_ALLOW && w_admit),
    .I_REQ_ALLOW         (I_REQ_ALLOW && w_admit),
    .I_CFG_VALID         (I_CFG_VALID),
    .O_CFG_READY         (O_CFG_READY),
    .I_CFG_PIC_ID        (I_CFG_PIC_ID),
    .I_CFG_BASE_Y        (I_CFG_BASE_Y),
    .I_CFG_BASE_CB       (I_CFG_BASE_CB),
    .I_CFG_BASE_CR       (I_CFG_BASE_CR),
    .I_CFG_STRIDE_Y      (I_CFG_STRIDE_Y),
    .I_CFG_STRIDE_CB     (I_CFG_STRIDE_CB),
    .I_CFG_STRIDE_CR     (I_CFG_STRIDE_CR),
    .O_CFG_DONE_VALID    (O_CFG_DONE_VALID),
    .I_CFG_DONE_READY    (I_CFG_DONE_READY),
    .O_CFG_DONE_ERROR    (O_CFG_DONE_ERROR),
    .O_CFG_ACTIVE_VALID  (O_CFG_ACTIVE_VALID),
    .O_CFG_ACTIVE_PIC_ID (O_CFG_ACTIVE_PIC_ID),
    .I_REF_REQ_VALID     (I_REF_REQ_VALID),
    .O_REF_REQ_READY     (O_REF_REQ_READY),
    .I_REF_PIC_ID        (I_REF_PIC_ID),
    .I_REF_COMP_ID       (I_REF_COMP_ID),
    .I_REF_X             (I_REF_X),
    .I_REF_Y             (I_REF_Y),
    .I_REF_MASK          (I_REF_MASK),
    .O_PLAN_VALID        (w_plan_valid),
    .I_PLAN_READY        (w_plan_ready),
    .O_PLAN_ERROR        (w_plan_error),
    .O_PLAN_ERROR_CODE   (w_plan_code),
    .O_PLAN_BURST_COUNT  (w_bursts),
    .O_PLAN_TOTAL_BEATS  (w_beats),
    .O_PLAN_ARADDR0      (w_addr0),
    .O_PLAN_ARADDR1      (w_addr1),
    .O_PLAN_ARLEN0       (w_len0),
    .O_PLAN_ARLEN1       (w_len1),
    .O_PLAN_ARSIZE       (w_size),
    .O_PLAN_LANE_INDEX   (w_plan_index),
    .O_PLAN_MASK         (w_plan_mask),
    .O_IDLE              (w_plan_idle)
  );
  INTER_AXI_READ_CTRL #(.PARA_ADDR_WD(PARA_ADDR_WD),.PARA_DATA_WD(PARA_DATA_WD),.PARA_ID_WD(PARA_ID_WD)) U_CTRL (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_FLUSH            (w_flush),
    .I_PLAN_VALID       (w_plan_valid),
    .O_PLAN_READY       (w_plan_ready),
    .I_PLAN_ERROR       (w_plan_error),
    .I_PLAN_ERROR_CODE  (w_plan_code),
    .I_PLAN_BURST_COUNT (w_bursts),
    .I_PLAN_TOTAL_BEATS (w_beats),
    .I_PLAN_ARADDR0     (w_addr0),
    .I_PLAN_ARADDR1     (w_addr1),
    .I_PLAN_ARLEN0      (w_len0),
    .I_PLAN_ARLEN1      (w_len1),
    .I_PLAN_ARSIZE      (w_size),
    .I_PLAN_LANE_INDEX  (w_plan_index),
    .I_PLAN_MASK        (w_plan_mask),
    .O_BUF_CLEAR        (w_buf_clear),
    .O_BUF_WE           (w_buf_we),
    .O_BUF_INDEX        (w_buf_index),
    .O_LANE_INDEX       (w_lane_index),
    .O_LANE_MASK        (w_lane_mask),
    .I_SAMPLE_DATA      (w_sample_data),
    .O_REF_RSP_VALID    (O_REF_RSP_VALID),
    .I_REF_RSP_READY    (I_REF_RSP_READY),
    .O_REF_RSP_DATA     (O_REF_RSP_DATA),
    .O_REF_RSP_ERROR    (O_REF_RSP_ERROR),
    .O_AXI_ARVALID      (O_AXI_ARVALID),
    .I_AXI_ARREADY      (I_AXI_ARREADY),
    .O_AXI_ARADDR       (O_AXI_ARADDR),
    .O_AXI_ARID         (O_AXI_ARID),
    .O_AXI_ARLEN        (O_AXI_ARLEN),
    .O_AXI_ARSIZE       (O_AXI_ARSIZE),
    .O_AXI_ARBURST      (O_AXI_ARBURST),
    .O_AXI_ARLOCK       (O_AXI_ARLOCK),
    .O_AXI_ARCACHE      (O_AXI_ARCACHE),
    .O_AXI_ARPROT       (O_AXI_ARPROT),
    .O_AXI_ARQOS        (O_AXI_ARQOS),
    .I_AXI_RVALID       (I_AXI_RVALID),
    .O_AXI_RREADY       (O_AXI_RREADY),
    .I_AXI_RID          (I_AXI_RID),
    .I_AXI_RRESP        (I_AXI_RRESP),
    .I_AXI_RLAST        (I_AXI_RLAST),
    .O_IDLE             (w_ctrl_idle),
    .O_ERROR            (O_ERROR),
    .O_FATAL            (O_FATAL),
    .O_ERROR_CODE       (O_ERROR_CODE)
  );
  INTER_AXI_RESPONSE_UNPACKER #(.PARA_DATA_WD(PARA_DATA_WD)) U_UNPACK (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_CLEAR       (w_buf_clear),
    .I_BEAT_WE     (w_buf_we),
    .I_BEAT_INDEX  (w_buf_index),
    .I_BEAT_DATA   (I_AXI_RDATA),
    .I_LANE_INDEX  (w_lane_index),
    .I_LANE_MASK   (w_lane_mask),
    .O_SAMPLE_DATA (w_sample_data)
  );
endmodule: INTER_AXI_READ_MASTER
