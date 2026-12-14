//-----------------------------------------------------------
// Description: Read original luma words and supply the IME preload
// stream or the current CU original stream. Each CU word supplies
// two consecutive four-sample beats without a second RAM access.
//-----------------------------------------------------------
`timescale 1ns/1ps

module ORIGINAL_SAMPLE_FEEDER (
  input                  I_CLK,
  input                  I_RESETN,
  input                  I_PRELOAD_START,
  input                  I_CU_START,
  input        [7:0]     I_CTU_VALID_HEIGHT,
  input        [6:0]     I_CU_X,
  input        [6:0]     I_CU_Y,
  input        [5:0]     I_CU_WIDTH,
  input        [5:0]     I_CU_HEIGHT,
  input        [7:0]     I_CU_VALID_WIDTH,
  input        [7:0]     I_CU_VALID_HEIGHT,
  input        [7:0]     I_EPOCH,
  input        [8:0]     I_CTU_ID,
  input        [7:0]     I_CU_ID,
  input        [15:0]    I_TU_BASE,
  output logic           O_RD_VALID,
  output logic [15:0]    O_RD_ADDR,
  input                  I_RD_DATA_VALID,
  input        [127:0]   I_RD_DATA,
  output logic           O_PRELOAD_VALID,
  input                  I_PRELOAD_READY,
  output logic [6:0]     O_PRELOAD_X,
  output logic [6:0]     O_PRELOAD_Y,
  output logic [79:0]    O_PRELOAD_DATA,
  output logic           O_CU_VALID,
  input                  I_CU_READY,
  output logic [39:0]    O_CU_DATA,
  output logic [3:0]     O_CU_MASK,
  output logic [4:0]     O_CU_X,
  output logic [4:0]     O_CU_Y,
  output logic           O_CU_ROW_LAST,
  output logic           O_CU_LAST,
  output logic [7:0]     O_CU_EPOCH,
  output logic [8:0]     O_CU_CTU_ID,
  output logic [7:0]     O_CU_ID,
  output logic [15:0]    O_CU_TU_ID,
  output logic           O_PRELOAD_DONE,
  output logic           O_CU_DONE,
  output logic           O_BUSY,
  output logic           O_ERROR
);

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_READ,
    ST_WAIT_DATA,
    ST_SEND,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic         r_preload;
  logic [7:0]   r_width;
  logic [7:0]   r_height;
  logic [6:0]   r_origin_x;
  logic [6:0]   r_origin_y;
  logic [6:0]   r_x;
  logic [6:0]   r_y;
  logic [7:0]   r_epoch;
  logic [8:0]   r_ctu_id;
  logic [7:0]   r_cu_id;
  logic [15:0]  r_tu_base;
  logic [127:0] r_word;
  logic [7:0]   w_abs_x;
  logic [7:0]   w_abs_y;
  logic [7:0]   w_step;
  logic         w_row_last;
  logic         w_last;
  logic         w_fire;
  logic         w_reuse_word;
  logic         w_geometry_ok;
  logic         w_command_error;

  // The first version accepts only complete, eight-aligned leaf CUs.
  assign w_geometry_ok = ((I_CU_WIDTH == 6'd8) ||
                          (I_CU_WIDTH == 6'd16) ||
                          (I_CU_WIDTH == 6'd32)) &&
                         ((I_CU_HEIGHT == 6'd8) ||
                          (I_CU_HEIGHT == 6'd16) ||
                          (I_CU_HEIGHT == 6'd32)) &&
                         (I_CU_VALID_WIDTH == {2'b0, I_CU_WIDTH}) &&
                         (I_CU_VALID_HEIGHT == {2'b0, I_CU_HEIGHT}) &&
                         (I_CU_X[2:0] == 3'd0) &&
                         (I_CU_Y[2:0] == 3'd0) &&
                         ({1'b0, I_CU_X} + {2'b0, I_CU_WIDTH} <= 8'd128) &&
                         ({1'b0, I_CU_Y} + {2'b0, I_CU_HEIGHT} <= I_CTU_VALID_HEIGHT);

  assign w_command_error = (I_PRELOAD_START && I_CU_START) ||
                           ((I_PRELOAD_START || I_CU_START) &&
                            (r_current_state != ST_IDLE)) ||
                           (I_PRELOAD_START &&
                            ((I_CTU_VALID_HEIGHT == 8'd0) ||
                             (I_CTU_VALID_HEIGHT > 8'd128))) ||
                           (I_CU_START && !w_geometry_ok);

  assign w_abs_x      = {1'b0, r_origin_x} + {1'b0, r_x};
  assign w_abs_y      = {1'b0, r_origin_y} + {1'b0, r_y};
  assign w_step       = r_preload ? 8'd8 : 8'd4;
  assign w_row_last   = ({1'b0, r_x} + w_step == r_width);
  assign w_last       = w_row_last && ({1'b0, r_y} + 8'd1 == r_height);
  assign w_fire       = (O_PRELOAD_VALID && I_PRELOAD_READY) ||
                        (O_CU_VALID && I_CU_READY);
  assign w_reuse_word = !r_preload && !w_abs_x[2] && !w_row_last;

  // Process 1: Store the current state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Calculate the next state.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (I_PRELOAD_START || I_CU_START)
          w_next_state = ST_READ;
      end

      ST_READ: begin
        w_next_state = ST_WAIT_DATA;
      end

      ST_WAIT_DATA: begin
        if (I_RD_DATA_VALID)
          w_next_state = ST_SEND;
      end

      ST_SEND: begin
        if (w_fire) begin
          if (w_last)
            w_next_state = ST_IDLE;
          else if (!w_reuse_word)
            w_next_state = ST_READ;
        end
      end

      ST_ERROR: begin
        w_next_state = ST_ERROR;
      end

      default: begin
        w_next_state = ST_ERROR;
      end
    endcase

    // Fail-stop protects ownership after an invalid command or response.
    if (w_command_error ||
        (I_RD_DATA_VALID && (r_current_state != ST_WAIT_DATA)))
      w_next_state = ST_ERROR;
  end

  // Process 3: Decode the request and stream control signals.
  always_comb begin
    O_RD_VALID      = 1'b0;
    O_PRELOAD_VALID = 1'b0;
    O_CU_VALID      = 1'b0;

    unique casez (r_current_state)
      ST_READ: begin
        O_RD_VALID = 1'b1;
      end

      ST_SEND: begin
        O_PRELOAD_VALID = r_preload;
        O_CU_VALID      = !r_preload;
      end

      default: begin
        O_RD_VALID      = 1'b0;
        O_PRELOAD_VALID = 1'b0;
        O_CU_VALID      = 1'b0;
      end
    endcase
  end

  // Latch all geometry and tags at the command boundary.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_preload  <= 1'b0;
      r_width    <= '0;
      r_height   <= '0;
      r_origin_x <= '0;
      r_origin_y <= '0;
      r_epoch    <= '0;
      r_ctu_id   <= '0;
      r_cu_id    <= '0;
      r_tu_base  <= '0;
    end
    else if ((r_current_state == ST_IDLE) && !w_command_error &&
             (I_PRELOAD_START || I_CU_START)) begin
      r_preload  <= I_PRELOAD_START;
      r_width    <= I_PRELOAD_START ? 8'd128 : {2'b0, I_CU_WIDTH};
      r_height   <= I_PRELOAD_START ? I_CTU_VALID_HEIGHT : {2'b0, I_CU_HEIGHT};
      r_origin_x <= I_PRELOAD_START ? 7'd0 : I_CU_X;
      r_origin_y <= I_PRELOAD_START ? 7'd0 : I_CU_Y;
      r_epoch    <= I_EPOCH;
      r_ctu_id   <= I_CTU_ID;
      r_cu_id    <= I_CU_ID;
      r_tu_base  <= I_TU_BASE;
    end
  end

  // Coordinates advance only after the selected consumer accepts a beat.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_x <= '0;
      r_y <= '0;
    end
    else if ((r_current_state == ST_IDLE) && (I_PRELOAD_START || I_CU_START)) begin
      r_x <= '0;
      r_y <= '0;
    end
    else if (w_fire && !w_last) begin
      if (w_row_last) begin
        r_x <= '0;
        r_y <= r_y + 7'd1;
      end
      else
        r_x <= r_x + w_step[6:0];
    end
  end

  // The holding word is meaningful only in ST_SEND and needs no reset.
  always_ff @ (posedge I_CLK) begin
    if ((r_current_state == ST_WAIT_DATA) && I_RD_DATA_VALID)
      r_word <= I_RD_DATA;
  end

  assign O_RD_ADDR = ({8'd0, w_abs_y} << 4) + ({8'd0, w_abs_x} >> 3);

  for (genvar lane = 0; lane < 8; lane = lane + 1) begin : g_preload_pack
    assign O_PRELOAD_DATA[10*lane +: 10] = r_word[16*lane +: 10];
  end

  for (genvar lane = 0; lane < 4; lane = lane + 1) begin : g_cu_pack
    assign O_CU_DATA[10*lane +: 10] = w_abs_x[2] ?
                                      r_word[16*(lane+4) +: 10] :
                                      r_word[16*lane +: 10];
  end

  assign O_PRELOAD_X    = r_x;
  assign O_PRELOAD_Y    = r_y;
  assign O_CU_X         = r_x[4:0];
  assign O_CU_Y         = r_y[4:0];
  assign O_CU_MASK      = 4'hf;
  assign O_CU_ROW_LAST  = w_row_last;
  assign O_CU_LAST      = w_last;
  assign O_CU_EPOCH     = r_epoch;
  assign O_CU_CTU_ID    = r_ctu_id;
  assign O_CU_ID        = r_cu_id;
  assign O_CU_TU_ID     = r_tu_base;
  assign O_PRELOAD_DONE = O_PRELOAD_VALID && I_PRELOAD_READY && w_last;
  assign O_CU_DONE      = O_CU_VALID && I_CU_READY && w_last;
  assign O_BUSY         = (r_current_state != ST_IDLE);
  assign O_ERROR        = (r_current_state == ST_ERROR);

endmodule: ORIGINAL_SAMPLE_FEEDER
