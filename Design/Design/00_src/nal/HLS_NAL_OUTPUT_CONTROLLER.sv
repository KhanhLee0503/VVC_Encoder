// Streaming Annex B packetizer. One header and optionally one CABAC substream.
// Raw header and raw CABAC tail are already byte-aligned; never append another stop bit.
`timescale 1ns/1ps

module HLS_NAL_OUTPUT_CONTROLLER #(
  parameter int PARA_PIC_WIDTH     = 1920,
  parameter int PARA_PIC_HEIGHT    = 1080,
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
  input               I_HLS_VALID,
  output logic        O_HLS_READY,
  input        [7:0]  I_HLS_DATA,
  input               I_HLS_LAST,
  input        [1:0]  I_HLS_KIND,
  input        [15:0] I_HLS_PICTURE_ID,
  input        [4:0]  I_HLS_NAL_TYPE,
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

  typedef enum logic [3:0] {
    ST_IDLE, ST_PREFIX, ST_HEADER, ST_CABAC, ST_STATS,
    ST_EMIT, ST_PAD, ST_DONE, ST_ERROR
  } state_t;
  state_t r_current_state, w_next_state;
  logic [1:0]  r_kind;
  logic [15:0] r_picture_id, r_slice_id;
  logic [2:0]  r_prefix_index;
  logic [1:0]  r_zero_count, r_pad_index;
  logic [7:0]  r_pending_byte;
  logic        r_pending_cabac, r_pending_last;
  logic [31:0] r_bytes, r_payload_bytes, r_words_left, r_words_total;
  logic        w_vcl, w_ep, w_start, w_hls, w_cabac, w_stats, w_out;
  logic        w_header_bad, w_cabac_bad, w_stats_bad, w_capacity_bad;
  localparam bit PARA_PROFILE_VALID =
    (((PARA_PIC_WIDTH == 1920) && (PARA_PIC_HEIGHT == 1080)) ||
     ((PARA_PIC_WIDTH == 128) && (PARA_PIC_HEIGHT == 128)) ||
     ((PARA_PIC_WIDTH == 256) && ((PARA_PIC_HEIGHT == 256) || (PARA_PIC_HEIGHT == 184)))) &&
    (PARA_MAX_NAL_BYTES >= 7);
  logic [31:0] w_vcl_bytes, w_words;
  logic [63:0] w_final_bytes;

  assign w_vcl        = r_kind[1];
  assign w_ep         = (r_zero_count == 2) && (r_pending_byte <= 8'h03);
  assign w_start      = I_START_VALID && O_START_READY;
  assign w_hls        = I_HLS_VALID && O_HLS_READY;
  assign w_cabac      = I_CABAC_VALID && O_CABAC_READY;
  assign w_stats      = I_STATS_VALID && O_STATS_READY;
  assign w_out        = O_OUT_VALID && I_OUT_READY;
  assign w_header_bad = (I_HLS_KIND != r_kind) ||
    (I_HLS_PICTURE_ID != r_picture_id) || (I_HLS_NAL_TYPE != O_OUT_NAL_TYPE) ||
    (I_HLS_LAST && (I_HLS_DATA == 0));
  assign w_cabac_bad  = (I_CABAC_SLICE_ID != r_slice_id) ||
    (I_CABAC_LAST && (I_CABAC_DATA == 0)) || (&r_payload_bytes);
  // The final raw byte is still pending; count its possible EP byte as well.
  assign w_vcl_bytes  = r_bytes - 32'd4 + 32'd1 + {31'd0,w_ep};
  NAL_ZERO_WORD_CALCULATOR #(
    .PARA_PIC_WIDTH  (PARA_PIC_WIDTH),
    .PARA_PIC_HEIGHT (PARA_PIC_HEIGHT)
  ) u_zero_words (
    .I_BIN_COUNT  (I_STATS_BIN_COUNT),
    .I_VCL_BYTES  (w_vcl_bytes),
    .O_ZERO_WORDS (w_words)
  );
  assign w_final_bytes    = {32'd0,r_bytes} + 64'd1 + {63'd0,w_ep} +
                            64'd3 * {32'd0,w_words};
  assign w_stats_bad      = (I_STATS_SLICE_ID != r_slice_id) ||
    (I_STATS_PAYLOAD_BYTES != r_payload_bytes) || (I_STATS_BIN_COUNT == 0) ||
    (w_final_bytes > 64'(PARA_MAX_NAL_BYTES));
  assign w_capacity_bad   = (r_bytes >= 32'(PARA_MAX_NAL_BYTES)) &&
    ((r_current_state == ST_PREFIX) || (r_current_state == ST_EMIT) ||
     (r_current_state == ST_PAD));
  assign O_OUT_PICTURE_ID = r_picture_id;
  always_comb begin
    unique casez (r_kind)
      2'd0: O_OUT_NAL_TYPE = 5'd15;
      2'd1: O_OUT_NAL_TYPE = 5'd16;
      2'd2: O_OUT_NAL_TYPE = 5'd8;
      default: O_OUT_NAL_TYPE = 5'd0;
    endcase
  end
  assign O_DONE_BYTE_COUNT = r_bytes;
  assign O_DONE_ZERO_WORDS = r_words_total;

  // Process 1: registered state.
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: transition only on accepted transfers.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT || I_SOURCE_ERROR || w_capacity_bad)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_start) w_next_state = PARA_PROFILE_VALID ? ST_PREFIX : ST_ERROR;
        ST_PREFIX: if (w_out && (r_prefix_index == 5)) w_next_state = ST_HEADER;
        ST_HEADER: if (w_hls) w_next_state = w_header_bad ? ST_ERROR : ST_EMIT;
        ST_CABAC: if (w_cabac) begin
          if (w_cabac_bad) w_next_state = ST_ERROR;
          else w_next_state = I_CABAC_LAST ? ST_STATS : ST_EMIT;
        end
        ST_STATS: if (w_stats) w_next_state = w_stats_bad ? ST_ERROR : ST_EMIT;
        ST_EMIT: if (w_out && !w_ep) begin
          if (!r_pending_last)
            w_next_state = r_pending_cabac ? ST_CABAC : ST_HEADER;
          else if (!r_pending_cabac && w_vcl)
            w_next_state = ST_CABAC;
          else if (r_words_left != 0)
            w_next_state = ST_PAD;
          else
            w_next_state = ST_DONE;
        end
        ST_PAD: if (w_out && (r_pad_index == 2) && (r_words_left == 1))
          w_next_state = ST_DONE;
        ST_DONE: if (O_DONE_VALID && I_DONE_READY) w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end

  // Process 3: output decode. Abort/source fault invalidates the whole transaction.
  always_comb begin
    O_START_READY = 1'b0;
    O_HLS_READY   = 1'b0;
    O_CABAC_READY = 1'b0;
    O_STATS_READY = 1'b0;
    O_OUT_VALID   = 1'b0;
    O_OUT_DATA    = '0;
    O_OUT_LAST    = 1'b0;
    O_DONE_VALID  = 1'b0;
    O_ERROR       = (r_current_state == ST_ERROR);
    O_BUSY        = (r_current_state != ST_IDLE) && (r_current_state != ST_ERROR);
    if (I_RESETN && !I_ABORT && !I_SOURCE_ERROR && !w_capacity_bad) begin
      unique casez (r_current_state)
        ST_IDLE: O_START_READY = 1'b1;
        ST_PREFIX: begin
          O_OUT_VALID = 1'b1;
          unique casez (r_prefix_index)
            3'd3: O_OUT_DATA = 8'h01;
            3'd5: O_OUT_DATA = {O_OUT_NAL_TYPE,3'b001};
            default: O_OUT_DATA = 8'h00;
          endcase
        end
        ST_HEADER: O_HLS_READY = 1'b1;
        ST_CABAC: O_CABAC_READY = 1'b1;
        ST_STATS: O_STATS_READY = 1'b1;
        ST_EMIT: begin
          O_OUT_VALID = 1'b1;
          O_OUT_DATA  = w_ep ? 8'h03 : r_pending_byte;
          O_OUT_LAST  = !w_ep && r_pending_last &&
                        (r_pending_cabac || !w_vcl) && (r_words_left == 0);
        end
        ST_PAD: begin
          O_OUT_VALID = 1'b1;
          O_OUT_DATA  = (r_pad_index == 2) ? 8'h03 : 8'h00;
          O_OUT_LAST  = (r_pad_index == 2) && (r_words_left == 1);
        end
        ST_DONE: O_DONE_VALID = 1'b1;
        default: begin end
      endcase
    end
    O_OUT_AU_LAST = O_OUT_LAST && w_vcl;
  end

  // Datapath state. EP history changes on output handshake only.
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_kind          <= '0;
      r_picture_id    <= '0;
      r_slice_id      <= '0;
      r_prefix_index  <= '0;
      r_zero_count    <= '0;
      r_pad_index     <= '0;
      r_pending_byte  <= '0;
      r_pending_cabac <= 1'b0;
      r_pending_last  <= 1'b0;
      r_bytes         <= '0;
      r_payload_bytes <= '0;
      r_words_left    <= '0;
      r_words_total   <= '0;
    end
    else if (w_start) begin
      r_kind          <= I_HEADER_KIND;
      r_picture_id    <= I_PICTURE_ID;
      r_slice_id      <= I_SLICE_ID;
      r_prefix_index  <= '0;
      r_zero_count    <= '0;
      r_pad_index     <= '0;
      r_pending_byte  <= '0;
      r_pending_cabac <= 1'b0;
      r_pending_last  <= 1'b0;
      r_bytes         <= '0;
      r_payload_bytes <= '0;
      r_words_left    <= '0;
      r_words_total   <= '0;
    end
    else begin
      if (w_hls) begin
        r_pending_byte  <= I_HLS_DATA;
        r_pending_last  <= I_HLS_LAST;
        r_pending_cabac <= 1'b0;
      end
      if (w_cabac) begin
        r_pending_byte  <= I_CABAC_DATA;
        r_pending_last  <= I_CABAC_LAST;
        r_pending_cabac <= 1'b1;
        r_payload_bytes <= r_payload_bytes + 32'd1;
      end
      if (w_stats && !w_stats_bad) begin
        r_words_left  <= w_words;
        r_words_total <= w_words;
      end
      if (w_out) begin
        r_bytes <= r_bytes + 32'd1;
        if (r_current_state == ST_PREFIX)
          r_prefix_index <= r_prefix_index + 3'd1;
        if (r_current_state == ST_EMIT) begin
          if (O_OUT_DATA != 0) r_zero_count <= '0;
          else if (r_zero_count != 2) r_zero_count <= r_zero_count + 2'd1;
        end
        if (r_current_state == ST_PAD) begin
          if (r_pad_index == 2) begin
            r_pad_index  <= '0;
            r_words_left <= r_words_left - 32'd1;
          end
          else r_pad_index <= r_pad_index + 2'd1;
        end
      end
    end
  end
endmodule
