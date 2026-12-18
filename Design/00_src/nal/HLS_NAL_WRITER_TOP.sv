// OUT-02 header source plus OUT-03 packetizer; independent CABAC input.
`timescale 1ns/1ps

module HLS_NAL_WRITER_TOP #(
  parameter int PARA_PIC_WIDTH     = 1920,
  parameter int PARA_PIC_HEIGHT    = 1080,
  parameter int PARA_MTS_MODE      = 0,
  parameter int PARA_MAX_NAL_BYTES = 67108864
)(
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_SOURCE_ERROR,
  input               I_START_VALID,
  output logic        O_START_READY,
  input        [1:0]  I_HEADER_KIND,
  input        [15:0] I_PICTURE_ID,
  input        [15:0] I_SLICE_ID,
  input        [7:0]  I_POC_LSB,
  input               I_CABAC_VALID,
  output logic        O_CABAC_READY,
  input        [7:0]  I_CABAC_DATA,
  input               I_CABAC_LAST,
  input        [15:0] I_CABAC_SLICE_ID,
  input               I_STATS_VALID,
  output logic        O_STATS_READY,
  input        [15:0] I_STATS_SLICE_ID,
  input        [31:0] I_STATS_BIN_COUNT,
  input        [31:0] I_STATS_PAYLOAD_BYTES,
  output logic        O_OUT_VALID,
  input               I_OUT_READY,
  output logic [7:0]  O_OUT_DATA,
  output logic        O_OUT_LAST,
  output logic        O_OUT_AU_LAST,
  output logic [15:0] O_OUT_PICTURE_ID,
  output logic [4:0]  O_OUT_NAL_TYPE,
  output logic        O_DONE_VALID,
  input               I_DONE_READY,
  output logic [31:0] O_DONE_BYTE_COUNT,
  output logic [31:0] O_DONE_ZERO_WORDS,
  output logic        O_BUSY,
  output logic        O_ERROR
);

  logic        w_hls_start_ready, w_nal_start_ready;
  logic        w_hls_valid, w_hls_ready, w_hls_last, w_hls_error, w_hls_busy;
  logic        w_nal_error, w_nal_busy;
  logic [7:0]  w_hls_data;
  logic [1:0]  w_hls_kind;
  logic [15:0] w_hls_pid;
  logic [4:0]  w_hls_type;
  assign O_START_READY = w_hls_start_ready && w_nal_start_ready;
  assign O_ERROR       = w_hls_error || w_nal_error;
  assign O_BUSY        = w_hls_busy || w_nal_busy;

  HLS_WRITER_TOP #(
    .PARA_PIC_WIDTH  (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT (PARA_PIC_HEIGHT),
    .PARA_MTS_MODE   (PARA_MTS_MODE)
  ) u_hls (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_ABORT             (I_ABORT || w_nal_error),
    .I_START_VALID       (I_START_VALID && w_nal_start_ready),
    .O_START_READY       (w_hls_start_ready),
    .I_HEADER_KIND       (I_HEADER_KIND),
    .I_PICTURE_ID        (I_PICTURE_ID),
    .I_POC_LSB           (I_POC_LSB),
    .O_RBSP_VALID        (w_hls_valid),
    .I_RBSP_READY        (w_hls_ready),
    .O_RBSP_DATA         (w_hls_data),
    .O_RBSP_LAST         (w_hls_last),
    .O_HEADER_KIND       (w_hls_kind),
    .O_PICTURE_ID        (w_hls_pid),
    .O_NAL_TYPE          (w_hls_type),
    .O_HEADER_DONE_VALID (),
    .I_HEADER_DONE_READY (1'b1),
    .O_BUSY              (w_hls_busy),
    .O_ERROR             (w_hls_error)
  );
  HLS_NAL_OUTPUT_CONTROLLER #(
    .PARA_PIC_WIDTH     (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT    (PARA_PIC_HEIGHT),
    .PARA_MAX_NAL_BYTES (PARA_MAX_NAL_BYTES)
  ) u_nal (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (I_ABORT),
    .I_SOURCE_ERROR        (I_SOURCE_ERROR || w_hls_error),
    .I_START_VALID         (I_START_VALID && w_hls_start_ready),
    .O_START_READY         (w_nal_start_ready),
    .I_HEADER_KIND         (I_HEADER_KIND),
    .I_PICTURE_ID          (I_PICTURE_ID),
    .I_SLICE_ID            (I_SLICE_ID),
    .I_HLS_VALID           (w_hls_valid),
    .O_HLS_READY           (w_hls_ready),
    .I_HLS_DATA            (w_hls_data),
    .I_HLS_LAST            (w_hls_last),
    .I_HLS_KIND            (w_hls_kind),
    .I_HLS_PICTURE_ID      (w_hls_pid),
    .I_HLS_NAL_TYPE        (w_hls_type),
    .I_CABAC_VALID         (I_CABAC_VALID),
    .O_CABAC_READY         (O_CABAC_READY),
    .I_CABAC_DATA          (I_CABAC_DATA),
    .I_CABAC_LAST          (I_CABAC_LAST),
    .I_CABAC_SLICE_ID      (I_CABAC_SLICE_ID),
    .I_STATS_VALID         (I_STATS_VALID),
    .O_STATS_READY         (O_STATS_READY),
    .I_STATS_SLICE_ID      (I_STATS_SLICE_ID),
    .I_STATS_BIN_COUNT     (I_STATS_BIN_COUNT),
    .I_STATS_PAYLOAD_BYTES (I_STATS_PAYLOAD_BYTES),
    .O_OUT_VALID           (O_OUT_VALID),
    .I_OUT_READY           (I_OUT_READY),
    .O_OUT_DATA            (O_OUT_DATA),
    .O_OUT_LAST            (O_OUT_LAST),
    .O_OUT_AU_LAST         (O_OUT_AU_LAST),
    .O_OUT_PICTURE_ID      (O_OUT_PICTURE_ID),
    .O_OUT_NAL_TYPE        (O_OUT_NAL_TYPE),
    .O_DONE_VALID          (O_DONE_VALID),
    .I_DONE_READY          (I_DONE_READY),
    .O_DONE_BYTE_COUNT     (O_DONE_BYTE_COUNT),
    .O_DONE_ZERO_WORDS     (O_DONE_ZERO_WORDS),
    .O_BUSY                (w_nal_busy),
    .O_ERROR               (w_nal_error)
  );
endmodule
