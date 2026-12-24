//-----------------------------------------------------------
// Description: One pending candidate descriptor. Capture does not
// acknowledge the controller; every launch consumer accepts together.
// Descriptor payload stays stable through stalls and has no live bypass.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_CANDIDATE_DESCRIPTOR #(
  parameter PARA_COORD_WD = 7,
  parameter PARA_MODE_WD  = 8
)(
  input                         I_CLK,
  input                         I_RESETN,
  input                         I_ABORT,
  input                         I_CANCEL,
  input                         I_REQUEST,
  input                         I_CAPTURE_ALLOW,
  input                         I_LEASE_VALID,

  input [44:0]                  I_OWNER,
  input [1:0]                   I_COMPONENT,
  input [1:0]                   I_CANDIDATE_ID,
  input [1:0]                   I_CORE_SELECT,
  input [PARA_COORD_WD-1:0]      I_CU_X,
  input [PARA_COORD_WD-1:0]      I_CU_Y,
  input [2:0]                   I_WIDTH_CODE,
  input [2:0]                   I_HEIGHT_CODE,
  input [PARA_MODE_WD-1:0]       I_REGULAR_MODE,
  input signed [7:0]            I_MAPPED_MODE,

  input                         I_GEOMETRY_READY,
  input [3:0]                   I_CORE_READY,
  input [3:0]                   I_PDPC_READY,
  input                         I_SEARCH_READY,
  input                         I_CR_READY,

  output logic                  O_PENDING,
  output logic                  O_CAPTURE,
  output logic                  O_READY,
  output logic                  O_LAUNCH,
  output logic [3:0]            O_CORE_START,
  output logic                  O_SEARCH_START,
  output logic                  O_CR_START,
  output logic                  O_ERROR,

  output logic [44:0]           O_OWNER,
  output logic [1:0]            O_COMPONENT,
  output logic [1:0]            O_CANDIDATE_ID,
  output logic [1:0]            O_CORE_SELECT,
  output logic [PARA_COORD_WD-1:0] O_CU_X,
  output logic [PARA_COORD_WD-1:0] O_CU_Y,
  output logic [2:0]            O_WIDTH_CODE,
  output logic [2:0]            O_HEIGHT_CODE,
  output logic [PARA_MODE_WD-1:0] O_REGULAR_MODE,
  output logic signed [7:0]     O_MAPPED_MODE
);

localparam [1:0] PARA_COMPONENT_CR = 2'd2;

logic r_pending;
logic r_error;
logic [44:0] r_owner;
logic [1:0] r_component, r_candidate_id, r_core_select;
logic [PARA_COORD_WD-1:0] r_cu_x, r_cu_y;
logic [2:0] r_width_code, r_height_code;
logic [PARA_MODE_WD-1:0] r_regular_mode;
logic signed [7:0] r_mapped_mode;

logic w_start_cr, w_fault, w_enable, w_all_ready;

assign w_start_cr = r_component == PARA_COMPONENT_CR;
// A held start must not be withdrawn or lose its reserved context.
assign w_fault = r_pending && (!I_REQUEST || !I_LEASE_VALID || I_CANCEL);
assign w_enable = I_RESETN && !I_ABORT && !I_CANCEL && !r_error;
assign w_all_ready = I_GEOMETRY_READY && I_CORE_READY[r_core_select] &&
                     I_PDPC_READY[r_core_select] &&
                     (w_start_cr ? I_CR_READY : I_SEARCH_READY);
assign O_CAPTURE = w_enable && I_REQUEST && !r_pending && I_CAPTURE_ALLOW;
assign O_READY   = w_enable && r_pending && I_REQUEST && I_LEASE_VALID && w_all_ready;
assign O_LAUNCH  = I_REQUEST && O_READY;
assign O_CORE_START = O_LAUNCH ? (4'b0001 << r_core_select) : 4'b0000;
assign O_SEARCH_START = O_LAUNCH && !w_start_cr;
assign O_CR_START     = O_LAUNCH && w_start_cr;
assign O_PENDING      = r_pending;
assign O_ERROR        = r_error;

assign O_OWNER        = r_owner;
assign O_COMPONENT    = r_component;
assign O_CANDIDATE_ID = r_candidate_id;
assign O_CORE_SELECT  = r_core_select;
assign O_CU_X         = r_cu_x;
assign O_CU_Y         = r_cu_y;
assign O_WIDTH_CODE   = r_width_code;
assign O_HEIGHT_CODE  = r_height_code;
assign O_REGULAR_MODE = r_regular_mode;
assign O_MAPPED_MODE  = r_mapped_mode;

// Valid and error are reset. Payload is meaningful only during pending.
always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_pending <= 1'b0;
    r_error   <= 1'b0;
  end else if (I_ABORT) begin
    r_pending <= 1'b0;
  end else if (w_fault) begin
    r_pending <= 1'b0;
    r_error   <= 1'b1;
  end else if (O_LAUNCH) begin
    r_pending <= 1'b0;
  end else if (O_CAPTURE) begin
    r_pending <= 1'b1;
  end
end

always_ff @ (posedge I_CLK) begin
  if (O_CAPTURE) begin
    r_owner        <= I_OWNER;
    r_component    <= I_COMPONENT;
    r_candidate_id <= I_CANDIDATE_ID;
    r_core_select  <= I_CORE_SELECT;
    r_cu_x         <= I_CU_X;
    r_cu_y         <= I_CU_Y;
    r_width_code   <= I_WIDTH_CODE;
    r_height_code  <= I_HEIGHT_CODE;
    r_regular_mode <= I_REGULAR_MODE;
    r_mapped_mode  <= I_MAPPED_MODE;
  end
end

endmodule: INTRA_CANDIDATE_DESCRIPTOR
