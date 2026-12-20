//-----------------------------------------------------------
// Description: This module converts one accepted VVC Leaf CU into
// three serial component descriptors in Y, Cb, Cr order. One CU
// remains active until every job completes and the external CU
// retirement barrier is acknowledged. The module neither reads
// pixels nor generates partition or transform-tree syntax.
// The geometry follows CJOB-01 for single-tree YUV 4:2:0.
//-----------------------------------------------------------
`timescale 1ns/1ps

module PARTITION_COMPONENT_JOB_GENERATOR #(
  parameter PARA_CTU_ID_WD    = 9,
  parameter PARA_CU_ID_WD     = 8,
  parameter PARA_BUFFER_ID_WD = 2
)(
  input                                I_CLK,
  input                                I_RESETN,

  // The original Partition Leaf interface is accepted once per CU.
  input                                I_LEAF_VALID,
  output logic                         O_LEAF_READY,
  input        [PARA_CTU_ID_WD-1:0]    I_LEAF_CTU_ID,
  input        [PARA_CU_ID_WD-1:0]     I_LEAF_CU_ID,
  input        [63:0]                  I_LEAF_NODE_DATA,
  input        [1:0]                   I_LEAF_ACTIVITY,
  input                                I_LEAF_DOMINANT,
  input                                I_LEAF_STRONG_DOMINANT,
  input        [2:0]                   I_LEAF_DIRECTION,
  input        [2:0]                   I_LEAF_SECOND_DIRECTION,
  input        [PARA_BUFFER_ID_WD-1:0] I_CTU_BUFFER_ID,

  // Job metadata is accepted on a rising-edge VALID/READY handshake.
  output logic                         O_JOB_VALID,
  input                                I_JOB_READY,
  output logic [PARA_CTU_ID_WD-1:0]    O_JOB_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]     O_JOB_CU_ID,
  output logic [1:0]                   O_JOB_COMPONENT_ID,
  output logic [6:0]                   O_JOB_X,
  output logic [6:0]                   O_JOB_Y,
  output logic [2:0]                   O_JOB_WIDTH_CODE,
  output logic [2:0]                   O_JOB_HEIGHT_CODE,
  output logic [5:0]                   O_JOB_VALID_WIDTH,
  output logic [5:0]                   O_JOB_VALID_HEIGHT,
  output logic [63:0]                  O_JOB_NODE_DATA,
  output logic [1:0]                   O_JOB_ACTIVITY,
  output logic                         O_JOB_DOMINANT,
  output logic                         O_JOB_STRONG_DOMINANT,
  output logic [2:0]                   O_JOB_DIRECTION,
  output logic [2:0]                   O_JOB_SECOND_DIRECTION,
  output logic [PARA_BUFFER_ID_WD-1:0] O_JOB_CTU_BUFFER_ID,
  output logic [15:0]                  O_JOB_TU_ID,
  output logic                         O_JOB_FIRST,
  output logic                         O_JOB_LAST,

  // A job completion must follow its descriptor acceptance.
  input                                I_JOB_DONE,
  input        [1:0]                   I_JOB_DONE_COMPONENT_ID,
  input                                I_CU_RETIRE_DONE,

  output logic                         O_CU_ACTIVE,
  output logic                         O_CU_RETIRED,
  output logic                         O_ERROR,
  output logic [3:0]                   O_ERROR_CODE
);

// ----------------------------------------------------------
// State encoding and registered Leaf ownership.
// ----------------------------------------------------------
typedef enum logic [3:0] {
  ST_IDLE,
  ST_SEND_Y,
  ST_WAIT_Y_DONE,
  ST_SEND_CB,
  ST_WAIT_CB_DONE,
  ST_SEND_CR,
  ST_WAIT_CR_DONE,
  ST_WAIT_CU_RETIRE,
  ST_ERROR
} state_t;

state_t r_current_state;
state_t w_next_state;

logic [PARA_CTU_ID_WD-1:0]    r_ctu_id;
logic [PARA_CU_ID_WD-1:0]     r_cu_id;
logic [63:0]                  r_node_data;
logic [1:0]                   r_activity;
logic                         r_dominant;
logic                         r_strong_dominant;
logic [2:0]                   r_direction;
logic [2:0]                   r_second_direction;
logic [PARA_BUFFER_ID_WD-1:0] r_ctu_buffer_id;
logic [15:0]                  r_tu_base_id;
logic [15:0]                  r_next_tu_base_id;
logic                         r_cu_retired;
logic                         r_error;
logic [3:0]                   r_error_code;

logic [4:0]                   w_leaf_x_unit;
logic [4:0]                   w_leaf_y_unit;
logic [2:0]                   w_leaf_width_code;
logic [2:0]                   w_leaf_height_code;
logic [7:0]                   w_leaf_valid_width;
logic [7:0]                   w_leaf_valid_height;
logic [6:0]                   w_leaf_x;
logic [6:0]                   w_leaf_y;
logic [6:0]                   w_leaf_nominal_width;
logic [6:0]                   w_leaf_nominal_height;
logic                         w_leaf_geometry_valid;
logic                         w_leaf_fire;
logic                         w_error_event;
logic [3:0]                   w_error_event_code;

// ----------------------------------------------------------
// The input-node encoding is defined by the frozen Partition
// Leaf FIFO. The full node is not modified by this module.
// ----------------------------------------------------------
assign w_leaf_x_unit         = I_LEAF_NODE_DATA[52:48];
assign w_leaf_y_unit         = I_LEAF_NODE_DATA[47:43];
assign w_leaf_width_code     = I_LEAF_NODE_DATA[42:40];
assign w_leaf_height_code    = I_LEAF_NODE_DATA[39:37];
assign w_leaf_valid_width    = I_LEAF_NODE_DATA[36:29];
assign w_leaf_valid_height   = I_LEAF_NODE_DATA[28:21];
assign w_leaf_x              = {w_leaf_x_unit, 2'b00};
assign w_leaf_y              = {w_leaf_y_unit, 2'b00};
assign w_leaf_nominal_width  = 7'd4 << w_leaf_width_code;
assign w_leaf_nominal_height = 7'd4 << w_leaf_height_code;

assign w_leaf_geometry_valid =
  (w_leaf_width_code  >= 3'd1) &&
  (w_leaf_width_code  <= 3'd3) &&
  (w_leaf_height_code >= 3'd1) &&
  (w_leaf_height_code <= 3'd3) &&
  (w_leaf_valid_width  != 8'd0) &&
  (w_leaf_valid_height != 8'd0) &&
  ({1'b0, w_leaf_valid_width}  <= {2'b00, w_leaf_nominal_width}) &&
  ({1'b0, w_leaf_valid_height} <= {2'b00, w_leaf_nominal_height}) &&
  ({2'b00, w_leaf_x} + {2'b00, w_leaf_nominal_width} <= 9'd128) &&
  ({2'b00, w_leaf_y} + {2'b00, w_leaf_nominal_height} <= 9'd128);

assign w_leaf_fire  = I_LEAF_VALID && O_LEAF_READY;
assign O_CU_RETIRED = r_cu_retired;
assign O_ERROR      = r_error;
assign O_ERROR_CODE = r_error_code;

// ----------------------------------------------------------
// Process 1: Store the current FSM state only.
// ----------------------------------------------------------
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

// ----------------------------------------------------------
// Process 2: Calculate the next FSM state.
// ----------------------------------------------------------
always_comb begin
  w_next_state = r_current_state;

  unique casez (r_current_state)
    ST_IDLE: begin
      if (w_leaf_fire)
        w_next_state = ST_SEND_Y;
    end

    ST_SEND_Y: begin
      if (O_JOB_VALID && I_JOB_READY)
        w_next_state = ST_WAIT_Y_DONE;
    end

    ST_WAIT_Y_DONE: begin
      if (I_JOB_DONE && I_JOB_DONE_COMPONENT_ID == 2'd0)
        w_next_state = ST_SEND_CB;
    end

    ST_SEND_CB: begin
      if (O_JOB_VALID && I_JOB_READY)
        w_next_state = ST_WAIT_CB_DONE;
    end

    ST_WAIT_CB_DONE: begin
      if (I_JOB_DONE && I_JOB_DONE_COMPONENT_ID == 2'd1)
        w_next_state = ST_SEND_CR;
    end

    ST_SEND_CR: begin
      if (O_JOB_VALID && I_JOB_READY)
        w_next_state = ST_WAIT_CR_DONE;
    end

    ST_WAIT_CR_DONE: begin
      if (I_JOB_DONE && I_JOB_DONE_COMPONENT_ID == 2'd2)
        w_next_state = ST_WAIT_CU_RETIRE;
    end

    ST_WAIT_CU_RETIRE: begin
      if (I_CU_RETIRE_DONE)
        w_next_state = ST_IDLE;
    end

    ST_ERROR: begin
      w_next_state = ST_ERROR;
    end

    default: begin
      w_next_state = ST_IDLE;
    end
  endcase

  if (w_error_event || r_error)
    w_next_state = ST_ERROR;
end

// ----------------------------------------------------------
// Process 3: Decode FSM outputs and protocol-error conditions.
// ----------------------------------------------------------
always_comb begin
  O_LEAF_READY       = 1'b0;
  O_JOB_VALID        = 1'b0;
  O_CU_ACTIVE        = 1'b0;
  O_JOB_COMPONENT_ID = 2'd0;
  O_JOB_FIRST        = 1'b0;
  O_JOB_LAST         = 1'b0;
  w_error_event      = 1'b0;
  w_error_event_code = 4'd0;

  unique casez (r_current_state)
    ST_IDLE: begin
      O_LEAF_READY = !r_error;
      if (w_leaf_fire && !w_leaf_geometry_valid) begin
        w_error_event      = 1'b1;
        w_error_event_code = 4'd1;
      end
    end

    ST_SEND_Y: begin
      O_CU_ACTIVE        = 1'b1;
      O_JOB_VALID        = 1'b1;
      O_JOB_COMPONENT_ID = 2'd0;
      O_JOB_FIRST        = 1'b1;
    end

    ST_WAIT_Y_DONE: begin
      O_CU_ACTIVE = 1'b1;
    end

    ST_SEND_CB: begin
      O_CU_ACTIVE        = 1'b1;
      O_JOB_VALID        = 1'b1;
      O_JOB_COMPONENT_ID = 2'd1;
    end

    ST_WAIT_CB_DONE: begin
      O_CU_ACTIVE = 1'b1;
    end

    ST_SEND_CR: begin
      O_CU_ACTIVE        = 1'b1;
      O_JOB_VALID        = 1'b1;
      O_JOB_COMPONENT_ID = 2'd2;
      O_JOB_LAST         = 1'b1;
    end

    ST_WAIT_CR_DONE: begin
      O_CU_ACTIVE = 1'b1;
    end

    ST_WAIT_CU_RETIRE: begin
      O_CU_ACTIVE = 1'b1;
    end

    ST_ERROR: begin
      O_CU_ACTIVE = 1'b0;
    end

    default: begin
      O_CU_ACTIVE = 1'b0;
    end
  endcase

  if (I_JOB_DONE) begin
    if ((r_current_state != ST_WAIT_Y_DONE) &&
        (r_current_state != ST_WAIT_CB_DONE) &&
        (r_current_state != ST_WAIT_CR_DONE)) begin
      w_error_event      = 1'b1;
      w_error_event_code = 4'd2;
    end
    else if (((r_current_state == ST_WAIT_Y_DONE)  && (I_JOB_DONE_COMPONENT_ID != 2'd0)) ||
             ((r_current_state == ST_WAIT_CB_DONE) && (I_JOB_DONE_COMPONENT_ID != 2'd1)) ||
             ((r_current_state == ST_WAIT_CR_DONE) && (I_JOB_DONE_COMPONENT_ID != 2'd2))) begin
      w_error_event      = 1'b1;
      w_error_event_code = 4'd3;
    end
  end

  if (I_CU_RETIRE_DONE && (r_current_state != ST_WAIT_CU_RETIRE)) begin
    w_error_event      = 1'b1;
    w_error_event_code = 4'd4;
  end
end

// ----------------------------------------------------------
// Metadata belongs to one Leaf and remains held until retire.
// These registers have one sequential driver each.
// ----------------------------------------------------------
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_ctu_id           <= '0;
    r_cu_id            <= '0;
    r_node_data        <= '0;
    r_activity         <= '0;
    r_dominant         <= 1'b0;
    r_strong_dominant  <= 1'b0;
    r_direction        <= '0;
    r_second_direction <= '0;
    r_ctu_buffer_id    <= '0;
    r_tu_base_id       <= '0;
    r_next_tu_base_id  <= '0;
    r_cu_retired       <= 1'b0;
    r_error            <= 1'b0;
    r_error_code       <= '0;
  end
  else begin
    r_cu_retired <= 1'b0;

    if (w_leaf_fire && !w_error_event) begin
      r_ctu_id           <= I_LEAF_CTU_ID;
      r_cu_id            <= I_LEAF_CU_ID;
      r_node_data        <= I_LEAF_NODE_DATA;
      r_activity         <= I_LEAF_ACTIVITY;
      r_dominant         <= I_LEAF_DOMINANT;
      r_strong_dominant  <= I_LEAF_STRONG_DOMINANT;
      r_direction        <= I_LEAF_DIRECTION;
      r_second_direction <= I_LEAF_SECOND_DIRECTION;
      r_ctu_buffer_id    <= I_CTU_BUFFER_ID;
      r_tu_base_id       <= r_next_tu_base_id;
    end

    if ((r_current_state == ST_WAIT_CU_RETIRE) &&
        I_CU_RETIRE_DONE && !w_error_event) begin
      // TU IDs are transaction tags, not a global ordinal. Wrap only at
      // the retired CU boundary so Y/Cb/Cr remain a contiguous triplet.
      // 0xFFFF is never allocated as a component (last triplet FFFC..FFFE).
      if (r_next_tu_base_id == 16'hfffc)
        r_next_tu_base_id <= 16'h0000;
      else
        r_next_tu_base_id <= r_next_tu_base_id + 16'd3;
      r_cu_retired      <= 1'b1;
    end

    if (w_error_event && !r_error) begin
      r_error      <= 1'b1;
      r_error_code <= w_error_event_code;
    end
  end
end

// ----------------------------------------------------------
// Generate geometry and pass-through metadata from the
// registered original Leaf. The component order is external
// control; no pixel or syntax datapath is implemented here.
// ----------------------------------------------------------
always_comb begin
  O_JOB_CTU_ID           = r_ctu_id;
  O_JOB_CU_ID            = r_cu_id;
  O_JOB_NODE_DATA        = r_node_data;
  O_JOB_ACTIVITY         = r_activity;
  O_JOB_DOMINANT         = r_dominant;
  O_JOB_STRONG_DOMINANT  = r_strong_dominant;
  O_JOB_DIRECTION        = r_direction;
  O_JOB_SECOND_DIRECTION = r_second_direction;
  O_JOB_CTU_BUFFER_ID    = r_ctu_buffer_id;
  O_JOB_X                = {r_node_data[52:48], 2'b00};
  O_JOB_Y                = {r_node_data[47:43], 2'b00};
  O_JOB_WIDTH_CODE       = r_node_data[42:40] + 3'd2;
  O_JOB_HEIGHT_CODE      = r_node_data[39:37] + 3'd2;
  O_JOB_VALID_WIDTH      = r_node_data[34:29];
  O_JOB_VALID_HEIGHT     = r_node_data[26:21];
  O_JOB_TU_ID            = r_tu_base_id;

  if (O_JOB_COMPONENT_ID != 2'd0) begin
    O_JOB_X            = {1'b0, r_node_data[52:48], 1'b0};
    O_JOB_Y            = {1'b0, r_node_data[47:43], 1'b0};
    O_JOB_WIDTH_CODE   = r_node_data[42:40] + 3'd1;
    O_JOB_HEIGHT_CODE  = r_node_data[39:37] + 3'd1;
    O_JOB_VALID_WIDTH  = 6'(({1'b0, r_node_data[36:29]} + 9'd1) >> 1);
    O_JOB_VALID_HEIGHT = 6'(({1'b0, r_node_data[28:21]} + 9'd1) >> 1);
    O_JOB_TU_ID        = r_tu_base_id + {14'd0, O_JOB_COMPONENT_ID};
  end
end
endmodule: PARTITION_COMPONENT_JOB_GENERATOR
