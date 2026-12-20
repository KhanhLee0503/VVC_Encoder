//-----------------------------------------------------------
// Description: This engine commits the final CU's luma mode map only
// after Reconstruction has acknowledged the CU. It accepts either an
// Intra or an Inter CU. Inter CUs invalidate intra-neighbor eligibility
// without emitting intra syntax. Intra CUs generate syntax only after
// the map has finished and queue one packet using ready/valid flow.
// This engine does not synthesize a fake reconstruction completion.
// A flush during an admitted commit is fatal because map writes cannot
// be rolled back; the enclosing picture must be discarded.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_FINAL_COMMIT_ENGINE #(
  parameter  PARA_FIFO_DEPTH       = 16,
  parameter  PARA_ENABLE_SE_OUTPUT = 1,
  localparam PARA_SYNTAX_WD        = 31,
  localparam PARA_FIFO_COUNT_WD    = (PARA_FIFO_DEPTH < 1) ? 1 : $clog2(PARA_FIFO_DEPTH + 1)
)(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_CTU_START,
  output logic                          O_CTU_READY,
  input        [8:0]                    I_CTU_ID,
  input                                 I_LEFT_CTU_AVAILABLE,
  input                                 I_COMMIT_VALID,
  output logic                          O_COMMIT_READY,
  input                                 I_COMMIT_RECON_DONE,
  input        [7:0]                    I_COMMIT_EPOCH,
  input        [8:0]                    I_COMMIT_CTU_ID,
  input        [7:0]                    I_COMMIT_CU_ID,
  input        [15:0]                   I_COMMIT_TU_ID,
  input        [63:0]                   I_COMMIT_NODE_DATA,
  input                                 I_COMMIT_IS_INTRA,
  input        [6:0]                    I_COMMIT_Y_MODE,
  input        [6:0]                    I_COMMIT_CHROMA_MODE,
  input                                 I_FATAL_ABORT,
  output logic                          O_MAP_COMMIT_VALID,
  input                                 I_MAP_COMMIT_READY,
  output logic                          O_SYNTAX_QUEUED_VALID,
  output logic                          O_SEMANTIC_INTRA_VALID,
  output logic [44:0]                   O_SEMANTIC_INTRA_DATA,
  input                                 I_SYNTAX_QUEUED_READY,
  output logic [7:0]                    O_ACK_EPOCH,
  output logic [8:0]                    O_ACK_CTU_ID,
  output logic [7:0]                    O_ACK_CU_ID,
  output logic [15:0]                   O_ACK_TU_ID,
  output logic                          O_SYNTAX_VALID,
  input                                 I_SYNTAX_READY,
  output logic [PARA_SYNTAX_WD-1:0]     O_SYNTAX_DATA,
  output logic [PARA_FIFO_COUNT_WD-1:0] O_SYNTAX_COUNT,
  output logic                          O_INTRA_SE_VALID,
  input                                 I_INTRA_SE_READY,
  output logic [2:0]                    O_INTRA_SE_ID,
  output logic [5:0]                    O_INTRA_SE_VALUE,
  output logic [2:0]                    O_INTRA_SE_CTX_FAMILY,
  output logic [1:0]                    O_INTRA_SE_CODING_CLASS,
  output logic                          O_INTRA_CU_SE_DONE_VALID,
  input                                 I_INTRA_CU_SE_DONE_READY,
  output logic [8:0]                    O_INTRA_TOKEN_CTU_ID,
  output logic [7:0]                    O_INTRA_TOKEN_CU_ID,
  output logic                          O_INTRA_INTERPRETER_BUSY,
  output logic                          O_INTRA_INTERPRETER_ERROR,
  output logic                          O_BUSY,
  output logic                          O_ERROR,
  output logic                          O_FATAL
);

  typedef enum logic [3:0] {
    ST_IDLE,
    ST_MAP_CU,
    ST_MAP_NEIGHBOR,
    ST_MPM_WAIT,
    ST_MAP_WINNER,
    ST_MAP_WAIT,
    ST_MAP_ACK,
    ST_LUMA_SEND,
    ST_LUMA_WAIT,
    ST_CHROMA_SEND,
    ST_CHROMA_WAIT,
    ST_FIFO_WRITE,
    ST_SYNTAX_ACK,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic         r_ctu_active;
  logic [8:0]   r_ctu_id;
  logic [7:0]   r_epoch;
  logic [8:0]   r_cu_ctu_id;
  logic [7:0]   r_cu_id;
  logic [15:0]  r_tu_id;
  logic [63:0]  r_node_data;
  logic         r_is_intra;
  logic [6:0]   r_y_mode;
  logic [6:0]   r_chroma_mode;
  logic [6:0]   r_mpm_0;
  logic [6:0]   r_mpm_1;
  logic [6:0]   r_mpm_2;
  logic [6:0]   r_mpm_3;
  logic [6:0]   r_mpm_4;
  logic         r_mpm_flag;
  logic         r_not_planar_flag;
  logic [2:0]   r_mpm_idx;
  logic [5:0]   r_mpm_remainder;
  logic [2:0]   r_chroma_syntax;
  logic         r_error;
  logic         r_fatal;
  logic [255:0] r_committed_cu_bitmap;
  logic         r_last_commit_valid;
  logic [7:0]   r_last_epoch;
  logic [8:0]   r_last_ctu_id;
  logic [7:0]   r_last_cu_id;
  logic [15:0]  r_last_tu_id;

  logic         w_ctu_fire;
  logic         w_commit_fire;
  logic         w_commit_legal;
  logic [5:0]   w_x_end;
  logic [5:0]   w_y_end;
  logic         w_map_ctu_ready;
  logic         w_map_cu_ready;
  logic         w_map_neighbor_valid;
  logic         w_map_neighbor_ready;
  logic         w_map_left_valid;
  logic [6:0]   w_map_left_mode;
  logic         w_map_above_valid;
  logic [6:0]   w_map_above_mode;
  logic         w_map_winner_ready;
  logic         w_map_update_done;
  logic         w_map_error;
  logic [8:0]   w_map_ctu_id;
  logic [7:0]   w_map_cu_id;
  logic         w_mpm_input_ready;
  logic         w_mpm_output_valid;
  logic         w_mpm_output_ready;
  logic         w_mpm_error;
  logic [8:0]   w_mpm_ctu_id;
  logic [7:0]   w_mpm_cu_id;
  logic [6:0]   w_mpm_0;
  logic [6:0]   w_mpm_1;
  logic [6:0]   w_mpm_2;
  logic [6:0]   w_mpm_3;
  logic [6:0]   w_mpm_4;
  logic         w_luma_input_ready;
  logic         w_luma_output_valid;
  logic         w_luma_output_ready;
  logic         w_luma_error;
  logic [8:0]   w_luma_ctu_id;
  logic [7:0]   w_luma_cu_id;
  logic         w_luma_mpm_flag;
  logic         w_luma_not_planar_flag;
  logic [2:0]   w_luma_mpm_idx;
  logic [5:0]   w_luma_mpm_remainder;
  logic         w_chroma_input_ready;
  logic         w_chroma_output_valid;
  logic         w_chroma_output_ready;
  logic         w_chroma_error;
  logic [8:0]   w_chroma_ctu_id;
  logic [7:0]   w_chroma_cu_id;
  logic [2:0]   w_chroma_mode;
  logic         w_fifo_write_ready;
  logic         w_fifo_read_valid;
  logic         w_fifo_read_ready;
  logic [30:0]  w_fifo_read_data;
  logic         w_interpreter_busy;
  logic         w_interpreter_error;

  assign w_x_end                = {1'b0, I_COMMIT_NODE_DATA[52:48]} +
    (6'd1 << I_COMMIT_NODE_DATA[42:40]);
  assign w_y_end                = {1'b0, I_COMMIT_NODE_DATA[47:43]} +
    (6'd1 << I_COMMIT_NODE_DATA[39:37]);
  assign w_commit_legal         = r_ctu_active &&
    (I_COMMIT_CTU_ID == r_ctu_id) &&
    !r_committed_cu_bitmap[I_COMMIT_CU_ID] &&
    !(r_last_commit_valid &&
      (I_COMMIT_EPOCH == r_last_epoch) &&
      (I_COMMIT_CTU_ID == r_last_ctu_id) &&
      (I_COMMIT_CU_ID == r_last_cu_id) &&
      (I_COMMIT_TU_ID == r_last_tu_id)) &&
    (I_COMMIT_NODE_DATA[42:40] >= 3'd1) &&
    (I_COMMIT_NODE_DATA[42:40] <= 3'd3) &&
    (I_COMMIT_NODE_DATA[39:37] >= 3'd1) &&
    (I_COMMIT_NODE_DATA[39:37] <= 3'd3) &&
    (w_x_end <= 6'd32) && (w_y_end <= 6'd32) &&
    (I_COMMIT_NODE_DATA[36:29] != 8'd0) &&
    (I_COMMIT_NODE_DATA[28:21] != 8'd0) &&
    (!I_COMMIT_IS_INTRA ||
      ((I_COMMIT_Y_MODE <= 7'd66) && (I_COMMIT_CHROMA_MODE <= 7'd66)));
  assign w_ctu_fire             = I_CTU_START && O_CTU_READY;
  assign w_commit_fire          = I_COMMIT_VALID && O_COMMIT_READY;
  // Sample with the existing syntax-queued acknowledgement and owner tags.
  assign O_SEMANTIC_INTRA_VALID = O_SYNTAX_QUEUED_VALID && I_SYNTAX_QUEUED_READY && r_is_intra;
  assign O_SEMANTIC_INTRA_DATA  = {r_chroma_syntax,r_mpm_4,r_mpm_3,r_mpm_2,r_mpm_1,r_mpm_0,r_y_mode};
  assign O_ACK_EPOCH            = r_epoch;
  assign O_ACK_CTU_ID           = r_cu_ctu_id;
  assign O_ACK_CU_ID            = r_cu_id;
  assign O_ACK_TU_ID            = r_tu_id;
  assign O_ERROR                = r_error || r_fatal || w_map_error || w_interpreter_error;
  assign O_FATAL                = r_fatal;
  assign O_SYNTAX_DATA          = w_fifo_read_data;
  assign O_BUSY                 = (r_current_state != ST_IDLE) ||
    (O_SYNTAX_COUNT != '0) || w_interpreter_busy;

  // Process 1 stores only the current FSM state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FATAL_ABORT && (r_current_state != ST_IDLE))
      r_current_state <= ST_ERROR;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 computes the next state without changing datapath registers.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_commit_fire)
          w_next_state = w_commit_legal ? ST_MAP_CU : ST_ERROR;
      end
      ST_MAP_CU: begin
        if (w_map_cu_ready)
          w_next_state = ST_MAP_NEIGHBOR;
      end
      ST_MAP_NEIGHBOR: begin
        if (w_map_neighbor_valid && w_map_neighbor_ready)
          w_next_state = r_is_intra ? ST_MPM_WAIT : ST_MAP_WINNER;
      end
      ST_MPM_WAIT: begin
        if (w_mpm_output_valid)
          w_next_state = (w_mpm_error ||
            (w_mpm_ctu_id != r_cu_ctu_id) ||
            (w_mpm_cu_id != r_cu_id)) ? ST_ERROR : ST_MAP_WINNER;
      end
      ST_MAP_WINNER: begin
        if (w_map_winner_ready)
          w_next_state = ST_MAP_WAIT;
      end
      ST_MAP_WAIT: begin
        if (w_map_update_done)
          w_next_state = ST_MAP_ACK;
      end
      ST_MAP_ACK: begin
        if (I_MAP_COMMIT_READY)
          w_next_state = r_is_intra ? ST_LUMA_SEND : ST_IDLE;
      end
      ST_LUMA_SEND: begin
        if (w_luma_input_ready)
          w_next_state = ST_LUMA_WAIT;
      end
      ST_LUMA_WAIT: begin
        if (w_luma_output_valid)
          w_next_state = (w_luma_error ||
            (w_luma_ctu_id != r_cu_ctu_id) ||
            (w_luma_cu_id != r_cu_id)) ? ST_ERROR : ST_CHROMA_SEND;
      end
      ST_CHROMA_SEND: begin
        if (w_chroma_input_ready)
          w_next_state = ST_CHROMA_WAIT;
      end
      ST_CHROMA_WAIT: begin
        if (w_chroma_output_valid)
          w_next_state = (w_chroma_error ||
            (w_chroma_ctu_id != r_cu_ctu_id) ||
            (w_chroma_cu_id != r_cu_id)) ? ST_ERROR : ST_FIFO_WRITE;
      end
      ST_FIFO_WRITE: begin
        if (w_fifo_write_ready)
          w_next_state = ST_SYNTAX_ACK;
      end
      ST_SYNTAX_ACK: begin
        if (I_SYNTAX_QUEUED_READY)
          w_next_state = ST_IDLE;
      end
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
    if (w_map_error || w_interpreter_error)
      w_next_state = ST_ERROR;
  end

  // Process 3 produces the FSM output enables with safe defaults.
  always_comb begin
    O_CTU_READY           = 1'b0;
    O_COMMIT_READY        = 1'b0;
    O_MAP_COMMIT_VALID    = 1'b0;
    O_SYNTAX_QUEUED_VALID = 1'b0;
    w_map_neighbor_ready  = 1'b0;
    w_mpm_output_ready    = 1'b0;
    w_luma_output_ready   = 1'b0;
    w_chroma_output_ready = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: begin
        O_CTU_READY    = w_map_ctu_ready && !O_ERROR &&
          (O_SYNTAX_COUNT == '0) && !w_interpreter_busy && !I_COMMIT_VALID;
        O_COMMIT_READY = r_ctu_active && !I_CTU_START &&
          I_COMMIT_RECON_DONE && !O_ERROR;
      end
      ST_MAP_NEIGHBOR: begin
        w_map_neighbor_ready = !r_is_intra || w_mpm_input_ready;
      end
      ST_MPM_WAIT: w_mpm_output_ready = 1'b1;
      ST_MAP_ACK: O_MAP_COMMIT_VALID = 1'b1;
      ST_LUMA_WAIT: w_luma_output_ready = 1'b1;
      ST_CHROMA_WAIT: w_chroma_output_ready = 1'b1;
      ST_SYNTAX_ACK: O_SYNTAX_QUEUED_VALID = 1'b1;
      default: begin
      end
    endcase
  end

  // Control registers are reset; the mode RAM and FIFO payload are not.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_ctu_active          <= 1'b0;
      r_ctu_id              <= '0;
      r_epoch               <= '0;
      r_cu_ctu_id           <= '0;
      r_cu_id               <= '0;
      r_tu_id               <= '0;
      r_node_data           <= '0;
      r_is_intra            <= 1'b0;
      r_y_mode              <= '0;
      r_chroma_mode         <= '0;
      r_mpm_0               <= '0;
      r_mpm_1               <= '0;
      r_mpm_2               <= '0;
      r_mpm_3               <= '0;
      r_mpm_4               <= '0;
      r_mpm_flag            <= 1'b0;
      r_not_planar_flag     <= 1'b0;
      r_mpm_idx             <= '0;
      r_mpm_remainder       <= '0;
      r_chroma_syntax       <= '0;
      r_error               <= 1'b0;
      r_fatal               <= 1'b0;
      r_committed_cu_bitmap <= '0;
      r_last_commit_valid   <= 1'b0;
      r_last_epoch          <= '0;
      r_last_ctu_id         <= '0;
      r_last_cu_id          <= '0;
      r_last_tu_id          <= '0;
    end
    else begin
      if (w_ctu_fire) begin
        r_committed_cu_bitmap <= '0;
        r_ctu_active          <= 1'b1;
        r_ctu_id              <= I_CTU_ID;
      end
      if (w_commit_fire) begin
        if (w_commit_legal) begin
          r_epoch       <= I_COMMIT_EPOCH;
          r_cu_ctu_id   <= I_COMMIT_CTU_ID;
          r_cu_id       <= I_COMMIT_CU_ID;
          r_tu_id       <= I_COMMIT_TU_ID;
          r_node_data   <= I_COMMIT_NODE_DATA;
          r_is_intra    <= I_COMMIT_IS_INTRA;
          r_y_mode      <= I_COMMIT_Y_MODE;
          r_chroma_mode <= I_COMMIT_CHROMA_MODE;
        end
        else
          r_error <= 1'b1;
      end
      if (w_mpm_output_valid && w_mpm_output_ready) begin
        r_mpm_0 <= w_mpm_0;
        r_mpm_1 <= w_mpm_1;
        r_mpm_2 <= w_mpm_2;
        r_mpm_3 <= w_mpm_3;
        r_mpm_4 <= w_mpm_4;
      end
      if (w_luma_output_valid && w_luma_output_ready) begin
        r_mpm_flag        <= w_luma_mpm_flag;
        r_not_planar_flag <= w_luma_not_planar_flag;
        r_mpm_idx         <= w_luma_mpm_idx;
        r_mpm_remainder   <= w_luma_mpm_remainder;
      end
      if (w_chroma_output_valid && w_chroma_output_ready)
        r_chroma_syntax <= w_chroma_mode;
      if ((r_current_state == ST_MAP_WAIT) && w_map_update_done) begin
        r_committed_cu_bitmap[r_cu_id] <= 1'b1;
        r_last_commit_valid            <= 1'b1;
        r_last_epoch                   <= r_epoch;
        r_last_ctu_id                  <= r_cu_ctu_id;
        r_last_cu_id                   <= r_cu_id;
        r_last_tu_id                   <= r_tu_id;
      end
      if (w_map_error || w_interpreter_error || w_mpm_error ||
          w_luma_error || w_chroma_error)
        r_error <= 1'b1;
      if (I_FATAL_ABORT && (r_current_state != ST_IDLE))
        r_fatal <= 1'b1;
    end
  end

  INTRA_MODE_MAP U_INTRA_MODE_MAP (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_CTU_START          (w_ctu_fire),
    .I_LEFT_CTU_AVAILABLE (I_LEFT_CTU_AVAILABLE),
    .I_CTU_ID             (I_CTU_ID),
    .O_CTU_READY          (w_map_ctu_ready),
    .I_CU_VALID           (r_current_state == ST_MAP_CU),
    .O_CU_READY           (w_map_cu_ready),
    .I_CU_ID              (r_cu_id),
    .I_CU_X_UNIT          (r_node_data[52:48]),
    .I_CU_Y_UNIT          (r_node_data[47:43]),
    .I_CU_WIDTH_CODE      (r_node_data[42:40]),
    .I_CU_HEIGHT_CODE     (r_node_data[39:37]),
    .O_NEIGHBOR_VALID     (w_map_neighbor_valid),
    .I_NEIGHBOR_READY     (w_map_neighbor_ready),
    .O_LEFT_VALID         (w_map_left_valid),
    .O_LEFT_MODE          (w_map_left_mode),
    .O_ABOVE_VALID        (w_map_above_valid),
    .O_ABOVE_MODE         (w_map_above_mode),
    .I_WINNER_VALID       (r_current_state == ST_MAP_WINNER),
    .O_WINNER_READY       (w_map_winner_ready),
    .I_WINNER_CTU_ID      (r_cu_ctu_id),
    .I_WINNER_CU_ID       (r_cu_id),
    .I_WINNER_Y_MODE      (r_y_mode),
    .I_WINNER_IS_INTRA    (r_is_intra),
    .O_CURRENT_CTU_ID     (w_map_ctu_id),
    .O_CURRENT_CU_ID      (w_map_cu_id),
    .O_UPDATE_DONE        (w_map_update_done),
    .O_BUSY               (),
    .O_ERROR              (w_map_error),
    .I_CLEAR_ERROR        (1'b0)
  );

  INTRA_MPM_LIST_GENERATOR U_INTRA_MPM_LIST_GENERATOR (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_VALID       ((r_current_state == ST_MAP_NEIGHBOR) && w_map_neighbor_valid && r_is_intra),
    .O_READY       (w_mpm_input_ready),
    .I_CTU_ID      (w_map_ctu_id),
    .I_CU_ID       (w_map_cu_id),
    .I_LEFT_VALID  (w_map_left_valid),
    .I_LEFT_MODE   (w_map_left_mode),
    .I_ABOVE_VALID (w_map_above_valid),
    .I_ABOVE_MODE  (w_map_above_mode),
    .O_VALID       (w_mpm_output_valid),
    .I_READY       (w_mpm_output_ready),
    .O_CTU_ID      (w_mpm_ctu_id),
    .O_CU_ID       (w_mpm_cu_id),
    .O_MPM_0       (w_mpm_0),
    .O_MPM_1       (w_mpm_1),
    .O_MPM_2       (w_mpm_2),
    .O_MPM_3       (w_mpm_3),
    .O_MPM_4       (w_mpm_4),
    .O_ERROR       (w_mpm_error)
  );

  INTRA_LUMA_SYNTAX_GENERATOR U_INTRA_LUMA_SYNTAX_GENERATOR (
    .I_CLK                  (I_CLK),
    .I_RESETN               (I_RESETN),
    .I_VALID                (r_current_state == ST_LUMA_SEND),
    .O_READY                (w_luma_input_ready),
    .I_CTU_ID               (r_cu_ctu_id),
    .I_CU_ID                (r_cu_id),
    .I_WINNER_Y_MODE        (r_y_mode),
    .I_MPM_0                (r_mpm_0),
    .I_MPM_1                (r_mpm_1),
    .I_MPM_2                (r_mpm_2),
    .I_MPM_3                (r_mpm_3),
    .I_MPM_4                (r_mpm_4),
    .O_VALID                (w_luma_output_valid),
    .I_READY                (w_luma_output_ready),
    .O_CTU_ID               (w_luma_ctu_id),
    .O_CU_ID                (w_luma_cu_id),
    .O_LUMA_MPM_FLAG        (w_luma_mpm_flag),
    .O_LUMA_NOT_PLANAR_FLAG (w_luma_not_planar_flag),
    .O_LUMA_MPM_IDX         (w_luma_mpm_idx),
    .O_LUMA_MPM_REMAINDER   (w_luma_mpm_remainder),
    .O_ERROR                (w_luma_error)
  );

  INTRA_CHROMA_SYNTAX_GENERATOR U_INTRA_CHROMA_SYNTAX_GENERATOR (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_VALID              (r_current_state == ST_CHROMA_SEND),
    .O_READY              (w_chroma_input_ready),
    .I_CTU_ID             (r_cu_ctu_id),
    .I_CU_ID              (r_cu_id),
    .I_WINNER_Y_MODE      (r_y_mode),
    .I_WINNER_CHROMA_MODE (r_chroma_mode),
    .O_VALID              (w_chroma_output_valid),
    .I_READY              (w_chroma_output_ready),
    .O_CTU_ID             (w_chroma_ctu_id),
    .O_CU_ID              (w_chroma_cu_id),
    .O_CHROMA_PRED_MODE   (w_chroma_mode),
    .O_ERROR              (w_chroma_error)
  );

  INTRA_SYNTAX_FIFO #(.PARA_DATA_WD(PARA_SYNTAX_WD), .PARA_FIFO_DEPTH(PARA_FIFO_DEPTH)) U_INTRA_SYNTAX_FIFO (
    .I_CLK      (I_CLK),
    .I_RESETN   (I_RESETN),
    .I_WR_VALID (r_current_state == ST_FIFO_WRITE),
    .O_WR_READY (w_fifo_write_ready),
    .I_WR_DATA  ({r_cu_ctu_id, r_cu_id, r_mpm_flag, r_not_planar_flag,
      r_mpm_idx, r_mpm_remainder, r_chroma_syntax}),
    .O_RD_VALID (w_fifo_read_valid),
    .I_RD_READY (w_fifo_read_ready),
    .O_RD_DATA  (w_fifo_read_data),
    .O_COUNT    (O_SYNTAX_COUNT),
    .O_FULL     (),
    .O_EMPTY    ()
  );

  generate
    if (PARA_ENABLE_SE_OUTPUT != 0) begin : GEN_SE_OUTPUT
      assign O_SYNTAX_VALID = 1'b0;
      INTRA_SYNTAX_PACKET_INTERPRETER U_INTRA_SYNTAX_PACKET_INTERPRETER (
        .I_CLK              (I_CLK),
        .I_RESETN           (I_RESETN),
        .I_PACKET_VALID     (w_fifo_read_valid),
        .O_PACKET_READY     (w_fifo_read_ready),
        .I_PACKET_DATA      (w_fifo_read_data),
        .O_SE_VALID         (O_INTRA_SE_VALID),
        .I_SE_READY         (I_INTRA_SE_READY),
        .O_SE_ID            (O_INTRA_SE_ID),
        .O_SE_VALUE         (O_INTRA_SE_VALUE),
        .O_SE_CTX_FAMILY    (O_INTRA_SE_CTX_FAMILY),
        .O_SE_CODING_CLASS  (O_INTRA_SE_CODING_CLASS),
        .O_CU_SE_DONE_VALID (O_INTRA_CU_SE_DONE_VALID),
        .I_CU_SE_DONE_READY (I_INTRA_CU_SE_DONE_READY),
        .O_TOKEN_CTU_ID     (O_INTRA_TOKEN_CTU_ID),
        .O_TOKEN_CU_ID      (O_INTRA_TOKEN_CU_ID),
        .O_BUSY             (w_interpreter_busy),
        .O_ERROR            (w_interpreter_error)
      );
    end
    else begin : GEN_PACKET_OUTPUT
      assign O_SYNTAX_VALID           = w_fifo_read_valid;
      assign w_fifo_read_ready        = I_SYNTAX_READY;
      assign O_INTRA_SE_VALID         = 1'b0;
      assign O_INTRA_SE_ID            = '0;
      assign O_INTRA_SE_VALUE         = '0;
      assign O_INTRA_SE_CTX_FAMILY    = '0;
      assign O_INTRA_SE_CODING_CLASS  = '0;
      assign O_INTRA_CU_SE_DONE_VALID = 1'b0;
      assign O_INTRA_TOKEN_CTU_ID     = '0;
      assign O_INTRA_TOKEN_CU_ID      = '0;
      assign w_interpreter_busy       = 1'b0;
      assign w_interpreter_error      = 1'b0;
    end
  endgenerate
  assign O_INTRA_INTERPRETER_BUSY  = w_interpreter_busy;
  assign O_INTRA_INTERPRETER_ERROR = w_interpreter_error;
endmodule: INTRA_FINAL_COMMIT_ENGINE
