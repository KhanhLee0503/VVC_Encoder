//-----------------------------------------------------------
// Description: This subsystem converts Leaf CU winner modes into one
// 31-bit unbinarized Intra syntax packet per CU. It derives neighbours,
// generates five H.266 non-planar MPM modes, creates luma and chroma
// syntax values, and writes them to a ready/valid FIFO. Each Leaf CU
// produces exactly one packet. Intra mode search and CABAC are external.
// It accepts Y and Cb winner events in that order; Cr reuses Cb mode.
// The next CU is blocked until the luma mode map update is completed.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_SYNTAX_SUBSYSTEM
#(
  parameter  PARA_FIFO_DEPTH          = 16,
  parameter  PARA_ENABLE_SE_OUTPUT    = 1,
  parameter  PARA_FINAL_COMMIT_ENABLE = 0,
  localparam PARA_SYNTAX_WD           = 31,
  localparam PARA_FIFO_COUNT_WD       = (PARA_FIFO_DEPTH < 1) ? 1 : $clog2(PARA_FIFO_DEPTH + 1)
)
(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_CTU_START,
  output logic                          O_CTU_READY,
  input        [8:0]                    I_CTU_ID,
  input                                 I_LEFT_CTU_AVAILABLE,
  input                                 I_LEAF_VALID,
  output logic                          O_LEAF_READY,
  input        [8:0]                    I_LEAF_CTU_ID,
  input        [7:0]                    I_LEAF_CU_ID,
  input        [63:0]                   I_LEAF_NODE_DATA,
  input                                 I_SELECTED_VALID,
  output logic                          O_SELECTED_READY,
  input        [8:0]                    I_SELECTED_CTU_ID,
  input        [7:0]                    I_SELECTED_CU_ID,
  input        [1:0]                    I_SELECTED_COMPONENT_ID,
  input        [6:0]                    I_SELECTED_MODE,
  output logic                          O_SYNTAX_VALID,
  input                                 I_SYNTAX_READY,
  output logic [PARA_SYNTAX_WD-1:0]     O_SYNTAX_DATA,
  output logic [PARA_FIFO_COUNT_WD-1:0] O_SYNTAX_COUNT,
  // Legacy completion: packet accepted into FIFO, NOT CABAC drain.
  output logic                          O_CU_SYNTAX_DONE,
  // New stream: one transaction per decoder-visible syntax element.
  output logic                          O_INTRA_SE_VALID,
  input                                 I_INTRA_SE_READY,
  output logic [2:0]                    O_INTRA_SE_ID,
  output logic [5:0]                    O_INTRA_SE_VALUE,
  output logic [2:0]                    O_INTRA_SE_CTX_FAMILY,
  output logic [1:0]                    O_INTRA_SE_CODING_CLASS,
  // Internal CU boundary token, not CABAC syntax.
  output logic                          O_INTRA_CU_SE_DONE_VALID,
  input                                 I_INTRA_CU_SE_DONE_READY,
  output logic [8:0]                    O_INTRA_TOKEN_CTU_ID,
  output logic [7:0]                    O_INTRA_TOKEN_CU_ID,
  output logic                          O_INTRA_INTERPRETER_BUSY,
  output logic                          O_INTRA_INTERPRETER_ERROR,
  output logic                          O_MAP_UPDATE_DONE,
  output logic                          O_BUSY,
  output logic                          O_ERROR,
  input                                 I_FINAL_VALID,
  output logic                          O_FINAL_READY,
  input                                 I_FINAL_RECON_DONE,
  input        [7:0]                    I_FINAL_EPOCH,
  input        [8:0]                    I_FINAL_CTU_ID,
  input        [7:0]                    I_FINAL_CU_ID,
  input        [15:0]                   I_FINAL_TU_ID,
  input        [63:0]                   I_FINAL_NODE_DATA,
  input                                 I_FINAL_IS_INTRA,
  input        [6:0]                    I_FINAL_Y_MODE,
  input        [6:0]                    I_FINAL_CHROMA_MODE,
  input                                 I_FINAL_FATAL_ABORT,
  output logic                          O_FINAL_MAP_DONE_VALID,
  input                                 I_FINAL_MAP_DONE_READY,
  output logic                          O_FINAL_SYNTAX_DONE_VALID,
  input                                 I_FINAL_SYNTAX_DONE_READY,
  output logic [7:0]                    O_FINAL_ACK_EPOCH,
  output logic [8:0]                    O_FINAL_ACK_CTU_ID,
  output logic [7:0]                    O_FINAL_ACK_CU_ID,
  output logic [15:0]                   O_FINAL_ACK_TU_ID,
  output logic                          O_FINAL_FATAL,
  output logic                          O_SEMANTIC_INTRA_VALID,
  output logic [44:0]                   O_SEMANTIC_INTRA_DATA
);


