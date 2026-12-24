//-----------------------------------------------------------
// Description: CTU fetch controller with elastic row commands and registered writes.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_FETCH_ENGINE
  #(
    parameter int PARA_NUM_BUFFERS     = 4,
    parameter int PARA_BUF_ID_W        = 2,
    parameter int PARA_CTU_TASK_WD     = 136,
    parameter int PARA_CTU_SIZE        = 128,
    parameter int PARA_DATA_WD         = 512,
    parameter int PARA_SAMPLE_BITS     = 10,
    parameter int PARA_SAMPLE_STORE_WD = 16)
  (
    input                                   I_CLK,
    input                                   I_RST_N,

    input        [15:0]                     I_FRAME_WIDTH,
    input        [15:0]                     I_FRAME_HEIGHT,

    input        [31:0]                     I_BASE_Y,
    input        [31:0]                     I_BASE_U,
    input        [31:0]                     I_BASE_V,

    // Strides are expressed in BYTES.
    input        [15:0]                     I_STRIDE_Y,
    input        [15:0]                     I_STRIDE_U,
    input        [15:0]                     I_STRIDE_V,

    input                                   I_FETCH_TASK_VALID,
    output logic                            O_FETCH_TASK_READY,
    input        [PARA_CTU_TASK_WD - 1:0]   I_FETCH_TASK_PAYLOAD,
    input        [PARA_BUF_ID_W - 1:0]      I_FETCH_TASK_BUFFER_ID,

    // ============================================================
    // Read command interface to CTU_AXI_READ_MASTER
    // ============================================================
    output logic                            O_RD_CMD_VALID,
    input                                   I_RD_CMD_READY,
    output logic [31:0]                     O_RD_CMD_ADDR,
    output logic [7:0]                      O_RD_CMD_BEATS,

    // ============================================================
    // Read data interface from CTU_AXI_READ_MASTER
    // ============================================================
    input                                   I_RD_DATA_VALID,
    output logic                            O_RD_DATA_READY,
    input        [PARA_DATA_WD - 1:0]       I_RD_DATA,
    input                                   I_RD_DATA_LAST,
    input                                   I_RD_DATA_ERROR,

    // ============================================================
    // Write interface to CTU_BUFFER_POOL
    // ============================================================
    output logic                            O_BUFF_WR_VALID,
    output logic [PARA_BUF_ID_W - 1:0]      O_BUFF_WR_BUFF_ID,
    output logic [1:0]                      O_BUFF_WR_PLANE,
    output logic [16:0]                     O_BUFF_WR_ADDR,
    output logic [PARA_DATA_WD - 1:0]       O_BUFF_WR_DATA,
    output logic [(PARA_DATA_WD / 8) - 1:0] O_BUFF_WR_STRB,

    output logic                            O_FETCH_DONE_VALID,
    output logic [PARA_BUF_ID_W - 1:0]      O_FETCH_DONE_BUFF_ID,
    output logic [PARA_CTU_TASK_WD - 1:0]   O_FETCH_DONE_TASK,

    // Asserted for one cycle when the current CTU fetch is aborted because
    // a task validation or AXI protocol/response error occurred.
    output logic                            O_FETCH_ERROR_VALID,
    output logic [PARA_BUF_ID_W - 1:0]      O_FETCH_ERROR_BUFF_ID,
    output logic [PARA_CTU_TASK_WD - 1:0]   O_FETCH_ERROR_TASK,

    output logic                            O_FETCH_BUSY
  );

  typedef enum logic [2:0] {
    ST_IDLE        = 3'd0,
    ST_WAIT_ROW    = 3'd1,
    ST_ROW         = 3'd2,
    ST_DRAIN_ERROR = 3'd3,
    ST_FLUSH_ERROR = 3'd4,
    ST_COMMIT      = 3'd5,
    ST_DONE        = 3'd6,
    ST_ERROR       = 3'd7
  } state_t;

  state_t r_current_state, w_next_state;
  logic [135:0] r_task;
  logic [1:0] r_slot;
  logic [63:0] r_desc;
  logic [2:0] r_beat;
  logic r_ar_sent;
  logic [9:0] r_commit_count;
  logic r_wr_valid;
  logic [1:0] r_wr_plane;
  logic [16:0] r_wr_addr;
  logic [511:0] r_wr_data;
  logic [511:0] r_row_cache [0:3];

  logic w_ag_task_ready, w_row_valid, w_row_ready, w_ag_error;
  logic w_ag_flush, w_task_fire, w_row_fire, w_ar_fire, w_r_fire;
  logic w_issue, w_last_beat, w_row_complete, w_bad_beat;
  logic [63:0] w_row_data;
  logic [511:0] w_normalized, w_issue_data;
  logic [16:0] w_issue_addr;
  logic [7:0] w_valid_height;
  logic w_cache_write;

  if ((PARA_NUM_BUFFERS != 4) || (PARA_BUF_ID_W != 2) ||
      (PARA_CTU_TASK_WD != 136) || (PARA_CTU_SIZE != 128) ||
      (PARA_DATA_WD != 512) || (PARA_SAMPLE_BITS != 10) ||
      (PARA_SAMPLE_STORE_WD != 16)) begin : G_BAD_CONFIG
    initial $fatal(1, "CTU_FETCH_ENGINE requires frozen CTU128 AXI512 geometry");
  end

  CTU_ADDR_GEN_TOP U_ADDR_GEN_TOP (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_FLUSH(w_ag_flush),
    .I_FRAME_WIDTH(I_FRAME_WIDTH), .I_FRAME_HEIGHT(I_FRAME_HEIGHT),
    .I_BASE_Y(I_BASE_Y), .I_BASE_U(I_BASE_U), .I_BASE_V(I_BASE_V),
    .I_STRIDE_Y(I_STRIDE_Y), .I_STRIDE_U(I_STRIDE_U), .I_STRIDE_V(I_STRIDE_V),
    .I_FETCH_TASK_VALID(I_FETCH_TASK_VALID && (r_current_state == ST_IDLE)),
    .O_FETCH_TASK_READY(w_ag_task_ready),
    .I_FETCH_TASK_PAYLOAD(I_FETCH_TASK_PAYLOAD),
    .I_FETCH_TASK_BUFFER_ID(I_FETCH_TASK_BUFFER_ID),
    .O_ROW_CMD_VALID(w_row_valid), .I_ROW_CMD_READY(w_row_ready),
    .O_ROW_CMD_DATA(w_row_data), .O_GEN_DONE(),
    .O_TASK_ERROR_VALID(w_ag_error), .O_TASK_ERROR_CODE(),
    .O_BUSY(), .O_FIFO_LEVEL()
  );

  assign O_FETCH_TASK_READY = I_RST_N && (r_current_state == ST_IDLE) && w_ag_task_ready;
  assign w_task_fire = O_FETCH_TASK_READY && I_FETCH_TASK_VALID;
  assign O_FETCH_BUSY = (r_current_state != ST_IDLE);
  assign w_ag_flush = (r_current_state == ST_FLUSH_ERROR);
  assign w_last_beat = (r_beat == (r_desc[31:29] - 3'd1));
  assign O_RD_CMD_ADDR = r_desc[63:32];
  assign O_RD_CMD_BEATS = {5'd0, r_desc[31:29]};
  assign O_RD_CMD_VALID = I_RST_N && (r_current_state == ST_ROW) && !r_desc[3] && !r_ar_sent;
  assign O_RD_DATA_READY = I_RST_N && (((r_current_state == ST_ROW) && r_ar_sent && !r_desc[3]) ||
                            (r_current_state == ST_DRAIN_ERROR));
  assign w_ar_fire = O_RD_CMD_VALID && I_RD_CMD_READY;
  assign w_r_fire = O_RD_DATA_READY && I_RD_DATA_VALID;
  assign w_bad_beat = (r_current_state == ST_ROW) && w_r_fire &&
                      (I_RD_DATA_ERROR || (I_RD_DATA_LAST != w_last_beat));
  assign w_issue = I_RST_N && (r_current_state == ST_ROW) &&
                   (r_desc[3] || (w_r_fire && !w_bad_beat));
  assign w_row_complete = w_issue && w_last_beat;
  // Pop the next descriptor on the last good beat, not in a separate state.
  assign w_row_ready = I_RST_N && (((r_current_state == ST_WAIT_ROW) && !w_ag_error) ||
                        (w_row_complete && !r_desc[1]));
  assign w_row_fire = w_row_valid && w_row_ready;

  for (genvar g = 0; g < 32; g++) begin : G_NORMALIZE
    assign w_normalized[g*16 +: 16] = {6'd0, I_RD_DATA[g*16 +: 10]};
  end
  assign w_valid_height = (r_desc[26:25] == 2'd0) ?
                          r_task[119:112] : {1'b0, r_task[119:113]};
  assign w_cache_write = w_issue && !r_desc[3] &&
                         ({1'b0, r_desc[24:18]} == (w_valid_height - 8'd1));
  assign w_issue_data = r_desc[3] ? r_row_cache[r_beat[1:0]] : w_normalized;
  // RTL01 takes the component-local original 128-bit word index.
  // It performs the XOR permutation and physical bank-address derivation.
  assign w_issue_addr = (r_desc[26:25] == 2'd0) ?
                        {6'd0, r_desc[24:18], r_beat[1:0], 2'b00} :
                        {8'd0, r_desc[23:18], r_beat[0], 2'b00};

  assign O_BUFF_WR_VALID = I_RST_N && r_wr_valid;
  assign O_BUFF_WR_BUFF_ID = r_slot;
  assign O_BUFF_WR_PLANE = r_wr_plane;
  assign O_BUFF_WR_ADDR = r_wr_addr;
  assign O_BUFF_WR_DATA = r_wr_data;
  assign O_BUFF_WR_STRB = '1;
  // V1 has no done/error ready port. These retire for one cycle.
  assign O_FETCH_DONE_VALID = I_RST_N && (r_current_state == ST_DONE);
  assign O_FETCH_DONE_BUFF_ID = r_slot;
  assign O_FETCH_DONE_TASK = r_task;
  assign O_FETCH_ERROR_VALID = I_RST_N && (r_current_state == ST_ERROR);
  assign O_FETCH_ERROR_BUFF_ID = r_slot;
  assign O_FETCH_ERROR_TASK = r_task;

  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (w_task_fire) w_next_state = ST_WAIT_ROW;
      ST_WAIT_ROW: begin
        if (w_ag_error) w_next_state = ST_FLUSH_ERROR;
        else if (w_row_fire) w_next_state = ST_ROW;
      end
      ST_ROW: begin
        if (w_bad_beat) begin
          if (I_RD_DATA_LAST) w_next_state = ST_FLUSH_ERROR;
          else w_next_state = ST_DRAIN_ERROR;
        end
        else if (w_row_complete) begin
          if (r_desc[1]) w_next_state = ST_COMMIT;
          else if (!w_row_fire) w_next_state = ST_WAIT_ROW;
        end
      end
      ST_DRAIN_ERROR: if (w_r_fire && I_RD_DATA_LAST) w_next_state = ST_FLUSH_ERROR;
      ST_FLUSH_ERROR: w_next_state = ST_ERROR;
      ST_COMMIT: begin
        // The registered last token commits at this edge. A wrong total fails closed.
        if (r_wr_valid && (r_commit_count == 10'd767)) w_next_state = ST_DONE;
        else w_next_state = ST_FLUSH_ERROR;
      end
      ST_DONE, ST_ERROR: w_next_state = ST_IDLE;
      default: w_next_state = ST_IDLE;
    endcase
  end

  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N) begin
      r_beat <= '0;
      r_ar_sent <= 1'b0;
      r_commit_count <= '0;
      r_wr_valid <= 1'b0;
    end
    else begin
      r_wr_valid <= w_issue;
      if (w_task_fire) r_commit_count <= '0;
      else if (O_BUFF_WR_VALID) r_commit_count <= r_commit_count + 10'd1;

      if (w_task_fire || w_row_fire) begin
        r_beat <= '0;
        r_ar_sent <= 1'b0;
      end
      else begin
        if (w_ar_fire) r_ar_sent <= 1'b1;
        if (w_issue && !w_last_beat) r_beat <= r_beat + 3'd1;
      end
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_task_fire) begin
      r_task <= I_FETCH_TASK_PAYLOAD;
      r_slot <= I_FETCH_TASK_BUFFER_ID;
    end
    if (w_row_fire) r_desc <= w_row_data;
    // Capture only the last valid READ row of each plane for padding.
    if (w_cache_write) r_row_cache[r_beat[1:0]] <= w_normalized;
    if (w_issue) begin
      r_wr_plane <= r_desc[26:25];
      r_wr_addr <= w_issue_addr;
      r_wr_data <= w_issue_data;
    end
  end
endmodule: CTU_FETCH_ENGINE
