//-----------------------------------------------------------
// Description: This module holds two speculative luma prediction
// candidates, one Intra bank and one Inter bank, for a single CU.
// It validates raster writes and transaction ownership, forwards
// exactly one scoring token for each accepted pixel word, seals a
// bank only after the cost engine acknowledges the complete stream,
// and replays only the selected sealed bank through ready/valid.
// Scratch RAM contents are never reset; validity is controlled by
// the transaction state, sealed bits, and replay issue counters.
// Branch 0 is Intra and branch 1 is Inter.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CU_LUMA_TRIAL_SCRATCH
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_CU_VALID,
  output logic        O_CU_READY,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input        [1:0]  I_CU_BRANCH_MASK,
  input        [7:0]  I_CU_EPOCH,
  input        [8:0]  I_CU_CTU_ID,
  input        [7:0]  I_CU_CU_ID,
  input        [15:0] I_CU_TU_ID,
  input               I_CAP_VALID,
  output logic        O_CAP_READY,
  input               I_CAP_BRANCH,
  output logic        O_CAP_DONE,
  input               I_WR_VALID,
  output logic        O_WR_READY,
  input               I_WR_BRANCH,
  input        [39:0] I_WR_DATA,
  input        [3:0]  I_WR_MASK,
  input        [4:0]  I_WR_X,
  input        [4:0]  I_WR_Y,
  input               I_WR_ROW_LAST,
  input               I_WR_LAST,
  input        [7:0]  I_WR_EPOCH,
  input        [8:0]  I_WR_CTU_ID,
  input        [7:0]  I_WR_CU_ID,
  input        [15:0] I_WR_TU_ID,
  output logic        O_SCORE_VALID,
  input               I_SCORE_READY,
  output logic        O_SCORE_BRANCH,
  output logic [39:0] O_SCORE_DATA,
  output logic [4:0]  O_SCORE_X,
  output logic [4:0]  O_SCORE_Y,
  output logic [8:0]  O_SCORE_INDEX,
  output logic        O_SCORE_LAST,
  output logic [7:0]  O_SCORE_EPOCH,
  output logic [8:0]  O_SCORE_CTU_ID,
  output logic [7:0]  O_SCORE_CU_ID,
  output logic [15:0] O_SCORE_TU_ID,
  input               I_SCORE_DONE_VALID,
  output logic        O_SCORE_DONE_READY,
  input               I_SCORE_DONE_BRANCH,
  input        [7:0]  I_SCORE_DONE_EPOCH,
  input        [8:0]  I_SCORE_DONE_COUNT,
  input        [31:0] I_SCORE_DONE_COST,
  output logic [1:0]  O_BANK_SEALED,
  output logic [31:0] O_INTRA_SCORE,
  output logic [31:0] O_INTER_SCORE,
  input               I_REPLAY_CMD_VALID,
  output logic        O_REPLAY_CMD_READY,
  input               I_REPLAY_CMD_BRANCH,
  output logic        O_REPLAY_VALID,
  input               I_REPLAY_READY,
  output logic [39:0] O_REPLAY_DATA,
  output logic [3:0]  O_REPLAY_MASK,
  output logic [4:0]  O_REPLAY_X,
  output logic [4:0]  O_REPLAY_Y,
  output logic        O_REPLAY_ROW_LAST,
  output logic        O_REPLAY_LAST,
  output logic        O_REPLAY_BRANCH,
  output logic [7:0]  O_REPLAY_EPOCH,
  output logic [8:0]  O_REPLAY_CTU_ID,
  output logic [7:0]  O_REPLAY_CU_ID,
  output logic [15:0] O_REPLAY_TU_ID,
  output logic        O_REPLAY_DONE,
  input               I_RELEASE_VALID,
  output logic        O_RELEASE_READY,
  output logic        O_RELEASE_DONE,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY,
  output logic [3:0]  O_ERROR_CODE
);

  localparam PARA_RAM_DEPTH   = 256;
  localparam PARA_RAM_ADDR_WD = $clog2(PARA_RAM_DEPTH);

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_READY,
    ST_CAPTURE,
    ST_SCORE_WAIT,
    ST_REPLAY,
    ST_DRAINED,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [39:0]                 r_ram_intra [0:PARA_RAM_DEPTH-1];
  logic [39:0]                 r_ram_inter [0:PARA_RAM_DEPTH-1];
  logic [5:0]                  r_width;
  logic [5:0]                  r_height;
  logic [1:0]                  r_branch_mask;
  logic [7:0]                  r_epoch;
  logic [8:0]                  r_ctu_id;
  logic [7:0]                  r_cu_id;
  logic [15:0]                 r_tu_id;
  logic [8:0]                  r_target_beats;
  logic [1:0]                  r_capture_started;
  logic [1:0]                  r_sealed;
  logic [31:0]                 r_score_intra;
  logic [31:0]                 r_score_inter;
  logic                        r_capture_branch;
  logic                        r_replay_branch;
  logic [5:0]                  r_expected_x;
  logic [5:0]                  r_expected_y;
  logic [8:0]                  r_write_count;
  logic [8:0]                  r_score_sent_count;
  logic                        r_score_full;
  logic                        r_score_branch;
  logic [39:0]                 r_score_data;
  logic [4:0]                  r_score_x;
  logic [4:0]                  r_score_y;
  logic [8:0]                  r_score_index;
  logic                        r_score_last;
  logic [8:0]                  r_issue_count;
  logic [5:0]                  r_issue_x;
  logic [5:0]                  r_issue_y;
  logic                        r_out_full;
  logic [39:0]                 r_out_data;
  logic [4:0]                  r_out_x;
  logic [4:0]                  r_out_y;
  logic                        r_out_row_last;
  logic                        r_out_last;
  logic                        r_error_sticky;
  logic [3:0]                  r_error_code;
  logic                        r_cap_done;
  logic                        r_replay_done;
  logic                        r_release_done;

  logic                        w_cu_fire;
  logic                        w_cap_fire;
  logic                        w_write_fire;
  logic                        w_valid_write;
  logic                        w_score_fire;
  logic                        w_score_done_fire;
  logic                        w_replay_cmd_fire;
  logic                        w_replay_fire;
  logic                        w_release_fire;
  logic                        w_all_sealed;
  logic                        w_cmd_invalid;
  logic                        w_cap_invalid;
  logic                        w_write_invalid;
  logic                        w_done_invalid;
  logic                        w_replay_invalid;
  logic                        w_write_row_last;
  logic                        w_write_last;
  logic                        w_issue_read;
  logic                        w_issue_row_last;
  logic                        w_issue_last;
  logic [8:0]                  w_cmd_target;
  logic [PARA_RAM_ADDR_WD-1:0] w_write_addr;
  logic [PARA_RAM_ADDR_WD-1:0] w_read_addr;

  assign w_cmd_target      = 9'((I_CU_W >> 2) * I_CU_H);
  assign w_all_sealed      = ((r_sealed & r_branch_mask) == r_branch_mask);
  assign w_cu_fire         = I_CU_VALID && O_CU_READY;
  assign w_cap_fire        = I_CAP_VALID && O_CAP_READY;
  assign w_write_fire      = I_WR_VALID && O_WR_READY;
  assign w_score_fire      = O_SCORE_VALID && I_SCORE_READY;
  assign w_score_done_fire = I_SCORE_DONE_VALID && O_SCORE_DONE_READY;
  assign w_replay_cmd_fire = I_REPLAY_CMD_VALID && O_REPLAY_CMD_READY;
  assign w_replay_fire     = O_REPLAY_VALID && I_REPLAY_READY;
  assign w_release_fire    = I_RELEASE_VALID && O_RELEASE_READY;
  assign w_write_row_last  = ((r_expected_x + 6'd4) == r_width);
  assign w_write_last      = w_write_row_last &&
                        ((r_expected_y + 6'd1) == r_height);
  assign w_write_addr      = {r_expected_y[4:0], 3'b000} +
                             PARA_RAM_ADDR_WD'(r_expected_x >> 2);
  assign w_read_addr       = {r_issue_y[4:0], 3'b000} +
                             PARA_RAM_ADDR_WD'(r_issue_x >> 2);
  assign w_issue_row_last  = ((r_issue_x + 6'd4) == r_width);
  assign w_issue_last      = (r_issue_count == (r_target_beats - 9'd1));
  assign w_issue_read      = (r_current_state == ST_REPLAY) &&
                        (r_issue_count < r_target_beats) &&
                        (!r_out_full || w_replay_fire) && !I_FLUSH && I_RESETN;
  assign w_valid_write     = w_write_fire && !w_write_invalid;

  assign w_cmd_invalid     = ((I_CU_W != 6'd8) &&
                              (I_CU_W != 6'd16) &&
                              (I_CU_W != 6'd32)) ||
                             ((I_CU_H != 6'd8) &&
                              (I_CU_H != 6'd16) &&
                              (I_CU_H != 6'd32)) ||
                             (I_CU_BRANCH_MASK == 2'b00);
  assign w_cap_invalid     = !r_branch_mask[I_CAP_BRANCH] ||
                             r_capture_started[I_CAP_BRANCH] ||
                             r_sealed[I_CAP_BRANCH];
  assign w_write_invalid   = (I_WR_BRANCH != r_capture_branch) ||
                             (I_WR_MASK != 4'hf) ||
                             (I_WR_X != r_expected_x[4:0]) ||
                             (I_WR_Y != r_expected_y[4:0]) ||
                             (I_WR_ROW_LAST != w_write_row_last) ||
                             (I_WR_LAST != w_write_last) ||
                             (I_WR_EPOCH != r_epoch) ||
                             (I_WR_CTU_ID != r_ctu_id) ||
                             (I_WR_CU_ID != r_cu_id) ||
                             (I_WR_TU_ID != r_tu_id) ||
                             (r_write_count >= r_target_beats);
  assign w_done_invalid    = (I_SCORE_DONE_BRANCH != r_capture_branch) ||
                             (I_SCORE_DONE_EPOCH != r_epoch) ||
                             (I_SCORE_DONE_COUNT != r_target_beats) ||
                             (r_write_count != r_target_beats) ||
                             (r_score_sent_count != r_target_beats);
  assign w_replay_invalid  = !r_branch_mask[I_REPLAY_CMD_BRANCH] ||
                             !r_sealed[I_REPLAY_CMD_BRANCH];

  assign O_BANK_SEALED     = r_sealed;
  assign O_INTRA_SCORE     = r_score_intra;
  assign O_INTER_SCORE     = r_score_inter;
  assign O_CAP_DONE        = r_cap_done;
  assign O_REPLAY_DONE     = r_replay_done;
  assign O_RELEASE_DONE    = r_release_done;
  assign O_ERROR_STICKY    = r_error_sticky;
  assign O_ERROR_CODE      = r_error_code;

  assign O_SCORE_BRANCH    = r_score_branch;
  assign O_SCORE_DATA      = r_score_data;
  assign O_SCORE_X         = r_score_x;
  assign O_SCORE_Y         = r_score_y;
  assign O_SCORE_INDEX     = r_score_index;
  assign O_SCORE_LAST      = r_score_last;
  assign O_SCORE_EPOCH     = r_epoch;
  assign O_SCORE_CTU_ID    = r_ctu_id;
  assign O_SCORE_CU_ID     = r_cu_id;
  assign O_SCORE_TU_ID     = r_tu_id;

  assign O_REPLAY_DATA     = r_out_data;
  assign O_REPLAY_MASK     = 4'hf;
  assign O_REPLAY_X        = r_out_x;
  assign O_REPLAY_Y        = r_out_y;
  assign O_REPLAY_ROW_LAST = r_out_row_last;
  assign O_REPLAY_LAST     = r_out_last;
  assign O_REPLAY_BRANCH   = r_replay_branch;
  assign O_REPLAY_EPOCH    = r_epoch;
  assign O_REPLAY_CTU_ID   = r_ctu_id;
  assign O_REPLAY_CU_ID    = r_cu_id;
  assign O_REPLAY_TU_ID    = r_tu_id;

  // Process 1: The FSM stores the current control state only.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: The next-state logic does not drive datapath outputs.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_cu_fire)
          w_next_state = w_cmd_invalid ? ST_ERROR : ST_READY;
      end

      ST_READY: begin
        if (w_replay_cmd_fire)
          w_next_state = w_replay_invalid ? ST_ERROR : ST_REPLAY;
        else if (w_cap_fire)
          w_next_state = w_cap_invalid ? ST_ERROR : ST_CAPTURE;
      end

      ST_CAPTURE: begin
        if (w_write_fire) begin
          if (w_write_invalid)
            w_next_state = ST_ERROR;
          else if (w_write_last)
            w_next_state = ST_SCORE_WAIT;
        end
      end

      ST_SCORE_WAIT: begin
        if (w_score_done_fire)
          w_next_state = w_done_invalid ? ST_ERROR : ST_READY;
      end

      ST_REPLAY: begin
        if (w_replay_fire && r_out_last)
          w_next_state = ST_DRAINED;
      end

      ST_DRAINED: begin
        if (w_release_fire)
          w_next_state = ST_IDLE;
      end

      ST_ERROR: begin
        w_next_state = ST_ERROR;
      end

      default: begin
        w_next_state = ST_IDLE;
      end
    endcase
  end

  // Process 3: All ready/valid outputs have safe state defaults.
  always_comb begin
    O_CU_READY         = 1'b0;
    O_CAP_READY        = 1'b0;
    O_WR_READY         = 1'b0;
    O_SCORE_VALID      = 1'b0;
    O_SCORE_DONE_READY = 1'b0;
    O_REPLAY_CMD_READY = 1'b0;
    O_REPLAY_VALID     = 1'b0;
    O_RELEASE_READY    = 1'b0;
    O_BUSY             = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_CU_READY = I_RESETN && !I_FLUSH;
      end

      ST_READY: begin
        O_BUSY             = 1'b1;
        O_CAP_READY        = I_RESETN && !I_FLUSH &&
                             !(w_all_sealed && I_REPLAY_CMD_VALID);
        O_REPLAY_CMD_READY = I_RESETN && !I_FLUSH && w_all_sealed;
      end

      ST_CAPTURE: begin
        O_BUSY        = 1'b1;
        O_WR_READY    = I_RESETN && !I_FLUSH &&
                        (!r_score_full || I_SCORE_READY);
        O_SCORE_VALID = I_RESETN && !I_FLUSH && r_score_full;
      end

      ST_SCORE_WAIT: begin
        O_BUSY             = 1'b1;
        O_SCORE_VALID      = I_RESETN && !I_FLUSH && r_score_full;
        O_SCORE_DONE_READY = I_RESETN && !I_FLUSH && !r_score_full;
      end

      ST_REPLAY: begin
        O_BUSY         = 1'b1;
        O_REPLAY_VALID = I_RESETN && !I_FLUSH && r_out_full;
      end

      ST_DRAINED: begin
        O_BUSY          = 1'b1;
        O_RELEASE_READY = I_RESETN && !I_FLUSH;
      end

      ST_ERROR: begin
        O_BUSY = 1'b1;
      end

      default: begin
        O_BUSY = 1'b0;
      end
    endcase
  end

  // Store control metadata, score credits, coverage and transaction events.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_width            <= '0;
      r_height           <= '0;
      r_branch_mask      <= '0;
      r_epoch            <= '0;
      r_ctu_id           <= '0;
      r_cu_id            <= '0;
      r_tu_id            <= '0;
      r_target_beats     <= '0;
      r_capture_started  <= '0;
      r_sealed           <= '0;
      r_score_intra      <= '0;
      r_score_inter      <= '0;
      r_capture_branch   <= 1'b0;
      r_replay_branch    <= 1'b0;
      r_expected_x       <= '0;
      r_expected_y       <= '0;
      r_write_count      <= '0;
      r_score_sent_count <= '0;
      r_score_full       <= 1'b0;
      r_score_branch     <= 1'b0;
      r_score_x          <= '0;
      r_score_y          <= '0;
      r_score_index      <= '0;
      r_score_last       <= 1'b0;
      r_issue_count      <= '0;
      r_issue_x          <= '0;
      r_issue_y          <= '0;
      r_out_full         <= 1'b0;
      r_out_x            <= '0;
      r_out_y            <= '0;
      r_out_row_last     <= 1'b0;
      r_out_last         <= 1'b0;
      r_error_sticky     <= 1'b0;
      r_error_code       <= '0;
      r_cap_done         <= 1'b0;
      r_replay_done      <= 1'b0;
      r_release_done     <= 1'b0;
    end
    else if (I_FLUSH) begin
      r_branch_mask     <= '0;
      r_capture_started <= '0;
      r_sealed          <= '0;
      r_score_full      <= 1'b0;
      r_out_full        <= 1'b0;
      r_error_sticky    <= 1'b0;
      r_error_code      <= '0;
      r_cap_done        <= 1'b0;
      r_replay_done     <= 1'b0;
      r_release_done    <= 1'b0;
    end
    else begin
      r_cap_done     <= 1'b0;
      r_replay_done  <= 1'b0;
      r_release_done <= 1'b0;

      if (w_cu_fire) begin
        if (w_cmd_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd1;
        end
        else begin
          r_width           <= I_CU_W;
          r_height          <= I_CU_H;
          r_branch_mask     <= I_CU_BRANCH_MASK;
          r_epoch           <= I_CU_EPOCH;
          r_ctu_id          <= I_CU_CTU_ID;
          r_cu_id           <= I_CU_CU_ID;
          r_tu_id           <= I_CU_TU_ID;
          r_target_beats    <= w_cmd_target;
          r_capture_started <= '0;
          r_sealed          <= '0;
          r_score_intra     <= '0;
          r_score_inter     <= '0;
        end
      end

      if (w_cap_fire) begin
        if (w_cap_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd2;
        end
        else begin
          r_capture_branch                <= I_CAP_BRANCH;
          r_capture_started[I_CAP_BRANCH] <= 1'b1;
          r_expected_x                    <= '0;
          r_expected_y                    <= '0;
          r_write_count                   <= '0;
          r_score_sent_count              <= '0;
          r_score_full                    <= 1'b0;
        end
      end

      if (w_score_fire)
        r_score_sent_count <= r_score_sent_count + 9'd1;

      if (w_write_fire && w_write_invalid) begin
        r_error_sticky <= 1'b1;
        r_error_code   <= 4'd3;
        r_score_full   <= 1'b0;
      end
      else if (w_valid_write) begin
        r_score_full   <= 1'b1;
        r_score_branch <= r_capture_branch;
        r_score_x      <= I_WR_X;
        r_score_y      <= I_WR_Y;
        r_score_index  <= r_write_count;
        r_score_last   <= w_write_last;
        r_write_count  <= r_write_count + 9'd1;

        if (w_write_row_last) begin
          r_expected_x <= '0;
          r_expected_y <= r_expected_y + 6'd1;
        end
        else
          r_expected_x <= r_expected_x + 6'd4;
      end
      else if (w_score_fire)
        r_score_full <= 1'b0;

      if (w_score_done_fire) begin
        if (w_done_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd4;
        end
        else begin
          r_sealed[r_capture_branch] <= 1'b1;
          r_cap_done                 <= 1'b1;
          if (r_capture_branch)
            r_score_inter <= I_SCORE_DONE_COST;
          else
            r_score_intra <= I_SCORE_DONE_COST;
        end
      end

      if (w_replay_cmd_fire) begin
        if (w_replay_invalid) begin
          r_error_sticky <= 1'b1;
          r_error_code   <= 4'd5;
        end
        else begin
          r_replay_branch <= I_REPLAY_CMD_BRANCH;
          r_issue_count   <= '0;
          r_issue_x       <= '0;
          r_issue_y       <= '0;
          r_out_full      <= 1'b0;
        end
      end

      if (w_issue_read) begin
        r_out_full     <= 1'b1;
        r_out_x        <= r_issue_x[4:0];
        r_out_y        <= r_issue_y[4:0];
        r_out_row_last <= w_issue_row_last;
        r_out_last     <= w_issue_last;
        r_issue_count  <= r_issue_count + 9'd1;

        if (w_issue_row_last) begin
          r_issue_x <= '0;
          r_issue_y <= r_issue_y + 6'd1;
        end
        else
          r_issue_x <= r_issue_x + 6'd4;
      end
      else if (w_replay_fire)
        r_out_full <= 1'b0;

      if (w_replay_fire && r_out_last)
        r_replay_done <= 1'b1;

      if (w_release_fire) begin
        r_release_done    <= 1'b1;
        r_sealed          <= '0;
        r_capture_started <= '0;
        r_branch_mask     <= '0;
      end
    end
  end

  // Score payload is registered separately so it is held on backpressure.
  always_ff @(posedge I_CLK) begin
    if (w_valid_write)
      r_score_data <= I_WR_DATA;
  end

  // The two memories are write-enabled only by accepted valid writes.
  // Their contents are not reset in order to preserve RAM inference.
  always_ff @(posedge I_CLK) begin
    if (w_valid_write) begin
      if (r_capture_branch)
        r_ram_inter[w_write_addr] <= I_WR_DATA;
      else
        r_ram_intra[w_write_addr] <= I_WR_DATA;
    end
  end

  // Synchronous RAM access provides one-cycle replay response latency.
  // No read/write collision is possible because capture and replay
  // occupy disjoint FSM states.
  always_ff @(posedge I_CLK) begin
    if (w_issue_read) begin
      if (r_replay_branch)
        r_out_data <= r_ram_inter[w_read_addr];
      else
        r_out_data <= r_ram_intra[w_read_addr];
    end
  end
endmodule: CU_LUMA_TRIAL_SCRATCH