generate
  if (PARA_FINAL_COMMIT_ENABLE != 0) begin : GEN_FINAL_COMMIT
    INTRA_FINAL_COMMIT_ENGINE #(
      .PARA_FIFO_DEPTH       (PARA_FIFO_DEPTH),
      .PARA_ENABLE_SE_OUTPUT (PARA_ENABLE_SE_OUTPUT)
    ) U_INTRA_FINAL_COMMIT_ENGINE (
      .O_SEMANTIC_INTRA_VALID (O_SEMANTIC_INTRA_VALID),
    .O_SEMANTIC_INTRA_DATA (O_SEMANTIC_INTRA_DATA),
    .I_CLK                 (I_CLK),
      .I_RESETN                  (I_RESETN),
      .I_CTU_START               (I_CTU_START),
      .O_CTU_READY               (O_CTU_READY),
      .I_CTU_ID                  (I_CTU_ID),
      .I_LEFT_CTU_AVAILABLE      (I_LEFT_CTU_AVAILABLE),
      .I_COMMIT_VALID            (I_FINAL_VALID),
      .O_COMMIT_READY            (O_FINAL_READY),
      .I_COMMIT_RECON_DONE       (I_FINAL_RECON_DONE),
      .I_COMMIT_EPOCH            (I_FINAL_EPOCH),
      .I_COMMIT_CTU_ID           (I_FINAL_CTU_ID),
      .I_COMMIT_CU_ID            (I_FINAL_CU_ID),
      .I_COMMIT_TU_ID            (I_FINAL_TU_ID),
      .I_COMMIT_NODE_DATA        (I_FINAL_NODE_DATA),
      .I_COMMIT_IS_INTRA         (I_FINAL_IS_INTRA),
      .I_COMMIT_Y_MODE           (I_FINAL_Y_MODE),
      .I_COMMIT_CHROMA_MODE      (I_FINAL_CHROMA_MODE),
      .I_FATAL_ABORT             (I_FINAL_FATAL_ABORT),
      .O_MAP_COMMIT_VALID        (O_FINAL_MAP_DONE_VALID),
      .I_MAP_COMMIT_READY        (I_FINAL_MAP_DONE_READY),
      .O_SYNTAX_QUEUED_VALID     (O_FINAL_SYNTAX_DONE_VALID),
      .I_SYNTAX_QUEUED_READY     (I_FINAL_SYNTAX_DONE_READY),
      .O_ACK_EPOCH               (O_FINAL_ACK_EPOCH),
      .O_ACK_CTU_ID              (O_FINAL_ACK_CTU_ID),
      .O_ACK_CU_ID               (O_FINAL_ACK_CU_ID),
      .O_ACK_TU_ID               (O_FINAL_ACK_TU_ID),
      .O_SYNTAX_VALID            (O_SYNTAX_VALID),
      .I_SYNTAX_READY            (I_SYNTAX_READY),
      .O_SYNTAX_DATA             (O_SYNTAX_DATA),
      .O_SYNTAX_COUNT            (O_SYNTAX_COUNT),
      .O_INTRA_SE_VALID          (O_INTRA_SE_VALID),
      .I_INTRA_SE_READY          (I_INTRA_SE_READY),
      .O_INTRA_SE_ID             (O_INTRA_SE_ID),
      .O_INTRA_SE_VALUE          (O_INTRA_SE_VALUE),
      .O_INTRA_SE_CTX_FAMILY     (O_INTRA_SE_CTX_FAMILY),
      .O_INTRA_SE_CODING_CLASS   (O_INTRA_SE_CODING_CLASS),
      .O_INTRA_CU_SE_DONE_VALID  (O_INTRA_CU_SE_DONE_VALID),
      .I_INTRA_CU_SE_DONE_READY  (I_INTRA_CU_SE_DONE_READY),
      .O_INTRA_TOKEN_CTU_ID      (O_INTRA_TOKEN_CTU_ID),
      .O_INTRA_TOKEN_CU_ID       (O_INTRA_TOKEN_CU_ID),
      .O_INTRA_INTERPRETER_BUSY  (O_INTRA_INTERPRETER_BUSY),
      .O_INTRA_INTERPRETER_ERROR (O_INTRA_INTERPRETER_ERROR),
      .O_BUSY                    (O_BUSY),
      .O_ERROR                   (O_ERROR),
      .O_FATAL                   (O_FINAL_FATAL)
    );
    assign O_LEAF_READY      = 1'b0;
    assign O_SELECTED_READY  = 1'b0;
    assign O_CU_SYNTAX_DONE  = O_FINAL_SYNTAX_DONE_VALID && I_FINAL_SYNTAX_DONE_READY;
    assign O_MAP_UPDATE_DONE = O_FINAL_MAP_DONE_VALID && I_FINAL_MAP_DONE_READY;
  end
  else begin : GEN_LEGACY
