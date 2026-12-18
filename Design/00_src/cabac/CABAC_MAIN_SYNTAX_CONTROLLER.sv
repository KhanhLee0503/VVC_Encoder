//-----------------------------------------------------------
// Description: Normalized node/CU/CTU lifecycle and scheduler ownership.
// One full picture per slice, raster CTUs, no raw DP05 interpretation.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_MAIN_SYNTAX_CONTROLLER (
  input                    I_CLK,
  input                    I_RESETN,
  input                    I_ABORT,
  input                    I_SLICE_START_VALID,
  output logic             O_SLICE_START_READY,
  input        [15:0]      I_SLICE_ID,
  output logic             O_INIT_DONE,
  input                    I_CMD_VALID,
  output logic             O_CMD_READY,
  input        [2:0]       I_CMD,
  input        [15:0]      I_CTU_ID,
  input        [7:0]       I_CU_ID,
  input        [18:0]      I_GEOMETRY,
  input        [2:0]       I_SELECTED_SPLIT,
  input                    I_IS_INTRA,
  output logic             O_CAPTURE,
  output logic             O_CMD_DONE,
  output logic             O_SLICE_DONE_VALID,
  input                    I_SLICE_DONE_READY,
  output logic [15:0]      O_SLICE_DONE_ID,
  output logic             O_SLICE_INVALID,
  output logic             O_FLUSH,
  output logic             O_BUSY,
  output logic             O_ERROR,
  output logic [7:0]       O_ERROR_CODE,
  output logic             O_CORE_START_VALID,
  input                    I_CORE_START_READY,
  input                    I_CORE_INIT_DONE,
  output logic             O_CORE_END_VALID,
  input                    I_CORE_END_READY,
  input                    I_CORE_SLICE_DONE,
  output logic             O_EVENT_VALID,
  input                    I_EVENT_READY,
  output logic [1:0]       O_EVENT,
  output logic [3:0]       O_CTU_X,
  output logic [3:0]       O_CTU_Y,
  input                    I_EVENT_DONE,
  output logic [3:0]       O_SCHED_VALID,
  input        [3:0]       I_SCHED_READY,
  input        [3:0]       I_SCHED_DONE,
  input        [3:0][31:0] I_SCHED_NEXT,
  output logic [2:0]       O_OWNER,
  input                    I_RES_ACCEPT,
  input                    I_RES_DONE,
  input                    I_DESC_OUTSTANDING,
  input        [31:0]      I_ORDINAL,
  input        [7:0]       I_CHILD_ERROR
);

  localparam logic [2:0] PARA_CTU_BEGIN = 3'd0;
  localparam logic [2:0] PARA_NODE_DONE = 3'd1;
  localparam logic [2:0] PARA_CU_BEGIN  = 3'd2;
  localparam logic [2:0] PARA_CU_END    = 3'd3;
  localparam logic [2:0] PARA_CTU_END   = 3'd4;
  localparam logic [2:0] PARA_SLICE_END = 3'd5;
  localparam logic [2:0] PARA_NODE      = 3'd6;
  typedef enum logic [4:0] {
    ST_IDLE, ST_CORE_START, ST_CORE_INIT, ST_EVENT_REQ, ST_EVENT_WAIT,
    ST_INIT_DONE, ST_OPEN, ST_PART_REQ, ST_PART_WAIT,
    ST_CU_REQ, ST_CU_WAIT, ST_INTER_REQ, ST_INTER_WAIT,
    ST_TRANS_REQ, ST_TRANS_WAIT, ST_CMD_DONE, ST_END_REQ,
    ST_END_WAIT, ST_END_DONE, ST_SLICE_DONE, ST_FLUSH, ST_ERROR
  } state_t;
  state_t r_current_state, w_next_state;
  logic [15:0] r_slice_id, r_ctu;
  logic [8:0]  r_next_cu;
  logic [3:0]  r_ctu_x, r_ctu_y;
  logic [1:0]  r_event;
  logic        r_ctu_active, r_fence, r_leaf, r_cu, r_intra, r_res_owner;
  logic [18:0] r_leaf_geometry;
  logic [2:0]  r_split;
  logic [7:0]  r_error;
  logic        w_start, w_cmd, w_legal, w_protocol, w_fault, w_active;
  logic [7:0]  w_error;

  assign w_active        = (r_current_state != ST_IDLE) && (r_current_state != ST_ERROR) && (r_current_state != ST_FLUSH);
  assign O_FLUSH         = I_ABORT || (r_current_state == ST_FLUSH);
  assign O_SLICE_INVALID = (r_current_state == ST_FLUSH) || (I_ABORT && w_active);
  assign O_ERROR         = (r_current_state == ST_ERROR) || (r_current_state == ST_FLUSH);
  assign O_ERROR_CODE    = O_ERROR ? r_error : 8'd0;
  assign O_BUSY          = (r_current_state != ST_IDLE) && (r_current_state != ST_ERROR);
  assign O_CTU_X         = r_ctu_x;
  assign O_CTU_Y         = r_ctu_y;
  assign O_EVENT         = r_event;
  assign O_SLICE_DONE_ID = r_slice_id;
  assign w_start         = I_SLICE_START_VALID && O_SLICE_START_READY;
  assign w_cmd           = I_CMD_VALID && O_CMD_READY;
  assign O_CAPTURE       = w_cmd && w_legal && ((I_CMD == PARA_NODE) || (I_CMD == PARA_CU_BEGIN));

  // A node is followed by an explicit fence; a leaf requires a matching CU.
  // Tree legality and DFS order are producer obligations, not inferred here.
  always_comb begin
    w_legal = 1'b0;
    unique casez (I_CMD)
      PARA_CTU_BEGIN: w_legal = !r_ctu_active && (r_ctu < 16'd135) && (I_CTU_ID == r_ctu);
      PARA_NODE: w_legal = r_ctu_active && !r_fence && !r_leaf && !r_cu && (I_CTU_ID == r_ctu);
      PARA_NODE_DONE: w_legal = r_ctu_active && r_fence && (I_CTU_ID == r_ctu);
      PARA_CU_BEGIN: w_legal = r_ctu_active && !r_fence && r_leaf && !r_cu &&
                    (I_CTU_ID == r_ctu) && (r_next_cu < 9'd256) &&
                    ({1'b0,I_CU_ID} == r_next_cu) && (I_GEOMETRY == r_leaf_geometry);
      PARA_CU_END: w_legal = r_ctu_active && r_cu && (I_CTU_ID == r_ctu) && ({1'b0,I_CU_ID} == r_next_cu);
      PARA_CTU_END: w_legal = r_ctu_active && !r_fence && !r_leaf && !r_cu && (I_CTU_ID == r_ctu);
      PARA_SLICE_END: w_legal = !r_ctu_active && (r_ctu == 16'd135);
      default: w_legal = 1'b0;
    endcase
  end

  // Only the selected scheduler may complete, and never before all its bins retire.
  always_comb begin
    w_protocol = 1'b0;
    if (I_SCHED_DONE != 0) begin
      unique casez (r_current_state)
        ST_PART_WAIT: w_protocol = (I_SCHED_DONE != 4'b0001) || (I_SCHED_NEXT[0] != I_ORDINAL);
        ST_CU_WAIT: w_protocol = (I_SCHED_DONE != 4'b0010) || (I_SCHED_NEXT[1] != I_ORDINAL);
        ST_INTER_WAIT: w_protocol = (I_SCHED_DONE != 4'b0100) || (I_SCHED_NEXT[2] != I_ORDINAL);
        ST_TRANS_WAIT: w_protocol = (I_SCHED_DONE != 4'b1000) || r_res_owner || (I_SCHED_NEXT[3] != I_ORDINAL);
        default: w_protocol = 1'b1;
      endcase
      if (I_DESC_OUTSTANDING) w_protocol = 1'b1;
    end
    if (I_RES_ACCEPT && ((r_current_state != ST_TRANS_WAIT) || r_res_owner || I_DESC_OUTSTANDING || I_RES_DONE || (I_SCHED_DONE != 0)))
      w_protocol = 1'b1;
    if (I_RES_DONE && ((r_current_state != ST_TRANS_WAIT) || !r_res_owner || I_DESC_OUTSTANDING || (I_SCHED_DONE != 0)))
      w_protocol = 1'b1;
    if (I_EVENT_DONE && (r_current_state != ST_EVENT_WAIT)) w_protocol = 1'b1;
    if (I_CORE_INIT_DONE && (r_current_state != ST_CORE_INIT)) w_protocol = 1'b1;
    if (I_CORE_SLICE_DONE && (r_current_state != ST_END_WAIT)) w_protocol = 1'b1;
  end
  assign w_error = (I_CHILD_ERROR != 0) ? I_CHILD_ERROR : (w_protocol ? 8'h02 : ((w_cmd && !w_legal) ? 8'h01 : 8'h00));
  assign w_fault = (w_error != 0);

  // Process 1: State register.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end

  // Process 2: State transitions.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT) w_next_state = ST_IDLE;
    else if (w_active && w_fault) w_next_state = ST_FLUSH;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_start) w_next_state = ST_CORE_START;
        ST_CORE_START: if (I_CORE_START_READY) w_next_state = ST_CORE_INIT;
        ST_CORE_INIT: if (I_CORE_INIT_DONE) w_next_state = ST_EVENT_REQ;
        ST_EVENT_REQ: if (I_EVENT_READY) w_next_state = ST_EVENT_WAIT;
        ST_EVENT_WAIT: if (I_EVENT_DONE) w_next_state = (r_event == 0) ? ST_INIT_DONE : ST_CMD_DONE;
        ST_INIT_DONE, ST_CMD_DONE: w_next_state = ST_OPEN;
        ST_OPEN: if (w_cmd) begin
          unique casez (I_CMD)
            PARA_CTU_BEGIN, PARA_CU_END, PARA_CTU_END: w_next_state = ST_EVENT_REQ;
            PARA_NODE: w_next_state = ST_PART_REQ;
            PARA_NODE_DONE: w_next_state = ST_CMD_DONE;
            PARA_CU_BEGIN: w_next_state = ST_CU_REQ;
            PARA_SLICE_END: w_next_state = ST_END_REQ;
            default: w_next_state = ST_FLUSH;
          endcase
        end
        ST_PART_REQ: if (I_SCHED_READY[0]) w_next_state = ST_PART_WAIT;
        ST_PART_WAIT: if (I_SCHED_DONE[0]) w_next_state = ST_CMD_DONE;
        ST_CU_REQ: if (I_SCHED_READY[1]) w_next_state = ST_CU_WAIT;
        ST_CU_WAIT: if (I_SCHED_DONE[1]) w_next_state = r_intra ? ST_TRANS_REQ : ST_INTER_REQ;
        ST_INTER_REQ: if (I_SCHED_READY[2]) w_next_state = ST_INTER_WAIT;
        ST_INTER_WAIT: if (I_SCHED_DONE[2]) w_next_state = ST_TRANS_REQ;
        ST_TRANS_REQ: if (I_SCHED_READY[3]) w_next_state = ST_TRANS_WAIT;
        ST_TRANS_WAIT: if (I_SCHED_DONE[3]) w_next_state = ST_CMD_DONE;
        ST_END_REQ: if (I_CORE_END_READY) w_next_state = ST_END_WAIT;
        ST_END_WAIT: if (I_CORE_SLICE_DONE) w_next_state = ST_END_DONE;
        ST_END_DONE: w_next_state = ST_SLICE_DONE;
        ST_SLICE_DONE: if (I_SLICE_DONE_READY) w_next_state = ST_IDLE;
        ST_FLUSH: w_next_state = ST_ERROR;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_FLUSH;
      endcase
    end
  end

  // Process 3: Transaction outputs. Command acceptance may report a bad command.
  always_comb begin
    O_SLICE_START_READY = 1'b0;
    O_INIT_DONE         = 1'b0;
    O_CMD_READY         = 1'b0;
    O_CMD_DONE          = 1'b0;
    O_SLICE_DONE_VALID  = 1'b0;
    O_CORE_START_VALID  = 1'b0;
    O_CORE_END_VALID    = 1'b0;
    O_EVENT_VALID       = 1'b0;
    O_SCHED_VALID       = '0;
    O_OWNER             = 3'd7;
    if (I_RESETN && !I_ABORT) begin
      unique casez (r_current_state)
        ST_IDLE: O_SLICE_START_READY = 1'b1;
        ST_INIT_DONE: O_INIT_DONE = 1'b1;
        ST_OPEN: O_CMD_READY = 1'b1;
        ST_CMD_DONE, ST_END_DONE: O_CMD_DONE = 1'b1;
        ST_SLICE_DONE: O_SLICE_DONE_VALID = 1'b1;
        ST_CORE_START: O_CORE_START_VALID = 1'b1;
        ST_END_REQ: O_CORE_END_VALID = 1'b1;
        ST_EVENT_REQ: O_EVENT_VALID = 1'b1;
        ST_PART_REQ: O_SCHED_VALID[0] = 1'b1;
        ST_CU_REQ: O_SCHED_VALID[1] = 1'b1;
        ST_INTER_REQ: O_SCHED_VALID[2] = 1'b1;
        ST_TRANS_REQ: O_SCHED_VALID[3] = 1'b1;
        ST_PART_WAIT: O_OWNER = 3'd0;
        ST_CU_WAIT: O_OWNER = 3'd1;
        ST_INTER_WAIT: O_OWNER = 3'd2;
        ST_TRANS_WAIT: O_OWNER = r_res_owner ? 3'd4 : 3'd3;
        default: begin end
      endcase
    end
  end

  // Metadata and ownership state; all changes are transaction-boundary updates.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice_id      <= '0;
      r_ctu           <= '0;
      r_next_cu       <= '0;
      r_ctu_x         <= '0;
      r_ctu_y         <= '0;
      r_event         <= '0;
      r_ctu_active    <= 1'b0;
      r_fence         <= 1'b0;
      r_leaf          <= 1'b0;
      r_cu            <= 1'b0;
      r_intra         <= 1'b0;
      r_res_owner     <= 1'b0;
      r_leaf_geometry <= '0;
      r_split         <= '0;
      r_error         <= '0;
    end
    else if (I_ABORT || w_start) begin
      if (w_start) r_slice_id <= I_SLICE_ID;
      r_ctu        <= '0;
      r_next_cu    <= '0;
      r_ctu_x      <= '0;
      r_ctu_y      <= '0;
      r_event      <= '0;
      r_ctu_active <= 1'b0;
      r_fence      <= 1'b0;
      r_leaf       <= 1'b0;
      r_cu         <= 1'b0;
      r_res_owner  <= 1'b0;
      r_error      <= '0;
    end
    else if (w_active && w_fault)
      r_error <= w_error;
    else if (w_active) begin
      if (w_cmd && w_legal) begin
        unique casez (I_CMD)
          PARA_CTU_BEGIN: r_event <= 2'd1;
          PARA_NODE: begin
            r_split         <= I_SELECTED_SPLIT;
            r_leaf_geometry <= I_GEOMETRY;
          end
          PARA_NODE_DONE: begin
            r_fence <= 1'b0;
            r_leaf  <= (r_split == 0);
          end
          PARA_CU_BEGIN: begin
            r_intra <= I_IS_INTRA;
            r_leaf  <= 1'b0;
          end
          PARA_CU_END: r_event <= 2'd2;
          PARA_CTU_END: r_event <= 2'd3;
          default: begin end
        endcase
      end
      if ((r_current_state == ST_PART_WAIT) && I_SCHED_DONE[0]) r_fence <= 1'b1;
      if ((r_current_state == ST_TRANS_WAIT) && I_SCHED_DONE[3]) r_cu <= 1'b1;
      if (I_RES_ACCEPT) r_res_owner <= 1'b1;
      else if (I_RES_DONE) r_res_owner <= 1'b0;
      if ((r_current_state == ST_EVENT_WAIT) && I_EVENT_DONE) begin
        unique casez (r_event)
          2'd1: begin r_ctu_active <= 1'b1; r_next_cu <= '0; end
          2'd2: begin r_cu <= 1'b0; r_next_cu <= r_next_cu + 9'd1; end
          2'd3: begin
            r_ctu_active <= 1'b0;
            r_ctu        <= r_ctu + 16'd1;
            if (r_ctu_x == 4'd14) begin
              r_ctu_x <= '0;
              r_ctu_y <= r_ctu_y + 4'd1;
            end
            else r_ctu_x <= r_ctu_x + 4'd1;
          end
          default: begin end
        endcase
      end
    end
  end
endmodule: CABAC_MAIN_SYNTAX_CONTROLLER
