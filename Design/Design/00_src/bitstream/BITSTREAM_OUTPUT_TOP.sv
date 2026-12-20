`timescale 1ns/1ps

module BITSTREAM_OUTPUT_TOP #(
  parameter bit PARA_PING_PONG = 1'b0
)(
  input                I_CLK, I_RESETN,
  input                I_ABORT, I_SOURCE_ERROR,
  input                I_CFG_VALID,
  output logic         O_CFG_READY,
  input        [63:0]  I_CFG_BASE0, I_CFG_BASE1,
  input        [31:0]  I_CFG_CAPACITY,
  input                I_START_VALID,
  output logic         O_START_READY,
  input        [15:0]  I_START_PICTURE_ID,
  input                I_IN_VALID,
  output logic         O_IN_READY,
  input        [7:0]   I_IN_DATA,
  input                I_IN_LAST, I_IN_AU_LAST,
  input        [15:0]  I_IN_PICTURE_ID,
  input        [4:0]   I_IN_NAL_TYPE,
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

  typedef enum logic [2:0] {
    ST_CFG, ST_IDLE, ST_STREAM, ST_DONE, ST_ERROR
  } STATE_T;
  STATE_T         r_current_state, w_next_state;
  logic   [63:0]  r_base0, r_base1, r_au_base, r_write_addr;
  logic   [31:0]  r_capacity, r_linear_offset, r_remaining_capacity;
  logic   [31:0]  r_bytes, r_nals;
  logic   [15:0]  r_pid;
  logic   [1:0]   r_owned;
  logic           r_prefer, r_slot, r_ended, r_in_nal;
  logic   [4:0]   r_nal_type;
  logic   [3:0]   r_error_code;
  logic   [64:0]  w_end0, w_end1;
  logic           w_cfg_ok, w_slot, w_space, w_start, w_input;
  logic   [63:0]  w_start_addr;
  logic           w_type_ok, w_vcl, w_meta_ok, w_fault, w_complete;
  logic   [3:0]   w_fault_code;
  logic           w_pack_ready, w_pack_valid, w_pack_empty, w_fifo_ready;
  logic   [127:0] w_pack_data, w_fifo_data;
  logic   [15:0]  w_pack_strb, w_fifo_strb;
  logic           w_fifo_valid, w_fifo_pop;
  logic           w_sched_valid, w_req_ready, w_req_valid;
  logic   [4:0]   w_sched_beats, w_done_beats;
  logic           w_axi_busy, w_axi_done, w_axi_error;

  assign w_end0            = {1'b0,I_CFG_BASE0} + {33'd0,I_CFG_CAPACITY};
  assign w_end1            = {1'b0,I_CFG_BASE1} + {33'd0,I_CFG_CAPACITY};
  assign w_cfg_ok          = (I_CFG_BASE0[3:0] == 4'd0) &&
                             (I_CFG_CAPACITY != 32'd0) &&
                             (I_CFG_CAPACITY[3:0] == 4'd0) && !w_end0[64] &&
                             (!PARA_PING_PONG ||
                              ((I_CFG_BASE1[3:0] == 4'd0) && !w_end1[64] &&
                               ((w_end0 <= {1'b0,I_CFG_BASE1}) ||
                                (w_end1 <= {1'b0,I_CFG_BASE0}))));
  assign O_CFG_READY       = (r_current_state == ST_CFG) &&
                             !I_ABORT && !I_SOURCE_ERROR;
  assign w_slot            = PARA_PING_PONG ? (r_owned[r_prefer] ? !r_prefer : r_prefer) : 1'b0;
  assign w_space           = PARA_PING_PONG ? (r_owned != 2'b11) :
                                            (r_linear_offset < r_capacity);
  assign w_start_addr      = PARA_PING_PONG ? (w_slot ? r_base1 : r_base0) :
                                             (r_base0 + {32'd0,r_linear_offset});
  assign O_START_READY     = (r_current_state == ST_IDLE) && w_space &&
                             !I_ABORT && !I_SOURCE_ERROR && !w_axi_error;
  assign w_start           = I_START_VALID && O_START_READY;
  assign O_RELEASE_READY   = PARA_PING_PONG && (r_current_state != ST_CFG) &&
                             (r_current_state != ST_ERROR) &&
                             r_owned[I_RELEASE_SLOT];
  assign O_OWNED_SLOTS     = r_owned;
  assign O_BUFFER_FULL     = (r_current_state != ST_CFG) && !w_space;
  assign O_BUSY            = (r_current_state == ST_STREAM) || (r_current_state == ST_DONE) || w_axi_busy;
  assign O_ERROR           = (r_current_state == ST_ERROR);
  assign O_ERROR_CODE      = r_error_code;
  // Only safe for coordinated reset when no bus transaction can remain.
  assign O_QUIESCENT       = !w_axi_busy && (r_current_state != ST_STREAM);
  assign O_DESC_VALID      = (r_current_state == ST_DONE);
  assign O_DESC_BASE       = r_au_base;
  assign O_DESC_BYTE_COUNT = r_bytes;
  assign O_DESC_NAL_COUNT  = r_nals;
  assign O_DESC_PICTURE_ID = r_pid;
  assign O_DESC_SLOT       = r_slot;

  assign w_vcl             = (I_IN_NAL_TYPE == 5'd0) || (I_IN_NAL_TYPE == 5'd8);
  assign w_type_ok         = w_vcl || (I_IN_NAL_TYPE == 5'd15) || (I_IN_NAL_TYPE == 5'd16);
  assign w_meta_ok         = w_type_ok && (I_IN_PICTURE_ID == r_pid) &&
                             (!r_in_nal || (I_IN_NAL_TYPE == r_nal_type)) &&
                             (I_IN_AU_LAST == (I_IN_LAST && w_vcl));

  always_comb begin
    w_fault_code = 4'd0;
    if (I_ABORT) w_fault_code = 4'd1;
    else if (I_SOURCE_ERROR) w_fault_code = 4'd2;
    else if (w_axi_error) w_fault_code = 4'd3;
    else if (I_IN_VALID && !r_ended && !w_meta_ok) w_fault_code = 4'd4;
    else if (I_IN_VALID && !r_ended && (r_bytes == r_remaining_capacity))
      w_fault_code = 4'd5;
    w_fault = (w_fault_code != 4'd0);
  end

  assign O_IN_READY  = (r_current_state == ST_STREAM) &&
                       !r_ended && !w_fault && w_pack_ready;
  assign w_input     = I_IN_VALID && O_IN_READY;
  assign w_req_valid = (r_current_state == ST_STREAM) && !w_fault && w_sched_valid && w_req_ready;
  assign w_complete  = r_ended && w_pack_empty && !w_fifo_valid &&
                       !w_axi_busy && !w_axi_done && !w_axi_error;

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_CFG: begin
        if (I_ABORT || I_SOURCE_ERROR) w_next_state = ST_ERROR;
        else if (I_CFG_VALID && O_CFG_READY)
          w_next_state = w_cfg_ok ? ST_IDLE : ST_ERROR;
      end
      ST_IDLE: begin
        if (I_ABORT || I_SOURCE_ERROR || w_axi_error) w_next_state = ST_ERROR;
        else if (w_start) w_next_state = ST_STREAM;
      end
      ST_STREAM: begin
        if (w_fault) w_next_state = ST_ERROR;
        else if (w_complete) w_next_state = ST_DONE;
      end
      ST_DONE: if (I_DESC_READY) w_next_state = ST_IDLE;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_CFG;
    else r_current_state <= w_next_state;
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_base0              <= '0;
      r_base1              <= '0;
      r_capacity           <= '0;
      r_linear_offset      <= '0;
      r_owned              <= '0;
      r_prefer             <= 1'b0;
      r_au_base            <= '0;
      r_write_addr         <= '0;
      r_remaining_capacity <= '0;
      r_bytes              <= '0;
      r_nals               <= '0;
      r_pid                <= '0;
      r_slot               <= 1'b0;
      r_ended              <= 1'b0;
      r_in_nal             <= 1'b0;
      r_nal_type           <= '0;
      r_error_code         <= '0;
    end else begin
      if ((r_current_state != ST_ERROR) && (w_next_state == ST_ERROR)) begin
        if (I_ABORT) r_error_code <= 4'd1;
        else if (I_SOURCE_ERROR) r_error_code <= 4'd2;
        else if (w_axi_error) r_error_code <= 4'd3;
        else if (r_current_state == ST_CFG) r_error_code <= 4'd6;
        else r_error_code <= w_fault_code;
      end
      if (I_CFG_VALID && O_CFG_READY && w_cfg_ok) begin
        r_base0    <= I_CFG_BASE0;
        r_base1    <= I_CFG_BASE1;
        r_capacity <= I_CFG_CAPACITY;
      end
      if (I_RELEASE_VALID && O_RELEASE_READY) r_owned[I_RELEASE_SLOT] <= 1'b0;
      if (w_start) begin
        r_au_base            <= w_start_addr;
        r_write_addr         <= {w_start_addr[63:4],4'd0};
        r_remaining_capacity <= PARA_PING_PONG ? r_capacity : r_capacity-r_linear_offset;
        r_bytes              <= '0;
        r_nals               <= '0;
        r_pid                <= I_START_PICTURE_ID;
        r_slot               <= w_slot;
        r_ended              <= 1'b0;
        r_in_nal             <= 1'b0;
        r_nal_type           <= '0;
      end
      if (w_input) begin
        r_bytes    <= r_bytes + 32'd1;
        r_in_nal   <= !I_IN_LAST;
        r_nal_type <= I_IN_NAL_TYPE;
        if (I_IN_LAST) r_nals <= r_nals + 32'd1;
        if (I_IN_AU_LAST) r_ended <= 1'b1;
      end
      if (w_axi_done) r_write_addr <= r_write_addr + {55'd0,w_done_beats,4'd0};
      if ((r_current_state == ST_STREAM) && (w_next_state == ST_DONE) && !PARA_PING_PONG)
        r_linear_offset <= r_linear_offset + r_bytes;
      if (O_DESC_VALID && I_DESC_READY && PARA_PING_PONG) begin
        r_owned[r_slot] <= 1'b1;
        r_prefer        <= !r_slot;
      end
    end
  end

  BITSTREAM_BYTE_PACKER u_packer (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_START      (w_start),
    .I_START_LANE (w_start_addr[3:0]),
    .I_VALID      (w_input),
    .O_READY      (w_pack_ready),
    .I_DATA       (I_IN_DATA),
    .I_LAST       (I_IN_AU_LAST),
    .O_VALID      (w_pack_valid),
    .I_READY      (w_fifo_ready),
    .O_DATA       (w_pack_data),
    .O_STRB       (w_pack_strb),
    .O_EMPTY      (w_pack_empty)
  );

  BITSTREAM_WRITE_FIFO u_fifo (
    .I_CLK    (I_CLK),
    .I_RESETN (I_RESETN),
    .I_VALID  (w_pack_valid),
    .O_READY  (w_fifo_ready),
    .I_DATA   (w_pack_data),
    .I_STRB   (w_pack_strb),
    .O_VALID  (w_fifo_valid),
    .I_READY  (w_fifo_pop),
    .O_DATA   (w_fifo_data),
    .O_STRB   (w_fifo_strb),
    .O_LEVEL  (O_FIFO_LEVEL)
  );

  BITSTREAM_BURST_CONTROLLER u_scheduler (
    .I_ADDR  (r_write_addr),
    .I_LEVEL (O_FIFO_LEVEL),
    .I_FINAL (r_ended && w_pack_empty),
    .O_VALID (w_sched_valid),
    .O_BEATS (w_sched_beats)
  );

  BITSTREAM_AXI_WRITE_MASTER u_master (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_REQ_VALID   (w_req_valid),
    .O_REQ_READY   (w_req_ready),
    .I_REQ_ADDR    (r_write_addr),
    .I_REQ_BEATS   (w_sched_beats),
    .I_FIFO_VALID  (w_fifo_valid),
    .O_FIFO_READY  (w_fifo_pop),
    .I_FIFO_DATA   (w_fifo_data),
    .I_FIFO_STRB   (w_fifo_strb),
    .O_BUSY        (w_axi_busy),
    .O_DONE        (w_axi_done),
    .O_ERROR       (w_axi_error),
    .O_DONE_BEATS  (w_done_beats),
    .O_AXI_AWVALID (O_AXI_AWVALID),
    .I_AXI_AWREADY (I_AXI_AWREADY),
    .O_AXI_AWADDR  (O_AXI_AWADDR),
    .O_AXI_AWLEN   (O_AXI_AWLEN),
    .O_AXI_AWSIZE  (O_AXI_AWSIZE),
    .O_AXI_AWBURST (O_AXI_AWBURST),
    .O_AXI_AWID    (O_AXI_AWID),
    .O_AXI_AWLOCK  (O_AXI_AWLOCK),
    .O_AXI_AWCACHE (O_AXI_AWCACHE),
    .O_AXI_AWPROT  (O_AXI_AWPROT),
    .O_AXI_AWQOS   (O_AXI_AWQOS),
    .O_AXI_WVALID  (O_AXI_WVALID),
    .I_AXI_WREADY  (I_AXI_WREADY),
    .O_AXI_WDATA   (O_AXI_WDATA),
    .O_AXI_WSTRB   (O_AXI_WSTRB),
    .O_AXI_WLAST   (O_AXI_WLAST),
    .I_AXI_BVALID  (I_AXI_BVALID),
    .O_AXI_BREADY  (O_AXI_BREADY),
    .I_AXI_BRESP   (I_AXI_BRESP),
    .I_AXI_BID     (I_AXI_BID)
  );
endmodule