localparam [1:0] PARA_COMPONENT_Y  = 2'd0;
localparam [1:0] PARA_COMPONENT_CB = 2'd1;

typedef enum logic [3:0] {
  ST_IDLE,
  ST_MAP_CU,
  ST_NEIGHBOR,
  ST_MPM_WAIT,
  ST_WAIT_Y,
  ST_LUMA_SEND,
  ST_LUMA_WAIT,
  ST_WAIT_CB,
  ST_CHROMA_SEND,
  ST_CHROMA_WAIT,
  ST_MAP_FINISH,
  ST_FIFO_WRITE,
  ST_DONE,
  ST_ERROR
} state_t;

state_t r_current_state;
state_t w_next_state;

logic                      r_ctu_active;
logic [8:0]                r_ctu_id;
logic [8:0]                r_cu_ctu_id;
logic [7:0]                r_cu_id;
logic [63:0]               r_cu_node_data;
logic [6:0]                r_mpm_0;
logic [6:0]                r_mpm_1;
logic [6:0]                r_mpm_2;
logic [6:0]                r_mpm_3;
logic [6:0]                r_mpm_4;
logic [6:0]                r_winner_y;
logic [6:0]                r_winner_chroma;
logic                      r_mpm_flag;
logic                      r_not_planar_flag;
logic [2:0]                r_mpm_idx;
logic [5:0]                r_mpm_remainder;
logic [2:0]                r_chroma_syntax;
logic                      r_map_update_seen;
logic                      r_error;

logic                      w_ctu_fire;
logic                      w_leaf_fire;
logic                      w_selected_fire;
logic                      w_selected_match;
logic                      w_leaf_match;
logic                      w_map_ctu_ready;
logic                      w_map_cu_ready;
logic                      w_map_neighbor_valid;
logic                      w_map_neighbor_ready;
logic                      w_map_left_valid;
logic [6:0]                w_map_left_mode;
logic                      w_map_above_valid;
logic [6:0]                w_map_above_mode;
logic                      w_map_winner_ready;
logic                      w_map_update_done;
logic                      w_map_error;
logic [8:0]                w_map_ctu_id;
logic [7:0]                w_map_cu_id;

logic                      w_mpm_input_ready;
logic                      w_mpm_output_valid;
logic                      w_mpm_output_ready;
logic                      w_mpm_error;
logic [8:0]                w_mpm_ctu_id;
logic [7:0]                w_mpm_cu_id;
logic [6:0]                w_mpm_0;
logic [6:0]                w_mpm_1;
logic [6:0]                w_mpm_2;
logic [6:0]                w_mpm_3;
logic [6:0]                w_mpm_4;

