//-----------------------------------------------------------
// Description: This module connects the verified FD and FO pipelines.
// E0 captures the input and E13 registers the output without an extra stage.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FILTER_CORE
  import DBF_COMMON_PKG::*;
#(
  parameter int PARA_CTX_W = 70
)
(
  input I_CLK,
  input I_RST_N,
  input I_VALID,
  input [PARA_WINDOW_WD-1:0] I_WINDOW,
  input [PARA_WINDOW_MASK_WD-1:0] I_PEL_VALID,
  input [PARA_FD_EDGE_WD-1:0] I_EDGE,
  input [PARA_CTX_W-1:0] I_CONTEXT,
  output logic O_VALID,
  output logic [PARA_WINDOW_WD-1:0] O_WINDOW,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_PEL_VALID,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_WRITE_MASK,
  output logic [PARA_CTX_W-1:0] O_CONTEXT,
  output logic [PARA_COMPONENT_WD-1:0] O_COMPONENT,
  output logic O_ERROR
);

  localparam int PARA_FD_CTX_W = PARA_CTX_W + PARA_COMPONENT_WD;
  FD_EDGE_T edge_data;
  logic [PARA_FD_CTX_W-1:0] fd_context_in;
  logic [PARA_FD_CTX_W-1:0] fd_context_out;
  logic fd_valid;
  logic [PARA_WINDOW_WD-1:0] fd_window;
  logic [PARA_WINDOW_MASK_WD-1:0] fd_pel_valid;
  logic [PARA_FD_RESULT_WD-1:0] fd_result;
  logic [PARA_COMPONENT_WD-1:0] fd_component;
  logic [PARA_CTX_W-1:0] fd_context;

  // Extend the existing FD context delay; no parallel valid counter is needed.
  // Component is derived from the same edge packet used by FD.
  assign edge_data = I_EDGE;
  assign fd_context_in = {edge_data.COMP, I_CONTEXT};
  assign {fd_component, fd_context} = fd_context_out;

  DBF_FD_TOP #(
    .PARA_CTX_W(PARA_FD_CTX_W)
  ) U_FD (
    .I_CLK(I_CLK),
    .I_RST_N(I_RST_N),
    .I_VALID(I_VALID),
    .I_WINDOW(I_WINDOW),
    .I_PEL_VALID(I_PEL_VALID),
    .I_EDGE(I_EDGE),
    .I_CONTEXT(fd_context_in),
    .O_VALID(fd_valid),
    .O_WINDOW(fd_window),
    .O_PEL_VALID(fd_pel_valid),
    .O_CONTEXT(fd_context_out),
    .O_RESULT(fd_result)
  );

  // E6 is registered in FD; the next rising edge is E7 in FO.
  DBF_FO_TOP #(
    .PARA_CTX_W(PARA_CTX_W)
  ) U_FO (
    .I_CLK(I_CLK),
    .I_RST_N(I_RST_N),
    .I_VALID(fd_valid),
    .I_WINDOW(fd_window),
    .I_PEL_VALID(fd_pel_valid),
    .I_COMPONENT(fd_component),
    .I_RESULT(fd_result),
    .I_CONTEXT(fd_context),
    .O_VALID(O_VALID),
    .O_WINDOW(O_WINDOW),
    .O_PEL_VALID(O_PEL_VALID),
    .O_WRITE_MASK(O_WRITE_MASK),
    .O_CONTEXT(O_CONTEXT),
    .O_COMPONENT(O_COMPONENT),
    .O_ERROR(O_ERROR)
  );
endmodule: DBF_FILTER_CORE
