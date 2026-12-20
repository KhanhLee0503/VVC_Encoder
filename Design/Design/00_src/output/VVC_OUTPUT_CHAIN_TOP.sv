`timescale 1ns/1ps
// Independent sequence output chain. No pixel path or DDR controller IP.
module VVC_OUTPUT_CHAIN_TOP #(
  parameter int PARA_PIC_WIDTH  = 1920,
  parameter int PARA_PIC_HEIGHT = 1080,
  parameter int PARA_MTS_MODE   = 1,
  parameter bit PARA_PING_PONG  = 1'b0
)(
  input                I_CLK, I_RESETN,
  input                I_ABORT, I_SOURCE_ERROR,
  input                I_CFG_VALID,
  output logic         O_CFG_READY,
  input        [63:0]  I_CFG_BASE0, I_CFG_BASE1,
  input        [31:0]  I_CFG_CAPACITY,
  input                I_AU_VALID,
  output logic         O_AU_READY,
  input                I_AU_IS_I,
  input        [15:0]  I_AU_PICTURE_ID, I_AU_SLICE_ID,
  input        [7:0]   I_AU_POC_LSB,
  input                I_CABAC_SLICE_START, I_CABAC_BIN_ACCEPT,
  input        [1:0]   I_CABAC_BIN_MODE,
  input                I_CABAC_VALID,
  output logic         O_CABAC_READY,
  input        [7:0]   I_CABAC_DATA,
  input                I_CABAC_LAST,
  input        [15:0]  I_CABAC_BYTE_SLICE_ID,
  input                I_CABAC_SLICE_FINISHED, I_CABAC_SLICE_INVALID,
  output logic         O_TRACE_NAL_ACCEPT,
  output logic [7:0]   O_TRACE_NAL_DATA,
  output logic         O_TRACE_NAL_LAST, O_TRACE_AU_LAST,
  output logic [4:0]   O_TRACE_NAL_TYPE,
  output logic         O_TRACE_STATS_ACCEPT,
  output logic [31:0]  O_TRACE_BIN_COUNT, O_TRACE_PAYLOAD_BYTES,
  output logic         O_DESC_VALID,
  input                I_DESC_READY,
  output logic [63:0]  O_DESC_BASE,
  output logic [31:0]  O_DESC_BYTE_COUNT, O_DESC_NAL_COUNT,
  output logic [15:0]  O_DESC_PICTURE_ID,
  output logic         O_DESC_SLOT,
  input                I_RELEASE_VALID, I_RELEASE_SLOT,
  output logic         O_RELEASE_READY,
  output logic [1:0]   O_OWNED_SLOTS,
  output logic         O_BUFFER_FULL,
  output logic         O_BUSY, O_ERROR, O_QUIESCENT,
  output logic [3:0]   O_ERROR_CODE,
  output logic [6:0]   O_FIFO_LEVEL,
  output logic         O_AXI_AWVALID,
  input                I_AXI_AWREADY,
  output logic [63:0]  O_AXI_AWADDR,
  output logic [7:0]   O_AXI_AWLEN,
  output logic [2:0]   O_AXI_AWSIZE,
  output logic [1:0]   O_AXI_AWBURST,
  output logic         O_AXI_AWID, O_AXI_AWLOCK,
  output logic [3:0]   O_AXI_AWCACHE,
  output logic [2:0]   O_AXI_AWPROT,
  output logic [3:0]   O_AXI_AWQOS,
  output logic         O_AXI_WVALID,
  input                I_AXI_WREADY,
  output logic [127:0] O_AXI_WDATA,
  output logic [15:0]  O_AXI_WSTRB,
  output logic         O_AXI_WLAST,
  input                I_AXI_BVALID,
  output logic         O_AXI_BREADY,
  input        [1:0]   I_AXI_BRESP,
  input                I_AXI_BID
);

  typedef enum logic [2:0] {ST_IDLE, ST_NAL_START, ST_NAL_WAIT,
    ST_COMMIT, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic        r_first;
  logic [7:0]  r_next_poc, r_poc;
  logic [15:0] r_pid, r_sid;
  logic [1:0]  r_kind;
  logic        w_bso_ready,w_bso_desc,w_bso_busy,w_bso_error,w_bso_quiescent;
  logic        w_nal_start_ready,w_nal_valid,w_nal_ready,w_nal_last,w_au_last;
  logic [7:0]  w_nal_data;
  logic [15:0] w_nal_pid;
  logic [4:0]  w_nal_type;
  logic        w_nal_done,w_nal_error,w_nal_busy,w_stats_error;
  logic        w_stats_valid,w_stats_ready;
  logic [15:0] w_stats_id;
  logic [31:0] w_bins,w_bytes;
  logic        w_legal,w_fire,w_fault,w_nal_start,w_nal_ack;
  assign w_fault               = I_ABORT || I_SOURCE_ERROR || I_CABAC_SLICE_INVALID ||
                                 w_bso_error || w_nal_error || w_stats_error;
  assign w_legal               = (I_AU_IS_I == r_first) && (I_AU_POC_LSB == r_next_poc);
  assign O_AU_READY            = (r_current_state == ST_IDLE) && w_bso_ready && !w_fault;
  assign w_fire                = I_AU_VALID && O_AU_READY;
  assign w_nal_start           = (r_current_state == ST_NAL_START) && !w_fault;
  assign w_nal_ack             = (r_current_state == ST_NAL_WAIT) && !w_fault;
  // BSO can finish before this sequencer observes NAL DONE. Hold descriptor.
  assign O_DESC_VALID          = (r_current_state == ST_COMMIT) && w_bso_desc && !w_fault;
  assign O_ERROR               = w_fault || (r_current_state == ST_ERROR);
  assign O_BUSY                = (r_current_state != ST_IDLE && r_current_state != ST_ERROR) ||
                                 w_bso_busy || w_nal_busy;
  assign O_QUIESCENT           = w_bso_quiescent &&
                                 (r_current_state == ST_IDLE || r_current_state == ST_ERROR);
  assign O_TRACE_NAL_ACCEPT    = w_nal_valid && w_nal_ready;
  assign O_TRACE_NAL_DATA      = w_nal_data;
  assign O_TRACE_NAL_LAST      = w_nal_last;
  assign O_TRACE_AU_LAST       = w_au_last;
  assign O_TRACE_NAL_TYPE      = w_nal_type;
  assign O_TRACE_STATS_ACCEPT  = w_stats_valid && w_stats_ready;
  assign O_TRACE_BIN_COUNT     = w_bins;
  assign O_TRACE_PAYLOAD_BYTES = w_bytes;

  always_comb begin
    w_next_state = r_current_state;
    if (w_fault) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_fire) w_next_state = w_legal ? ST_NAL_START : ST_ERROR;
        ST_NAL_START: if (w_nal_start_ready) w_next_state = ST_NAL_WAIT;
        ST_NAL_WAIT: if (w_nal_done)
          w_next_state = r_kind[1] ? ST_COMMIT : ST_NAL_START;
        ST_COMMIT: if (O_DESC_VALID && I_DESC_READY) w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_first    <= 1;
      r_next_poc <= 0;
      r_poc      <= 0;
      r_pid      <= 0;
      r_sid      <= 0;
      r_kind     <= 0;
    end else begin
      if (w_fire && w_legal) begin
        r_pid  <= I_AU_PICTURE_ID;
        r_sid  <= I_AU_SLICE_ID;
        r_poc  <= I_AU_POC_LSB;
        r_kind <= r_first ? 2'd0 : 2'd3;
      end
      if (w_nal_ack && w_nal_done && !r_kind[1]) r_kind <= r_kind+1'b1;
      if (O_DESC_VALID && I_DESC_READY) begin
        r_first    <= 0;
        r_next_poc <= r_next_poc+1'b1;
      end
    end
  end

  CABAC_OUTPUT_STATS_ADAPTER u_stats (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (I_ABORT || r_current_state == ST_ERROR),
    .I_ARM                 (w_fire && w_legal),
    .I_ARM_SLICE_ID        (I_AU_SLICE_ID),
    .I_SLICE_START         (I_CABAC_SLICE_START),
    .I_BIN_ACCEPT          (I_CABAC_BIN_ACCEPT),
    .I_BIN_MODE            (I_CABAC_BIN_MODE),
    .I_BYTE_ACCEPT         (I_CABAC_VALID && O_CABAC_READY),
    .I_BYTE_LAST           (I_CABAC_LAST),
    .I_BYTE_SLICE_ID       (I_CABAC_BYTE_SLICE_ID),
    .I_SLICE_FINISHED      (I_CABAC_SLICE_FINISHED),
    .I_SLICE_INVALID       (I_CABAC_SLICE_INVALID),
    .O_STATS_VALID         (w_stats_valid),
    .I_STATS_READY         (w_stats_ready),
    .O_STATS_SLICE_ID      (w_stats_id),
    .O_STATS_BIN_COUNT     (w_bins),
    .O_STATS_PAYLOAD_BYTES (w_bytes),
    .O_ERROR               (w_stats_error)
  );
  HLS_NAL_WRITER_TOP #(
    .PARA_PIC_WIDTH  (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT (PARA_PIC_HEIGHT),
    .PARA_MTS_MODE   (PARA_MTS_MODE)
  ) u_nal (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (I_ABORT || w_bso_error || w_stats_error || r_current_state == ST_ERROR),
    .I_SOURCE_ERROR        (I_SOURCE_ERROR || I_CABAC_SLICE_INVALID),
    .I_START_VALID         (w_nal_start),
    .O_START_READY         (w_nal_start_ready),
    .I_HEADER_KIND         (r_kind),
    .I_PICTURE_ID          (r_pid),
    .I_SLICE_ID            (r_sid),
    .I_POC_LSB             (r_poc),
    .I_CABAC_VALID         (I_CABAC_VALID),
    .O_CABAC_READY         (O_CABAC_READY),
    .I_CABAC_DATA          (I_CABAC_DATA),
    .I_CABAC_LAST          (I_CABAC_LAST),
    .I_CABAC_SLICE_ID      (I_CABAC_BYTE_SLICE_ID),
    .I_STATS_VALID         (w_stats_valid),
    .O_STATS_READY         (w_stats_ready),
    .I_STATS_SLICE_ID      (w_stats_id),
    .I_STATS_BIN_COUNT     (w_bins),
    .I_STATS_PAYLOAD_BYTES (w_bytes),
    .O_OUT_VALID           (w_nal_valid),
    .I_OUT_READY           (w_nal_ready),
    .O_OUT_DATA            (w_nal_data),
    .O_OUT_LAST            (w_nal_last),
    .O_OUT_AU_LAST         (w_au_last),
    .O_OUT_PICTURE_ID      (w_nal_pid),
    .O_OUT_NAL_TYPE        (w_nal_type),
    .O_DONE_VALID          (w_nal_done),
    .I_DONE_READY          (w_nal_ack),
    .O_DONE_BYTE_COUNT     (),
    .O_DONE_ZERO_WORDS     (),
    .O_BUSY                (w_nal_busy),
    .O_ERROR               (w_nal_error)
  );
  BITSTREAM_OUTPUT_TOP #(.PARA_PING_PONG(PARA_PING_PONG)) u_bso (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_ABORT            (I_ABORT || w_nal_error || w_stats_error || r_current_state == ST_ERROR),
    .I_SOURCE_ERROR     (I_SOURCE_ERROR || I_CABAC_SLICE_INVALID),
    .I_CFG_VALID        (I_CFG_VALID),
    .O_CFG_READY        (O_CFG_READY),
    .I_CFG_BASE0        (I_CFG_BASE0),
    .I_CFG_BASE1        (I_CFG_BASE1),
    .I_CFG_CAPACITY     (I_CFG_CAPACITY),
    .I_START_VALID      (I_AU_VALID && O_AU_READY && w_legal),
    .O_START_READY      (w_bso_ready),
    .I_START_PICTURE_ID (I_AU_PICTURE_ID),
    .I_IN_VALID         (w_nal_valid),
    .O_IN_READY         (w_nal_ready),
    .I_IN_DATA          (w_nal_data),
    .I_IN_LAST          (w_nal_last),
    .I_IN_AU_LAST       (w_au_last),
    .I_IN_PICTURE_ID    (w_nal_pid),
    .I_IN_NAL_TYPE      (w_nal_type),
    .O_DESC_VALID       (w_bso_desc),
    .I_DESC_READY       (I_DESC_READY && O_DESC_VALID),
    .O_DESC_BASE        (O_DESC_BASE),
    .O_DESC_BYTE_COUNT  (O_DESC_BYTE_COUNT),
    .O_DESC_NAL_COUNT   (O_DESC_NAL_COUNT),
    .O_DESC_PICTURE_ID  (O_DESC_PICTURE_ID),
    .O_DESC_SLOT        (O_DESC_SLOT),
    .I_RELEASE_VALID    (I_RELEASE_VALID),
    .I_RELEASE_SLOT     (I_RELEASE_SLOT),
    .O_RELEASE_READY    (O_RELEASE_READY),
    .O_OWNED_SLOTS      (O_OWNED_SLOTS),
    .O_BUFFER_FULL      (O_BUFFER_FULL),
    .O_BUSY             (w_bso_busy),
    .O_ERROR            (w_bso_error),
    .O_QUIESCENT        (w_bso_quiescent),
    .O_ERROR_CODE       (O_ERROR_CODE),
    .O_FIFO_LEVEL       (O_FIFO_LEVEL),
    .O_AXI_AWVALID      (O_AXI_AWVALID),
    .I_AXI_AWREADY      (I_AXI_AWREADY),
    .O_AXI_AWADDR       (O_AXI_AWADDR),
    .O_AXI_AWLEN        (O_AXI_AWLEN),
    .O_AXI_AWSIZE       (O_AXI_AWSIZE),
    .O_AXI_AWBURST      (O_AXI_AWBURST),
    .O_AXI_AWID         (O_AXI_AWID),
    .O_AXI_AWLOCK       (O_AXI_AWLOCK),
    .O_AXI_AWCACHE      (O_AXI_AWCACHE),
    .O_AXI_AWPROT       (O_AXI_AWPROT),
    .O_AXI_AWQOS        (O_AXI_AWQOS),
    .O_AXI_WVALID       (O_AXI_WVALID),
    .I_AXI_WREADY       (I_AXI_WREADY),
    .O_AXI_WDATA        (O_AXI_WDATA),
    .O_AXI_WSTRB        (O_AXI_WSTRB),
    .O_AXI_WLAST        (O_AXI_WLAST),
    .I_AXI_BVALID       (I_AXI_BVALID),
    .O_AXI_BREADY       (O_AXI_BREADY),
    .I_AXI_BRESP        (I_AXI_BRESP),
    .I_AXI_BID          (I_AXI_BID)
  );
endmodule
