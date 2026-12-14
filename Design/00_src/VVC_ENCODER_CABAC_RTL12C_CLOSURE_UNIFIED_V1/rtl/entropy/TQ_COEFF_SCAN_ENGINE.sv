//-----------------------------------------------------------
// Description: This module scans one committed VVC transform
// unit at a time using the existing CTU Coefficient Store.
// It finds the last significant coefficient, fetches one
// 4x4 coefficient group into a 256-bit register buffer, and
// serves random coefficient reads in diagonal scan order.
// Residual Syntax controls all coding passes and releases
// each group with a CG_DONE ready/valid handshake.
// One coefficient-store read and one local coefficient
// response may be outstanding at a time. Transform skip and
// transform dimensions smaller than four are not supported.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFF_SCAN_ENGINE #(
  parameter PARA_COEFF_WD      = 16,
  parameter PARA_DESC_DATA_WD  = 160,
  parameter PARA_DESC_INDEX_WD = 11
)(
  input                                     I_CLK,
  input                                     I_RESETN,
  input                                     I_SCAN_ABORT,

  // TU launch is owned by the CTU/Syntax Scheduler.
  input                                     I_TU_START_VALID,
  output logic                              O_TU_START_READY,
  input        [PARA_DESC_INDEX_WD-1:0]     I_TU_DESC_INDEX,

  // Existing Coefficient Store descriptor-load interface.
  output logic                              O_STORE_TU_LOAD_VALID,
  input                                     I_STORE_TU_LOAD_READY,
  output logic [PARA_DESC_INDEX_WD-1:0]     O_STORE_TU_DESC_INDEX,
  input                                     I_STORE_TU_CONTEXT_VALID,
  input        [PARA_DESC_DATA_WD-1:0]      I_STORE_TU_DESCRIPTOR,
  input        [15:0]                       I_STORE_TU_ID,
  input        [8:0]                        I_STORE_TU_BEAT_COUNT,

  // Existing Coefficient Store 64-bit coefficient read.
  output logic                              O_STORE_COEFF_REQ_VALID,
  input                                     I_STORE_COEFF_REQ_READY,
  output logic [8:0]                        O_STORE_COEFF_BEAT_OFFSET,
  input                                     I_STORE_COEFF_RSP_VALID,
  output logic                              O_STORE_COEFF_RSP_READY,
  input        [4*PARA_COEFF_WD-1:0]        I_STORE_COEFF_RSP_DATA,
  input        [15:0]                       I_STORE_COEFF_RSP_TU_ID,
  input        [8:0]                        I_STORE_COEFF_RSP_BEAT_OFFSET,

  // TU information is valid until the consumer accepts it.
  output logic                              O_TU_INFO_VALID,
  input                                     I_TU_INFO_READY,
  output logic [PARA_DESC_DATA_WD-1:0]      O_TU_DESCRIPTOR,
  output logic                              O_TU_CBF,
  output logic [4:0]                        O_LAST_X,
  output logic [4:0]                        O_LAST_Y,
  output logic [5:0]                        O_LAST_CG_SCAN_INDEX,

  // Information for the current 4x4 coefficient group.
  output logic                              O_CG_INFO_VALID,
  input                                     I_CG_INFO_READY,
  output logic [5:0]                        O_CG_SCAN_INDEX,
  output logic [2:0]                        O_CG_X,
  output logic [2:0]                        O_CG_Y,
  output logic                              O_CG_HAS_NONZERO,
  output logic                              O_CG_IS_LAST_SIG,
  output logic                              O_CG_IS_DC,
  output logic [3:0]                        O_CG_START_SCAN_POS,

  // Random access to the current CG by forward scan index.
  input                                     I_COEFF_REQ_VALID,
  output logic                              O_COEFF_REQ_READY,
  input        [3:0]                        I_COEFF_SCAN_INDEX,
  output logic                              O_COEFF_VALID,
  input                                     I_COEFF_READY,
  output logic [PARA_COEFF_WD-1:0]          O_COEFF_LEVEL,
  output logic [4:0]                        O_COEFF_X,
  output logic [4:0]                        O_COEFF_Y,
  output logic [3:0]                        O_COEFF_SCAN_INDEX,

  // Syntax confirms completion only after every CG syntax
  // transaction has been accepted downstream.
  input                                     I_CG_DONE_VALID,
  output logic                              O_CG_DONE_READY,

  output logic                              O_TU_DONE_VALID,
  input                                     I_TU_DONE_READY,
  output logic                              O_BUSY,
  output logic                              O_ERROR
);
  // The descriptor layout follows TQ_COEFF_STORE_DESCRIPTOR_MANAGER.
  localparam PARA_COEFF_ADDR_WD = 13;
  localparam PARA_BEAT_LSB       = 20;
  localparam PARA_BASE_LSB       = PARA_BEAT_LSB + 9;
  localparam PARA_HEIGHT_LSB     = PARA_BASE_LSB + PARA_COEFF_ADDR_WD;
  localparam PARA_WIDTH_LSB      = PARA_HEIGHT_LSB + 2;
  localparam PARA_COMPONENT_LSB  = PARA_WIDTH_LSB + 2 + 7 + 7;
  localparam PARA_SEQUENCE_LSB   = PARA_COMPONENT_LSB + 2;
  localparam PARA_TU_ID_LSB      = PARA_SEQUENCE_LSB + PARA_DESC_INDEX_WD;

  typedef enum logic [3:0] {
    ST_IDLE         = 4'd0,
    ST_TU_REQ       = 4'd1,
    ST_TU_WAIT      = 4'd2,
    ST_CG_READ_REQ  = 4'd3,
    ST_CG_READ_WAIT = 4'd4,
    ST_CG_CHECK     = 4'd5,
    ST_TU_INFO      = 4'd6,
    ST_CG_OFFER     = 4'd7,
    ST_CG_ACTIVE    = 4'd8,
    ST_CG_ADVANCE   = 4'd9,
    ST_TU_DONE      = 4'd10,
    ST_ERROR        = 4'd11
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [PARA_DESC_INDEX_WD-1:0] r_desc_index;
  logic [PARA_DESC_DATA_WD-1:0]  r_tu_descriptor;
  logic [15:0]                   r_tu_id;
  logic [1:0]                    r_height_size;
  logic [1:0]                    r_scan_width_size;
  logic [1:0]                    r_scan_height_size;
  logic [5:0]                    r_cg_index;
  logic [5:0]                    r_last_cg_index;
  logic [3:0]                    r_word_index;
  logic [8:0]                    r_expected_offset;
  logic                          r_find_last;
  logic                          r_tu_cbf;
  logic [4:0]                    r_last_x;
  logic [4:0]                    r_last_y;
  logic [3:0]                    r_last_local_index;
  logic [PARA_COEFF_WD-1:0]      r_cg_coeff [0:15];
  logic                          r_coeff_valid;
  logic [PARA_COEFF_WD-1:0]      r_coeff_level;
  logic [4:0]                    r_coeff_x;
  logic [4:0]                    r_coeff_y;
  logic [3:0]                    r_coeff_index;

  logic [5:0] w_cg_xy;
  logic [2:0] w_cg_x;
  logic [2:0] w_cg_y;
  logic [3:0] w_local_xy;
  logic [1:0] w_local_x;
  logic [1:0] w_local_y;
  logic [3:0] w_local_addr;
  logic [8:0] w_read_offset;
  logic [1:0] w_desc_width;
  logic [1:0] w_desc_height;
  logic [15:0] w_desc_tu_id;
  logic [PARA_DESC_INDEX_WD-1:0] w_desc_sequence;
  logic [1:0] w_desc_component;
  logic [8:0] w_desc_expected_beats;
  logic w_desc_any_nonzero;
  logic [2:0] w_desc_mts_idx;
  logic w_desc_zero_out_ok;
  logic w_desc_uses_mts;
  logic [1:0] w_scan_width_size;
  logic [1:0] w_scan_height_size;
  logic w_bad_descriptor;
  logic w_bad_response;
  logic w_cg_has_nonzero;
  logic [3:0] w_local_last_index;
  logic [3:0] w_last_local_xy;
  logic w_tu_start_fire;
  logic w_tu_load_fire;
  logic w_store_req_fire;
  logic w_store_rsp_fire;
  logic w_tu_info_fire;
  logic w_cg_info_fire;
  logic w_coeff_req_fire;
  logic w_coeff_rsp_fire;
  logic w_cg_done_fire;
  logic w_tu_done_fire;
  logic w_bad_parallel_cmd;
  logic w_fatal;
  logic [15:0] w_sig_scan_mask;
  logic [3:0]  w_lookup_scan_index;
  logic [6:0]  w_cg_max_index;

  // Fixed diagonal lookup tables are decoded with synthesizable
  // combinational logic for all CG grids from 1x1 through 8x8.
  // CG coordinates use {y[2:0], x[2:0]}.
  always_comb begin
    w_cg_xy = 6'd0;
    unique casez ({r_scan_width_size, r_scan_height_size})
      4'h0: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h1: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h2: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd2, 3'd0};
          6'd3: w_cg_xy = {3'd3, 3'd0};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h3: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd2, 3'd0};
          6'd3: w_cg_xy = {3'd3, 3'd0};
          6'd4: w_cg_xy = {3'd4, 3'd0};
          6'd5: w_cg_xy = {3'd5, 3'd0};
          6'd6: w_cg_xy = {3'd6, 3'd0};
          6'd7: w_cg_xy = {3'd7, 3'd0};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h4: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd0, 3'd1};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h5: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd1, 3'd1};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h6: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd2, 3'd0};
          6'd4: w_cg_xy = {3'd1, 3'd1};
          6'd5: w_cg_xy = {3'd3, 3'd0};
          6'd6: w_cg_xy = {3'd2, 3'd1};
          6'd7: w_cg_xy = {3'd3, 3'd1};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h7: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd2, 3'd0};
          6'd4: w_cg_xy = {3'd1, 3'd1};
          6'd5: w_cg_xy = {3'd3, 3'd0};
          6'd6: w_cg_xy = {3'd2, 3'd1};
          6'd7: w_cg_xy = {3'd4, 3'd0};
          6'd8: w_cg_xy = {3'd3, 3'd1};
          6'd9: w_cg_xy = {3'd5, 3'd0};
          6'd10: w_cg_xy = {3'd4, 3'd1};
          6'd11: w_cg_xy = {3'd6, 3'd0};
          6'd12: w_cg_xy = {3'd5, 3'd1};
          6'd13: w_cg_xy = {3'd7, 3'd0};
          6'd14: w_cg_xy = {3'd6, 3'd1};
          6'd15: w_cg_xy = {3'd7, 3'd1};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h8: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd0, 3'd1};
          6'd2: w_cg_xy = {3'd0, 3'd2};
          6'd3: w_cg_xy = {3'd0, 3'd3};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'h9: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd1, 3'd1};
          6'd4: w_cg_xy = {3'd0, 3'd2};
          6'd5: w_cg_xy = {3'd1, 3'd2};
          6'd6: w_cg_xy = {3'd0, 3'd3};
          6'd7: w_cg_xy = {3'd1, 3'd3};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'hA: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd2, 3'd0};
          6'd4: w_cg_xy = {3'd1, 3'd1};
          6'd5: w_cg_xy = {3'd0, 3'd2};
          6'd6: w_cg_xy = {3'd3, 3'd0};
          6'd7: w_cg_xy = {3'd2, 3'd1};
          6'd8: w_cg_xy = {3'd1, 3'd2};
          6'd9: w_cg_xy = {3'd0, 3'd3};
          6'd10: w_cg_xy = {3'd3, 3'd1};
          6'd11: w_cg_xy = {3'd2, 3'd2};
          6'd12: w_cg_xy = {3'd1, 3'd3};
          6'd13: w_cg_xy = {3'd3, 3'd2};
          6'd14: w_cg_xy = {3'd2, 3'd3};
          6'd15: w_cg_xy = {3'd3, 3'd3};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'hB: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd2, 3'd0};
          6'd4: w_cg_xy = {3'd1, 3'd1};
          6'd5: w_cg_xy = {3'd0, 3'd2};
          6'd6: w_cg_xy = {3'd3, 3'd0};
          6'd7: w_cg_xy = {3'd2, 3'd1};
          6'd8: w_cg_xy = {3'd1, 3'd2};
          6'd9: w_cg_xy = {3'd0, 3'd3};
          6'd10: w_cg_xy = {3'd4, 3'd0};
          6'd11: w_cg_xy = {3'd3, 3'd1};
          6'd12: w_cg_xy = {3'd2, 3'd2};
          6'd13: w_cg_xy = {3'd1, 3'd3};
          6'd14: w_cg_xy = {3'd5, 3'd0};
          6'd15: w_cg_xy = {3'd4, 3'd1};
          6'd16: w_cg_xy = {3'd3, 3'd2};
          6'd17: w_cg_xy = {3'd2, 3'd3};
          6'd18: w_cg_xy = {3'd6, 3'd0};
          6'd19: w_cg_xy = {3'd5, 3'd1};
          6'd20: w_cg_xy = {3'd4, 3'd2};
          6'd21: w_cg_xy = {3'd3, 3'd3};
          6'd22: w_cg_xy = {3'd7, 3'd0};
          6'd23: w_cg_xy = {3'd6, 3'd1};
          6'd24: w_cg_xy = {3'd5, 3'd2};
          6'd25: w_cg_xy = {3'd4, 3'd3};
          6'd26: w_cg_xy = {3'd7, 3'd1};
          6'd27: w_cg_xy = {3'd6, 3'd2};
          6'd28: w_cg_xy = {3'd5, 3'd3};
          6'd29: w_cg_xy = {3'd7, 3'd2};
          6'd30: w_cg_xy = {3'd6, 3'd3};
          6'd31: w_cg_xy = {3'd7, 3'd3};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'hC: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd0, 3'd1};
          6'd2: w_cg_xy = {3'd0, 3'd2};
          6'd3: w_cg_xy = {3'd0, 3'd3};
          6'd4: w_cg_xy = {3'd0, 3'd4};
          6'd5: w_cg_xy = {3'd0, 3'd5};
          6'd6: w_cg_xy = {3'd0, 3'd6};
          6'd7: w_cg_xy = {3'd0, 3'd7};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'hD: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd1, 3'd1};
          6'd4: w_cg_xy = {3'd0, 3'd2};
          6'd5: w_cg_xy = {3'd1, 3'd2};
          6'd6: w_cg_xy = {3'd0, 3'd3};
          6'd7: w_cg_xy = {3'd1, 3'd3};
          6'd8: w_cg_xy = {3'd0, 3'd4};
          6'd9: w_cg_xy = {3'd1, 3'd4};
          6'd10: w_cg_xy = {3'd0, 3'd5};
          6'd11: w_cg_xy = {3'd1, 3'd5};
          6'd12: w_cg_xy = {3'd0, 3'd6};
          6'd13: w_cg_xy = {3'd1, 3'd6};
          6'd14: w_cg_xy = {3'd0, 3'd7};
          6'd15: w_cg_xy = {3'd1, 3'd7};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'hE: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd2, 3'd0};
          6'd4: w_cg_xy = {3'd1, 3'd1};
          6'd5: w_cg_xy = {3'd0, 3'd2};
          6'd6: w_cg_xy = {3'd3, 3'd0};
          6'd7: w_cg_xy = {3'd2, 3'd1};
          6'd8: w_cg_xy = {3'd1, 3'd2};
          6'd9: w_cg_xy = {3'd0, 3'd3};
          6'd10: w_cg_xy = {3'd3, 3'd1};
          6'd11: w_cg_xy = {3'd2, 3'd2};
          6'd12: w_cg_xy = {3'd1, 3'd3};
          6'd13: w_cg_xy = {3'd0, 3'd4};
          6'd14: w_cg_xy = {3'd3, 3'd2};
          6'd15: w_cg_xy = {3'd2, 3'd3};
          6'd16: w_cg_xy = {3'd1, 3'd4};
          6'd17: w_cg_xy = {3'd0, 3'd5};
          6'd18: w_cg_xy = {3'd3, 3'd3};
          6'd19: w_cg_xy = {3'd2, 3'd4};
          6'd20: w_cg_xy = {3'd1, 3'd5};
          6'd21: w_cg_xy = {3'd0, 3'd6};
          6'd22: w_cg_xy = {3'd3, 3'd4};
          6'd23: w_cg_xy = {3'd2, 3'd5};
          6'd24: w_cg_xy = {3'd1, 3'd6};
          6'd25: w_cg_xy = {3'd0, 3'd7};
          6'd26: w_cg_xy = {3'd3, 3'd5};
          6'd27: w_cg_xy = {3'd2, 3'd6};
          6'd28: w_cg_xy = {3'd1, 3'd7};
          6'd29: w_cg_xy = {3'd3, 3'd6};
          6'd30: w_cg_xy = {3'd2, 3'd7};
          6'd31: w_cg_xy = {3'd3, 3'd7};
          default: w_cg_xy = 6'd0;
        endcase
      end
      4'hF: begin
        unique casez (r_cg_index)
          6'd0: w_cg_xy = {3'd0, 3'd0};
          6'd1: w_cg_xy = {3'd1, 3'd0};
          6'd2: w_cg_xy = {3'd0, 3'd1};
          6'd3: w_cg_xy = {3'd2, 3'd0};
          6'd4: w_cg_xy = {3'd1, 3'd1};
          6'd5: w_cg_xy = {3'd0, 3'd2};
          6'd6: w_cg_xy = {3'd3, 3'd0};
          6'd7: w_cg_xy = {3'd2, 3'd1};
          6'd8: w_cg_xy = {3'd1, 3'd2};
          6'd9: w_cg_xy = {3'd0, 3'd3};
          6'd10: w_cg_xy = {3'd4, 3'd0};
          6'd11: w_cg_xy = {3'd3, 3'd1};
          6'd12: w_cg_xy = {3'd2, 3'd2};
          6'd13: w_cg_xy = {3'd1, 3'd3};
          6'd14: w_cg_xy = {3'd0, 3'd4};
          6'd15: w_cg_xy = {3'd5, 3'd0};
          6'd16: w_cg_xy = {3'd4, 3'd1};
          6'd17: w_cg_xy = {3'd3, 3'd2};
          6'd18: w_cg_xy = {3'd2, 3'd3};
          6'd19: w_cg_xy = {3'd1, 3'd4};
          6'd20: w_cg_xy = {3'd0, 3'd5};
          6'd21: w_cg_xy = {3'd6, 3'd0};
          6'd22: w_cg_xy = {3'd5, 3'd1};
          6'd23: w_cg_xy = {3'd4, 3'd2};
          6'd24: w_cg_xy = {3'd3, 3'd3};
          6'd25: w_cg_xy = {3'd2, 3'd4};
          6'd26: w_cg_xy = {3'd1, 3'd5};
          6'd27: w_cg_xy = {3'd0, 3'd6};
          6'd28: w_cg_xy = {3'd7, 3'd0};
          6'd29: w_cg_xy = {3'd6, 3'd1};
          6'd30: w_cg_xy = {3'd5, 3'd2};
          6'd31: w_cg_xy = {3'd4, 3'd3};
          6'd32: w_cg_xy = {3'd3, 3'd4};
          6'd33: w_cg_xy = {3'd2, 3'd5};
          6'd34: w_cg_xy = {3'd1, 3'd6};
          6'd35: w_cg_xy = {3'd0, 3'd7};
          6'd36: w_cg_xy = {3'd7, 3'd1};
          6'd37: w_cg_xy = {3'd6, 3'd2};
          6'd38: w_cg_xy = {3'd5, 3'd3};
          6'd39: w_cg_xy = {3'd4, 3'd4};
          6'd40: w_cg_xy = {3'd3, 3'd5};
          6'd41: w_cg_xy = {3'd2, 3'd6};
          6'd42: w_cg_xy = {3'd1, 3'd7};
          6'd43: w_cg_xy = {3'd7, 3'd2};
          6'd44: w_cg_xy = {3'd6, 3'd3};
          6'd45: w_cg_xy = {3'd5, 3'd4};
          6'd46: w_cg_xy = {3'd4, 3'd5};
          6'd47: w_cg_xy = {3'd3, 3'd6};
          6'd48: w_cg_xy = {3'd2, 3'd7};
          6'd49: w_cg_xy = {3'd7, 3'd3};
          6'd50: w_cg_xy = {3'd6, 3'd4};
          6'd51: w_cg_xy = {3'd5, 3'd5};
          6'd52: w_cg_xy = {3'd4, 3'd6};
          6'd53: w_cg_xy = {3'd3, 3'd7};
          6'd54: w_cg_xy = {3'd7, 3'd4};
          6'd55: w_cg_xy = {3'd6, 3'd5};
          6'd56: w_cg_xy = {3'd5, 3'd6};
          6'd57: w_cg_xy = {3'd4, 3'd7};
          6'd58: w_cg_xy = {3'd7, 3'd5};
          6'd59: w_cg_xy = {3'd6, 3'd6};
          6'd60: w_cg_xy = {3'd5, 3'd7};
          6'd61: w_cg_xy = {3'd7, 3'd6};
          6'd62: w_cg_xy = {3'd6, 3'd7};
          6'd63: w_cg_xy = {3'd7, 3'd7};
          default: w_cg_xy = 6'd0;
        endcase
      end
      default: w_cg_xy = 6'd0;
    endcase
  end

  // A single local-coordinate decoder is time-shared between
  // last-significant detection and random CG coefficient access.
  assign w_lookup_scan_index = (r_current_state == ST_CG_CHECK) ?
                               w_local_last_index : I_COEFF_SCAN_INDEX;
  always_comb begin
    w_local_xy = 4'd0;
    unique casez (w_lookup_scan_index)
      4'd0: w_local_xy = {2'd0, 2'd0};
      4'd1: w_local_xy = {2'd1, 2'd0};
      4'd2: w_local_xy = {2'd0, 2'd1};
      4'd3: w_local_xy = {2'd2, 2'd0};
      4'd4: w_local_xy = {2'd1, 2'd1};
      4'd5: w_local_xy = {2'd0, 2'd2};
      4'd6: w_local_xy = {2'd3, 2'd0};
      4'd7: w_local_xy = {2'd2, 2'd1};
      4'd8: w_local_xy = {2'd1, 2'd2};
      4'd9: w_local_xy = {2'd0, 2'd3};
      4'd10: w_local_xy = {2'd3, 2'd1};
      4'd11: w_local_xy = {2'd2, 2'd2};
      4'd12: w_local_xy = {2'd1, 2'd3};
      4'd13: w_local_xy = {2'd3, 2'd2};
      4'd14: w_local_xy = {2'd2, 2'd3};
      4'd15: w_local_xy = {2'd3, 2'd3};
      default: w_local_xy = 4'd0;
    endcase
  end

  // The low descriptor fields have fixed offsets for the
  // current Coeff Store, while sequence position is parameterized.
  assign w_desc_height = I_STORE_TU_DESCRIPTOR[PARA_HEIGHT_LSB +: 2];
  assign w_desc_width = I_STORE_TU_DESCRIPTOR[PARA_WIDTH_LSB +: 2];
  assign w_desc_sequence =
      I_STORE_TU_DESCRIPTOR[PARA_SEQUENCE_LSB +: PARA_DESC_INDEX_WD];
  assign w_desc_tu_id = I_STORE_TU_DESCRIPTOR[PARA_TU_ID_LSB +: 16];
  assign w_desc_component = I_STORE_TU_DESCRIPTOR[PARA_COMPONENT_LSB +: 2];
  assign w_desc_expected_beats =
      9'd4 << ({1'b0, w_desc_width} + {1'b0, w_desc_height});
  assign w_desc_any_nonzero = I_STORE_TU_DESCRIPTOR[4];
  assign w_desc_mts_idx = I_STORE_TU_DESCRIPTOR[15:13];
  assign w_desc_zero_out_ok = I_STORE_TU_DESCRIPTOR[0];
  assign w_desc_uses_mts = (w_desc_mts_idx != 3'd0);
  // VVC MTS retains only the top-left 16x16 region.
  // For a 32-wide/high MTS dimension, crop the CG scan grid
  // from eight groups to four while retaining physical RAM stride.
  assign w_scan_width_size = (w_desc_uses_mts && (w_desc_width == 2'd3)) ?
                             2'd2 : w_desc_width;
  assign w_scan_height_size = (w_desc_uses_mts && (w_desc_height == 2'd3)) ?
                              2'd2 : w_desc_height;
  assign w_bad_descriptor = I_STORE_TU_CONTEXT_VALID &&
      ((w_desc_component == 2'd3) ||
       (w_desc_mts_idx > 3'd4) ||
       (w_desc_uses_mts && !w_desc_zero_out_ok) ||
       (w_desc_sequence != r_desc_index) ||
       (w_desc_tu_id != I_STORE_TU_ID) ||
       (w_desc_expected_beats != I_STORE_TU_BEAT_COUNT));

  assign w_cg_x = w_cg_xy[2:0];
  assign w_cg_y = w_cg_xy[5:3];
  assign w_local_x = w_local_xy[1:0];
  assign w_local_y = w_local_xy[3:2];
  assign w_local_addr = {w_local_y, w_local_x};
  assign w_read_offset =
      ((({6'd0, w_cg_x} << 2) + {5'd0, r_word_index}) << r_height_size) +
      {6'd0, w_cg_y};
  assign w_cg_max_index =
      (7'd1 << ({1'b0, w_scan_width_size} +
                 {1'b0, w_scan_height_size})) - 7'd1;
  assign w_bad_response = (I_STORE_COEFF_RSP_TU_ID != r_tu_id) ||
                          (I_STORE_COEFF_RSP_BEAT_OFFSET != r_expected_offset);
  assign w_bad_parallel_cmd = (r_current_state == ST_CG_ACTIVE) &&
                              I_COEFF_REQ_VALID && I_CG_DONE_VALID;
  assign w_fatal = !I_SCAN_ABORT &&
      (((r_current_state == ST_TU_WAIT) && w_bad_descriptor) ||
       ((r_current_state == ST_CG_READ_WAIT) &&
         I_STORE_COEFF_RSP_VALID && w_bad_response) ||
       ((r_current_state == ST_CG_CHECK) && r_find_last &&
         (r_cg_index == 6'd0) && !w_cg_has_nonzero) ||
       w_bad_parallel_cmd);

  // Each CG register has a fixed scan position.  This 16-bit
  // significance map uses static wiring and is safe for synthesis.
  assign w_sig_scan_mask = {
    (r_cg_coeff[15] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[11] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[14] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[7] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[10] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[13] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[3] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[6] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[9] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[12] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[2] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[5] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[8] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[1] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[4] != {PARA_COEFF_WD{1'b0}}),
    (r_cg_coeff[0] != {PARA_COEFF_WD{1'b0}})
  };

  // The highest nonzero bit is the last significant coefficient
  // in forward scan order.  Priority is highest index first.
  always_comb begin
    w_cg_has_nonzero   = |w_sig_scan_mask;
    w_local_last_index = 4'd0;
    if (w_sig_scan_mask[15])
      w_local_last_index = 4'd15;
    else if (w_sig_scan_mask[14])
      w_local_last_index = 4'd14;
    else if (w_sig_scan_mask[13])
      w_local_last_index = 4'd13;
    else if (w_sig_scan_mask[12])
      w_local_last_index = 4'd12;
    else if (w_sig_scan_mask[11])
      w_local_last_index = 4'd11;
    else if (w_sig_scan_mask[10])
      w_local_last_index = 4'd10;
    else if (w_sig_scan_mask[9])
      w_local_last_index = 4'd9;
    else if (w_sig_scan_mask[8])
      w_local_last_index = 4'd8;
    else if (w_sig_scan_mask[7])
      w_local_last_index = 4'd7;
    else if (w_sig_scan_mask[6])
      w_local_last_index = 4'd6;
    else if (w_sig_scan_mask[5])
      w_local_last_index = 4'd5;
    else if (w_sig_scan_mask[4])
      w_local_last_index = 4'd4;
    else if (w_sig_scan_mask[3])
      w_local_last_index = 4'd3;
    else if (w_sig_scan_mask[2])
      w_local_last_index = 4'd2;
    else if (w_sig_scan_mask[1])
      w_local_last_index = 4'd1;
  end
  assign w_last_local_xy = w_local_xy;

  // Process 1: Store only the current FSM state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_SCAN_ABORT)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Calculate only the next FSM state.
  always_comb begin
    w_next_state = r_current_state;
    if (w_fatal)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_tu_start_fire)
            w_next_state = ST_TU_REQ;
        end
        ST_TU_REQ: begin
          if (w_tu_load_fire)
            w_next_state = ST_TU_WAIT;
        end
        ST_TU_WAIT: begin
          if (I_STORE_TU_CONTEXT_VALID) begin
            if (w_desc_any_nonzero)
              w_next_state = ST_CG_READ_REQ;
            else
              w_next_state = ST_TU_INFO;
          end
        end
        ST_CG_READ_REQ: begin
          if (w_store_req_fire)
            w_next_state = ST_CG_READ_WAIT;
        end
        ST_CG_READ_WAIT: begin
          if (w_store_rsp_fire) begin
            if (r_word_index == 4'd3)
              w_next_state = ST_CG_CHECK;
            else
              w_next_state = ST_CG_READ_REQ;
          end
        end
        ST_CG_CHECK: begin
          if (r_find_last) begin
            if (w_cg_has_nonzero)
              w_next_state = ST_TU_INFO;
            else if (r_cg_index != 6'd0)
              w_next_state = ST_CG_ADVANCE;
            else
              w_next_state = ST_ERROR;
          end else
            w_next_state = ST_CG_OFFER;
        end
        ST_TU_INFO: begin
          if (w_tu_info_fire) begin
            if (r_tu_cbf)
              w_next_state = ST_CG_OFFER;
            else
              w_next_state = ST_TU_DONE;
          end
        end
        ST_CG_OFFER: begin
          if (w_cg_info_fire)
            w_next_state = ST_CG_ACTIVE;
        end
        ST_CG_ACTIVE: begin
          if (w_cg_done_fire)
            w_next_state = ST_CG_ADVANCE;
        end
        ST_CG_ADVANCE: begin
          if (r_cg_index == 6'd0)
            w_next_state = ST_TU_DONE;
          else
            w_next_state = ST_CG_READ_REQ;
        end
        ST_TU_DONE: begin
          if (w_tu_done_fire)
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
  end

  // Process 3: Decode all interface outputs from the current
  // state, qualified by local valid registers as required.
  always_comb begin
    O_TU_START_READY             = 1'b0;
    O_STORE_TU_LOAD_VALID        = 1'b0;
    O_STORE_TU_DESC_INDEX        = r_desc_index;
    O_STORE_COEFF_REQ_VALID      = 1'b0;
    O_STORE_COEFF_BEAT_OFFSET    = w_read_offset;
    O_STORE_COEFF_RSP_READY      = 1'b0;
    O_TU_INFO_VALID             = 1'b0;
    O_TU_DESCRIPTOR             = r_tu_descriptor;
    O_TU_CBF                    = r_tu_cbf;
    O_LAST_X                    = r_last_x;
    O_LAST_Y                    = r_last_y;
    O_LAST_CG_SCAN_INDEX        = r_last_cg_index;
    O_CG_INFO_VALID             = 1'b0;
    O_CG_SCAN_INDEX             = r_cg_index;
    O_CG_X                      = w_cg_x;
    O_CG_Y                      = w_cg_y;
    O_CG_HAS_NONZERO            = w_cg_has_nonzero;
    O_CG_IS_LAST_SIG            = r_cg_index == r_last_cg_index;
    O_CG_IS_DC                  = r_cg_index == 6'd0;
    O_CG_START_SCAN_POS         = (r_cg_index == r_last_cg_index) ?
                                  r_last_local_index : 4'd15;
    O_COEFF_REQ_READY           = 1'b0;
    O_COEFF_VALID               = 1'b0;
    O_COEFF_LEVEL               = r_coeff_level;
    O_COEFF_X                   = r_coeff_x;
    O_COEFF_Y                   = r_coeff_y;
    O_COEFF_SCAN_INDEX          = r_coeff_index;
    O_CG_DONE_READY             = 1'b0;
    O_TU_DONE_VALID             = 1'b0;
    O_BUSY                      = r_current_state != ST_IDLE;
    O_ERROR                     = r_current_state == ST_ERROR;

    if (I_RESETN && !I_SCAN_ABORT && !w_fatal) begin
      unique casez (r_current_state)
        ST_IDLE: begin
          O_TU_START_READY = 1'b1;
        end
        ST_TU_REQ: begin
          O_STORE_TU_LOAD_VALID = 1'b1;
        end
        ST_TU_WAIT: begin
        end
        ST_CG_READ_REQ: begin
          O_STORE_COEFF_REQ_VALID = 1'b1;
        end
        ST_CG_READ_WAIT: begin
          O_STORE_COEFF_RSP_READY = 1'b1;
        end
        ST_CG_CHECK: begin
        end
        ST_TU_INFO: begin
          O_TU_INFO_VALID = 1'b1;
        end
        ST_CG_OFFER: begin
          O_CG_INFO_VALID = 1'b1;
        end
        ST_CG_ACTIVE: begin
          O_COEFF_REQ_READY = !r_coeff_valid && !I_CG_DONE_VALID;
          O_COEFF_VALID = r_coeff_valid;
          O_CG_DONE_READY = !r_coeff_valid && !I_COEFF_REQ_VALID;
        end
        ST_CG_ADVANCE: begin
        end
        ST_TU_DONE: begin
          O_TU_DONE_VALID = 1'b1;
        end
        ST_ERROR: begin
        end
        default: begin
        end
      endcase
    end
  end

  assign w_tu_start_fire = I_TU_START_VALID && O_TU_START_READY;
  assign w_tu_load_fire = O_STORE_TU_LOAD_VALID && I_STORE_TU_LOAD_READY;
  assign w_store_req_fire = O_STORE_COEFF_REQ_VALID && I_STORE_COEFF_REQ_READY;
  assign w_store_rsp_fire = I_STORE_COEFF_RSP_VALID && O_STORE_COEFF_RSP_READY;
  assign w_tu_info_fire = O_TU_INFO_VALID && I_TU_INFO_READY;
  assign w_cg_info_fire = O_CG_INFO_VALID && I_CG_INFO_READY;
  assign w_coeff_req_fire = I_COEFF_REQ_VALID && O_COEFF_REQ_READY;
  assign w_coeff_rsp_fire = O_COEFF_VALID && I_COEFF_READY;
  assign w_cg_done_fire = I_CG_DONE_VALID && O_CG_DONE_READY;
  assign w_tu_done_fire = O_TU_DONE_VALID && I_TU_DONE_READY;

  // Scalar control registers use reset; held coefficient and
  // descriptor data are invalidated by the control state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_desc_index       <= '0;
      r_tu_id            <= '0;
      r_height_size      <= '0;
      r_scan_width_size  <= '0;
      r_scan_height_size <= '0;
      r_cg_index         <= '0;
      r_last_cg_index    <= '0;
      r_word_index       <= '0;
      r_expected_offset  <= '0;
      r_find_last        <= 1'b0;
      r_tu_cbf           <= 1'b0;
      r_last_x           <= '0;
      r_last_y           <= '0;
      r_last_local_index <= '0;
      r_coeff_valid      <= 1'b0;
    end else if (I_SCAN_ABORT) begin
      r_desc_index       <= '0;
      r_tu_id            <= '0;
      r_height_size      <= '0;
      r_scan_width_size  <= '0;
      r_scan_height_size <= '0;
      r_cg_index         <= '0;
      r_last_cg_index    <= '0;
      r_word_index       <= '0;
      r_expected_offset  <= '0;
      r_find_last        <= 1'b0;
      r_tu_cbf           <= 1'b0;
      r_last_x           <= '0;
      r_last_y           <= '0;
      r_last_local_index <= '0;
      r_coeff_valid      <= 1'b0;
    end else begin
      if (w_tu_start_fire)
        r_desc_index <= I_TU_DESC_INDEX;
      if ((r_current_state == ST_TU_WAIT) &&
          I_STORE_TU_CONTEXT_VALID && !w_bad_descriptor) begin
        r_tu_id       <= I_STORE_TU_ID;
        r_height_size      <= w_desc_height;
        r_scan_width_size  <= w_scan_width_size;
        r_scan_height_size <= w_scan_height_size;
        r_cg_index    <= w_cg_max_index[5:0];
        r_word_index  <= 4'd0;
        r_find_last   <= w_desc_any_nonzero;
        r_tu_cbf      <= w_desc_any_nonzero;
        r_last_x      <= '0;
        r_last_y      <= '0;
        r_last_cg_index    <= '0;
        r_last_local_index <= '0;
      end
      if (w_store_req_fire)
        r_expected_offset <= w_read_offset;
      if (w_store_rsp_fire && !w_bad_response) begin
        if (r_word_index != 4'd3)
          r_word_index <= r_word_index + 4'd1;
      end
      if (r_current_state == ST_CG_CHECK &&
          r_find_last && w_cg_has_nonzero) begin
        r_find_last <= 1'b0;
        r_last_cg_index <= r_cg_index;
        r_last_local_index <= w_local_last_index;
        r_last_x <= {w_cg_x, w_last_local_xy[1:0]};
        r_last_y <= {w_cg_y, w_last_local_xy[3:2]};
      end
      if (r_current_state == ST_CG_ADVANCE &&
          r_cg_index != 6'd0) begin
        r_cg_index <= r_cg_index - 6'd1;
        r_word_index <= 4'd0;
      end
      if (w_coeff_req_fire)
        r_coeff_valid <= 1'b1;
      else if (w_coeff_rsp_fire)
        r_coeff_valid <= 1'b0;
    end
  end

  // Datapath payload registers are not reset because their
  // corresponding valid signals qualify all observations.
  always_ff @(posedge I_CLK) begin
    if (!I_SCAN_ABORT) begin
      if ((r_current_state == ST_TU_WAIT) &&
          I_STORE_TU_CONTEXT_VALID && !w_bad_descriptor)
        r_tu_descriptor <= I_STORE_TU_DESCRIPTOR;
      if (w_store_rsp_fire && !w_bad_response) begin
        r_cg_coeff[{2'd0, r_word_index[1:0]}] <=
            I_STORE_COEFF_RSP_DATA[0*PARA_COEFF_WD +: PARA_COEFF_WD];
        r_cg_coeff[{2'd1, r_word_index[1:0]}] <=
            I_STORE_COEFF_RSP_DATA[1*PARA_COEFF_WD +: PARA_COEFF_WD];
        r_cg_coeff[{2'd2, r_word_index[1:0]}] <=
            I_STORE_COEFF_RSP_DATA[2*PARA_COEFF_WD +: PARA_COEFF_WD];
        r_cg_coeff[{2'd3, r_word_index[1:0]}] <=
            I_STORE_COEFF_RSP_DATA[3*PARA_COEFF_WD +: PARA_COEFF_WD];
      end
      if (w_coeff_req_fire) begin
        r_coeff_level <= r_cg_coeff[w_local_addr];
        r_coeff_x <= {w_cg_x, w_local_x};
        r_coeff_y <= {w_cg_y, w_local_y};
        r_coeff_index <= I_COEFF_SCAN_INDEX;
      end
    end
  end
endmodule: TQ_COEFF_SCAN_ENGINE
