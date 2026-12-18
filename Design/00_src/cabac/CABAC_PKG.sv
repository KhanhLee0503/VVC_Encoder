//-----------------------------------------------------------
// Description: This package defines the shared CABAC interface
// encodings, arithmetic widths, and compact context layout.
//-----------------------------------------------------------
`timescale 1ns/1ps

package CABAC_PKG;
  localparam              PARA_RANGE_WD           = 9;
  localparam              PARA_LOW_WD             = 32;
  localparam              PARA_BITS_LEFT_WD       = 5;
  localparam              PARA_LEAD_BYTE_WD       = 9;
  localparam              PARA_BYTE_WD            = 8;
  localparam              PARA_PENDING_COUNT_WD   = 32;
  localparam              PARA_TAIL_WORD_WD       = 16;
  localparam              PARA_STATE_A_WD         = 10;
  localparam              PARA_STATE_B_WD         = 14;
  localparam              PARA_RATE_WD            = 4;
  localparam              PARA_CONTEXT_STATE_WD   = PARA_STATE_A_WD + PARA_STATE_B_WD + 2 * PARA_RATE_WD;
  localparam              PARA_INIT_VALUE_WD      = 6;
  localparam              PARA_WINDOW_WD          = 4;
  localparam              PARA_SLICE_QP_WD        = 8;
  localparam              PARA_CTX_INC_WD         = 16;
  localparam              PARA_RECORD_DATA_WD     = 256;
  localparam              PARA_RECORD_TRANS_WD    = 128;
  localparam              PARA_RECORD_CTU_ID_WD   = 16;
  localparam              PARA_RECORD_CU_ID_WD    = 8;
  localparam              PARA_RECORD_CLASS_WD    = 2;
  localparam              PARA_RECORD_WD          = 411;
  // The descriptor width remains provisional until the frontend audit.
  localparam              PARA_DESCRIPTOR_WD      = 224;
  localparam logic [8:0]  PARA_RANGE_INIT         = 9'd510;
  localparam logic [31:0] PARA_LOW_INIT           = 32'd0;
  localparam logic [4:0]  PARA_BITS_LEFT_INIT     = 5'd23;
  localparam logic [4:0]  PARA_WRITE_THRESHOLD    = 5'd12;
  localparam logic [7:0]  PARA_BUFFER_BYTE_INIT   = 8'hFF;
  localparam logic [31:0] PARA_PENDING_COUNT_INIT = 32'd0;

  typedef enum logic [1:0] {
    MODE_REGULAR     = 2'b00,
    MODE_BYPASS      = 2'b01,
    MODE_TERMINATION = 2'b10,
    MODE_INVALID     = 2'b11
  } coding_mode_t;

  // These encodings identify the selected table, not the picture type.
  typedef enum logic [1:0] {
    INIT_B       = 2'b00,
    INIT_P       = 2'b01,
    INIT_I       = 2'b10,
    INIT_INVALID = 2'b11
  } init_type_t;

  typedef enum logic [1:0] {
    RECORD_PARTITION = 2'b00,
    RECORD_CU        = 2'b01,
    RECORD_INTRA     = 2'b10,
    RECORD_RESIDUAL  = 2'b11
  } record_class_t;

  typedef enum logic [2:0] {
    EVENT_CTU_BEGIN = 3'd0,
    EVENT_NODE_DONE = 3'd1,
    EVENT_CU_BEGIN  = 3'd2,
    EVENT_CU_END    = 3'd3,
    EVENT_CTU_END   = 3'd4,
    EVENT_SLICE_END = 3'd5
  } record_event_t;

  // The compact states omit five and one zero bits, respectively.
  // The rates store decoded shift amounts rather than the window code.
  typedef struct packed {
    logic [PARA_STATE_A_WD-1:0] state_a;
    logic [PARA_STATE_B_WD-1:0] state_b;
    logic [PARA_RATE_WD-1:0]    rate_a;
    logic [PARA_RATE_WD-1:0]    rate_b;
  } context_state_t;
endpackage: CABAC_PKG