logic                      w_luma_input_ready;
logic                      w_luma_output_valid;
logic                      w_luma_output_ready;
logic                      w_luma_error;
logic [8:0]                w_luma_ctu_id;
logic [7:0]                w_luma_cu_id;
logic                      w_luma_mpm_flag;
logic                      w_luma_not_planar_flag;
logic [2:0]                w_luma_mpm_idx;
logic [5:0]                w_luma_mpm_remainder;

logic                      w_chroma_input_ready;
logic                      w_chroma_output_valid;
logic                      w_chroma_output_ready;
logic                      w_chroma_error;
logic [8:0]                w_chroma_ctu_id;
logic [7:0]                w_chroma_cu_id;
logic [2:0]                w_chroma_mode;
logic                      w_fifo_write_ready;
logic                      w_fifo_write_valid;
logic [PARA_SYNTAX_WD-1:0] w_fifo_write_data;
logic                      w_fifo_read_valid;
logic                      w_fifo_read_ready;
logic [PARA_SYNTAX_WD-1:0] w_fifo_read_data;
logic                      w_interpreter_busy;
logic                      w_interpreter_error;
logic                      w_generator_busy;

assign w_ctu_fire         = I_CTU_START && O_CTU_READY;
assign w_leaf_fire        = I_LEAF_VALID && O_LEAF_READY;
assign w_selected_fire    = I_SELECTED_VALID && O_SELECTED_READY;
assign w_leaf_match       = (I_LEAF_CTU_ID == r_ctu_id) && (I_LEAF_NODE_DATA[42:40] >= 3'd1) && (I_LEAF_NODE_DATA[42:40] <= 3'd3) && (I_LEAF_NODE_DATA[39:37] >= 3'd1) && (I_LEAF_NODE_DATA[39:37] <= 3'd3);
assign w_selected_match   = (I_SELECTED_CTU_ID == r_cu_ctu_id) && (I_SELECTED_CU_ID == r_cu_id) && (I_SELECTED_MODE <= 7'd66) && (((r_current_state == ST_WAIT_Y) && (I_SELECTED_COMPONENT_ID == PARA_COMPONENT_Y)) || ((r_current_state == ST_WAIT_CB) && (I_SELECTED_COMPONENT_ID == PARA_COMPONENT_CB)));
assign w_fifo_write_data  = {r_cu_ctu_id, r_cu_id, r_mpm_flag, r_not_planar_flag, r_mpm_idx, r_mpm_remainder, r_chroma_syntax};
assign w_fifo_write_valid = (r_current_state == ST_FIFO_WRITE);
assign O_ERROR            = r_error || w_map_error || w_interpreter_error || (r_current_state == ST_ERROR);

// Process 1: Store the current FSM state.
always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

// Process 2: Compute state transitions.
always_comb begin
  w_next_state = r_current_state;

  unique casez (r_current_state)
    ST_IDLE: begin
      if (w_leaf_fire)
        w_next_state = w_leaf_match ? ST_MAP_CU : ST_ERROR;
    end
    ST_MAP_CU: begin
      if (w_map_cu_ready)
        w_next_state = ST_NEIGHBOR;
    end
    ST_NEIGHBOR: begin
      if (w_map_neighbor_valid && w_mpm_input_ready)
        w_next_state = ST_MPM_WAIT;
    end
    ST_MPM_WAIT: begin
      if (w_mpm_output_valid)
        w_next_state = (w_mpm_error || (w_mpm_ctu_id != r_cu_ctu_id) || (w_mpm_cu_id != r_cu_id)) ? ST_ERROR : ST_WAIT_Y;
    end
    ST_WAIT_Y: begin
      if (w_selected_fire)
        w_next_state = w_selected_match ? ST_LUMA_SEND : ST_ERROR;
    end
    ST_LUMA_SEND: begin
      if (w_luma_input_ready)
        w_next_state = ST_LUMA_WAIT;
    end
    ST_LUMA_WAIT: begin
      if (w_luma_output_valid)
        w_next_state = (w_luma_error || (w_luma_ctu_id != r_cu_ctu_id) || (w_luma_cu_id != r_cu_id)) ? ST_ERROR : ST_WAIT_CB;
    end
    ST_WAIT_CB: begin
      if (w_selected_fire)
        w_next_state = w_selected_match ? ST_CHROMA_SEND : ST_ERROR;
    end
    ST_CHROMA_SEND: begin
      if (w_chroma_input_ready)
        w_next_state = ST_CHROMA_WAIT;
    end
    ST_CHROMA_WAIT: begin
      if (w_chroma_output_valid)
        w_next_state = (w_chroma_error || (w_chroma_ctu_id != r_cu_ctu_id) || (w_chroma_cu_id != r_cu_id)) ? ST_ERROR : ST_MAP_FINISH;
    end
    ST_MAP_FINISH: begin
      if (r_map_update_seen)
        w_next_state = ST_FIFO_WRITE;
    end
    ST_FIFO_WRITE: begin
      if (w_fifo_write_ready)
        w_next_state = ST_DONE;
    end
    ST_DONE: w_next_state = ST_IDLE;
    ST_ERROR: w_next_state = ST_ERROR;
    default: w_next_state = ST_ERROR;
  endcase

  if (w_map_error)
    w_next_state = ST_ERROR;
end

// Process 3: Decode interface enables and ready/valid flow control.
always_comb begin
  O_CTU_READY           = 1'b0;
  O_LEAF_READY          = 1'b0;
  O_SELECTED_READY      = 1'b0;
  O_CU_SYNTAX_DONE      = 1'b0;
  O_MAP_UPDATE_DONE     = w_map_update_done;
  w_generator_busy      = 1'b1;
  w_map_neighbor_ready  = 1'b0;
  w_mpm_output_ready    = 1'b0;
  w_luma_output_ready   = 1'b0;
  w_chroma_output_ready = 1'b0;

  unique casez (r_current_state)
    ST_IDLE: begin
      O_CTU_READY      = w_map_ctu_ready && !r_error;
      O_LEAF_READY     = r_ctu_active && !I_CTU_START && !r_error;
      w_generator_busy = 1'b0;
    end
    ST_NEIGHBOR: w_map_neighbor_ready = w_mpm_input_ready;
    ST_MPM_WAIT: w_mpm_output_ready = 1'b1;
    ST_WAIT_Y: O_SELECTED_READY = w_map_winner_ready;
    ST_LUMA_WAIT: w_luma_output_ready = 1'b1;
    ST_WAIT_CB: O_SELECTED_READY = 1'b1;
    ST_CHROMA_WAIT: w_chroma_output_ready = 1'b1;
    ST_DONE: O_CU_SYNTAX_DONE = 1'b1;
    default: begin
    end
  endcase
end

// Transaction registers hold metadata until the FIFO accepts its packet.
always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_ctu_active      <= 1'b0;
    r_ctu_id          <= '0;
    r_cu_ctu_id       <= '0;
    r_cu_id           <= '0;
    r_cu_node_data    <= '0;
    r_mpm_0           <= '0;
    r_mpm_1           <= '0;
    r_mpm_2           <= '0;
    r_mpm_3           <= '0;
    r_mpm_4           <= '0;
    r_winner_y        <= '0;
    r_winner_chroma   <= '0;
    r_mpm_flag        <= 1'b0;
    r_not_planar_flag <= 1'b0;
    r_mpm_idx         <= '0;
    r_mpm_remainder   <= '0;
    r_chroma_syntax   <= '0;
    r_map_update_seen <= 1'b0;
    r_error           <= 1'b0;
  end
  else begin
    if (w_ctu_fire) begin
      r_ctu_active <= 1'b1;
      r_ctu_id     <= I_CTU_ID;
    end

    if (w_leaf_fire) begin
      r_cu_ctu_id       <= I_LEAF_CTU_ID;
      r_cu_id           <= I_LEAF_CU_ID;
      r_cu_node_data    <= I_LEAF_NODE_DATA;
      r_map_update_seen <= 1'b0;
    end

    if (w_mpm_output_valid && w_mpm_output_ready) begin
      r_mpm_0 <= w_mpm_0;
      r_mpm_1 <= w_mpm_1;
      r_mpm_2 <= w_mpm_2;
      r_mpm_3 <= w_mpm_3;
      r_mpm_4 <= w_mpm_4;
    end

    if (w_selected_fire && w_selected_match && (r_current_state == ST_WAIT_Y))
      r_winner_y <= I_SELECTED_MODE;

    if (w_selected_fire && w_selected_match && (r_current_state == ST_WAIT_CB))
      r_winner_chroma <= I_SELECTED_MODE;

    if (w_luma_output_valid && w_luma_output_ready) begin
      r_mpm_flag        <= w_luma_mpm_flag;
      r_not_planar_flag <= w_luma_not_planar_flag;
      r_mpm_idx         <= w_luma_mpm_idx;
      r_mpm_remainder   <= w_luma_mpm_remainder;
    end

    if (w_chroma_output_valid && w_chroma_output_ready)
      r_chroma_syntax <= w_chroma_mode;

    if (w_map_update_done)
      r_map_update_seen <= 1'b1;

    if (w_leaf_fire && !w_leaf_match)
      r_error <= 1'b1;
    else if (w_selected_fire && !w_selected_match)
      r_error <= 1'b1;
    else if ((r_current_state == ST_MPM_WAIT) && w_mpm_output_valid && (w_mpm_error || (w_mpm_ctu_id != r_cu_ctu_id) || (w_mpm_cu_id != r_cu_id)))
      r_error <= 1'b1;
    else if ((r_current_state == ST_LUMA_WAIT) && w_luma_output_valid && (w_luma_error || (w_luma_ctu_id != r_cu_ctu_id) || (w_luma_cu_id != r_cu_id)))
      r_error <= 1'b1;
    else if ((r_current_state == ST_CHROMA_WAIT) && w_chroma_output_valid && (w_chroma_error || (w_chroma_ctu_id != r_cu_ctu_id) || (w_chroma_cu_id != r_cu_id)))
      r_error <= 1'b1;
    else if (w_map_error)
      r_error <= 1'b1;
  end
end

INTRA_MODE_MAP U_INTRA_MODE_MAP
(
  .I_CLK                (I_CLK),
  .I_RESETN             (I_RESETN),
  .I_CTU_START          (w_ctu_fire),
  .I_LEFT_CTU_AVAILABLE (I_LEFT_CTU_AVAILABLE),
  .I_CTU_ID             (I_CTU_ID),
  .O_CTU_READY          (w_map_ctu_ready),
  .I_CU_VALID           (r_current_state == ST_MAP_CU),
  .O_CU_READY           (w_map_cu_ready),
  .I_CU_ID              (r_cu_id),
  .I_CU_X_UNIT          (r_cu_node_data[52:48]),
  .I_CU_Y_UNIT          (r_cu_node_data[47:43]),
  .I_CU_WIDTH_CODE      (r_cu_node_data[42:40]),
  .I_CU_HEIGHT_CODE     (r_cu_node_data[39:37]),
  .O_NEIGHBOR_VALID     (w_map_neighbor_valid),
  .I_NEIGHBOR_READY     (w_map_neighbor_ready),
  .O_LEFT_VALID         (w_map_left_valid),
  .O_LEFT_MODE          (w_map_left_mode),
  .O_ABOVE_VALID        (w_map_above_valid),
  .O_ABOVE_MODE         (w_map_above_mode),
  .I_WINNER_VALID       ((r_current_state == ST_WAIT_Y) && w_selected_fire),
  .O_WINNER_READY       (w_map_winner_ready),
  .I_WINNER_CTU_ID      (I_SELECTED_CTU_ID),
  .I_WINNER_CU_ID       (I_SELECTED_CU_ID),
  .I_WINNER_Y_MODE      (I_SELECTED_MODE),
  .I_WINNER_IS_INTRA    (1'b1),
  .O_CURRENT_CTU_ID     (w_map_ctu_id),
  .O_CURRENT_CU_ID      (w_map_cu_id),
  .O_UPDATE_DONE        (w_map_update_done),
  .O_BUSY               (),
  .O_ERROR              (w_map_error),
  .I_CLEAR_ERROR        (1'b0)
);

INTRA_MPM_LIST_GENERATOR U_INTRA_MPM_LIST_GENERATOR
(
  .I_CLK         (I_CLK),
  .I_RESETN      (I_RESETN),
  .I_VALID       ((r_current_state == ST_NEIGHBOR) && w_map_neighbor_valid),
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

INTRA_LUMA_SYNTAX_GENERATOR U_INTRA_LUMA_SYNTAX_GENERATOR
(
  .I_CLK                  (I_CLK),
  .I_RESETN               (I_RESETN),
  .I_VALID                (r_current_state == ST_LUMA_SEND),
  .O_READY                (w_luma_input_ready),
  .I_CTU_ID               (r_cu_ctu_id),
  .I_CU_ID                (r_cu_id),
  .I_WINNER_Y_MODE        (r_winner_y),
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

INTRA_CHROMA_SYNTAX_GENERATOR U_INTRA_CHROMA_SYNTAX_GENERATOR
(
  .I_CLK                (I_CLK),
  .I_RESETN             (I_RESETN),
  .I_VALID              (r_current_state == ST_CHROMA_SEND),
  .O_READY              (w_chroma_input_ready),
  .I_CTU_ID             (r_cu_ctu_id),
  .I_CU_ID              (r_cu_id),
  .I_WINNER_Y_MODE      (r_winner_y),
  .I_WINNER_CHROMA_MODE (r_winner_chroma),
  .O_VALID              (w_chroma_output_valid),
  .I_READY              (w_chroma_output_ready),
  .O_CTU_ID             (w_chroma_ctu_id),
  .O_CU_ID              (w_chroma_cu_id),
  .O_CHROMA_PRED_MODE   (w_chroma_mode),
  .O_ERROR              (w_chroma_error)
);

// One FIFO reader only. The legacy packet interface and the new
// interpreter are mutually exclusive elaboration-time modes.
INTRA_SYNTAX_FIFO #(.PARA_DATA_WD(PARA_SYNTAX_WD), .PARA_FIFO_DEPTH(PARA_FIFO_DEPTH)) U_INTRA_SYNTAX_FIFO
(
  .I_CLK      (I_CLK),
  .I_RESETN   (I_RESETN),
  .I_WR_VALID (w_fifo_write_valid),
  .O_WR_READY (w_fifo_write_ready),
  .I_WR_DATA  (w_fifo_write_data),
  .O_RD_VALID (w_fifo_read_valid),
  .I_RD_READY (w_fifo_read_ready),
  .O_RD_DATA  (w_fifo_read_data),
  .O_COUNT    (O_SYNTAX_COUNT),
  .O_FULL     (),
  .O_EMPTY    ()
);

assign O_BUSY        = w_generator_busy ||
  ((PARA_ENABLE_SE_OUTPUT != 0) &&
    ((O_SYNTAX_COUNT != '0) || w_interpreter_busy));

// Raw packet pins remain available for backward compatibility only;
// when SE output is enabled O_SYNTAX_VALID is always zero.
assign O_SYNTAX_DATA = w_fifo_read_data;

  if (PARA_ENABLE_SE_OUTPUT != 0) begin : GEN_INTRA_SE_OUTPUT
    assign O_SYNTAX_VALID = 1'b0;

    INTRA_SYNTAX_PACKET_INTERPRETER U_INTRA_SYNTAX_PACKET_INTERPRETER
    (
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
  else begin : GEN_LEGACY_PACKET_OUTPUT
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

assign O_INTRA_INTERPRETER_BUSY  = w_interpreter_busy;
assign O_INTRA_INTERPRETER_ERROR = w_interpreter_error;




assign O_FINAL_READY             = 1'b0;
assign O_FINAL_MAP_DONE_VALID    = 1'b0;
assign O_SEMANTIC_INTRA_VALID    = 1'b0;
assign O_SEMANTIC_INTRA_DATA     = '0;
assign O_FINAL_SYNTAX_DONE_VALID = 1'b0;
assign O_FINAL_ACK_EPOCH         = '0;
assign O_FINAL_ACK_CTU_ID        = '0;
assign O_FINAL_ACK_CU_ID         = '0;
assign O_FINAL_ACK_TU_ID         = '0;
assign O_FINAL_FATAL             = 1'b0;

  end
endgenerate
endmodule: INTRA_SYNTAX_SUBSYSTEM
