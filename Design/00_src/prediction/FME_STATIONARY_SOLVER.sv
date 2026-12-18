//-----------------------------------------------------------
// Description: FME_STATIONARY_SOLVER is part of the SAD-only FME datapath.
// This implementation preserves the previously verified
// stage functionality and connects to IME_TOP RTL-07.
//-----------------------------------------------------------
`timescale 1ns/1ps
// -----------------------------------------------------------------------------
// FME-RTL-03 — Two-lane time-shared integer Stationary Point Solver.
// Input : a,b,c,d,e = 12*(P1..P5), signed 25-bit, from FME-RTL-02.
// Output: DET=4*a*b-c*c, NX=c*e-2*b*d, NY=c*d-2*a*e, signed 64-bit.
// No division, no floating point, no MV-rate cost, no pixel access.
//
// Exactly TWO combinational 25x25 signed multiplier expressions (two logical
// lanes) used in three issue slots; results registered each slot.
// Validity: input_error > missing_neighbor > invalid_hessian > out_of_domain.
// One packet owned at a time; no fall-through input and no lookahead ready.
// Status codes are also used by FME-RTL-04 for deterministic fallback.
// -----------------------------------------------------------------------------
module FME_STATIONARY_SOLVER #(
  parameter int PARA_JOB_ID_WD = 16
)(
  input                                    I_CLK,
  input                                    I_RESETN,

  input                                    I_COEFF_VALID,
  output logic                             O_COEFF_READY,
  input               [PARA_JOB_ID_WD-1:0] I_COEFF_JOB_ID,
  input        signed [5:0]                I_COEFF_BEST_MV_X,
  input        signed [5:0]                I_COEFF_BEST_MV_Y,
  input               [10:0]               I_COEFF_BEST_ADDR,
  input        signed [24:0]               I_COEFF_A,
  input        signed [24:0]               I_COEFF_B,
  input        signed [24:0]               I_COEFF_C,
  input        signed [24:0]               I_COEFF_D,
  input        signed [24:0]               I_COEFF_E,
  input                                    I_COEFF_CAN_SOLVE,
  input                                    I_COEFF_INPUT_ERROR,
  input                                    I_COEFF_MISSING_NEIGHBOR,

  output logic                             O_SOLVE_VALID,
  input                                    I_SOLVE_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_SOLVE_JOB_ID,
  output logic signed [5:0]                O_SOLVE_BEST_MV_X,
  output logic signed [5:0]                O_SOLVE_BEST_MV_Y,
  output logic        [10:0]               O_SOLVE_BEST_ADDR,
  output logic signed [63:0]               O_SOLVE_DET,
  output logic signed [63:0]               O_SOLVE_NX,
  output logic signed [63:0]               O_SOLVE_NY,
  output logic                             O_SOLVE_CAN_QUANTIZE,
  output logic                             O_SOLVE_FALLBACK,
  output logic                             O_SOLVE_INPUT_ERROR,
  output logic                             O_SOLVE_MISSING_NEIGHBOR,
  output logic        [2:0]                O_SOLVE_STATUS,
  output logic                             O_BUSY
);

  localparam logic [2:0] PARA_STATUS_OK               = 3'd0;
  localparam logic [2:0] PARA_STATUS_INPUT_ERROR      = 3'd1;
  localparam logic [2:0] PARA_STATUS_MISSING_NEIGHBOR = 3'd2;
  localparam logic [2:0] PARA_STATUS_INVALID_HESSIAN  = 3'd3;
  localparam logic [2:0] PARA_STATUS_OUT_OF_DOMAIN    = 3'd4;

  typedef enum logic [2:0] {
    ST_IDLE     = 3'd0,
    ST_MUL_0    = 3'd1,
    ST_MUL_1    = 3'd2,
    ST_MUL_2    = 3'd3,
    ST_COMBINE  = 3'd4,
    ST_VALIDATE = 3'd5,
    ST_OUTPUT   = 3'd6
  } state_t;

  state_t r_current_state;
  state_t w_next_state;


  logic signed [24:0] r_a, r_b, r_c, r_d, r_e;
  logic signed [24:0] w_lane0_a, w_lane0_b;
  logic signed [24:0] w_lane1_a, w_lane1_b;
  logic signed [49:0] w_lane0_product, w_lane1_product;
  logic signed [49:0] r_ab, r_cc, r_ce, r_bd, r_cd, r_ae;
  logic signed [63:0] w_det_next, w_nx_next, w_ny_next;
  logic        [63:0] w_abs_nx, w_abs_ny;

  // Process 1: Store the current FSM state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Calculate the next FSM state.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (I_COEFF_VALID && O_COEFF_READY) begin
          if (I_COEFF_INPUT_ERROR || I_COEFF_MISSING_NEIGHBOR ||
              !I_COEFF_CAN_SOLVE)
            w_next_state = ST_OUTPUT;
          else
            w_next_state = ST_MUL_0;
        end
      end
      ST_MUL_0:    w_next_state = ST_MUL_1;
      ST_MUL_1:    w_next_state = ST_MUL_2;
      ST_MUL_2:    w_next_state = ST_COMBINE;
      ST_COMBINE:  w_next_state = ST_VALIDATE;
      ST_VALIDATE: w_next_state = ST_OUTPUT;
      ST_OUTPUT: begin
        if (I_SOLVE_READY)
          w_next_state = ST_IDLE;
      end
      default: w_next_state = ST_IDLE;
    endcase
  end

  // Process 3: Decode the FSM outputs.
  always_comb begin
    O_COEFF_READY = 1'b0;
    O_SOLVE_VALID = 1'b0;
    O_BUSY        = 1'b1;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_COEFF_READY = 1'b1;
        O_BUSY        = 1'b0;
      end
      ST_OUTPUT: O_SOLVE_VALID = 1'b1;
      default: begin
      end
    endcase
  end

  // 2 multiplier lanes — operand steering is combinational, products are
  // registered once per issue slot. 25x25 multiplication can map to >1 DSP.
  always_comb begin
    w_lane0_a = '0;
    w_lane0_b = '0;
    w_lane1_a = '0;
    w_lane1_b = '0;
    unique casez (r_current_state)
      ST_MUL_0: begin
        w_lane0_a = r_a; w_lane0_b = r_b; // ab
        w_lane1_a = r_c; w_lane1_b = r_c; // c*c
      end
      ST_MUL_1: begin
        w_lane0_a = r_c; w_lane0_b = r_e; // ce
        w_lane1_a = r_b; w_lane1_b = r_d; // bd
      end
      ST_MUL_2: begin
        w_lane0_a = r_c; w_lane0_b = r_d; // cd
        w_lane1_a = r_a; w_lane1_b = r_e; // ae
      end
      default: begin end
    endcase
  end

  assign w_lane0_product = w_lane0_a * w_lane0_b;
  assign w_lane1_product = w_lane1_a * w_lane1_b;

  // Explicit 50->64 sign extension BEFORE shifting/subtracting.
  always_comb begin
    w_det_next = ({{14{r_ab[49]}}, r_ab} <<< 2)
         - {{14{r_cc[49]}}, r_cc};
    w_nx_next  = {{14{r_ce[49]}}, r_ce}
         - ({{14{r_bd[49]}}, r_bd} <<< 1);
    w_ny_next  = {{14{r_cd[49]}}, r_cd}
         - ({{14{r_ae[49]}}, r_ae} <<< 1);
  end

  // Magnitudes (no absolute value of any unbounded external input).
  // The numeric range is bounded by the IME 32x32/10-bit SAD contract.
  assign w_abs_nx = O_SOLVE_NX[63] ? (~O_SOLVE_NX + 64'd1) : O_SOLVE_NX;
  assign w_abs_ny = O_SOLVE_NY[63] ? (~O_SOLVE_NY + 64'd1) : O_SOLVE_NY;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_a                      <= '0;
      r_b                      <= '0;
      r_c                      <= '0;
      r_d                      <= '0;
      r_e                      <= '0;
      r_ab                     <= '0;
      r_cc                     <= '0;
      r_ce                     <= '0;
      r_bd                     <= '0;
      r_cd                     <= '0;
      r_ae                     <= '0;
      O_SOLVE_JOB_ID           <= '0;
      O_SOLVE_BEST_MV_X        <= '0;
      O_SOLVE_BEST_MV_Y        <= '0;
      O_SOLVE_BEST_ADDR        <= '0;
      O_SOLVE_DET              <= '0;
      O_SOLVE_NX               <= '0;
      O_SOLVE_NY               <= '0;
      O_SOLVE_CAN_QUANTIZE     <= 1'b0;
      O_SOLVE_FALLBACK         <= 1'b0;
      O_SOLVE_INPUT_ERROR      <= 1'b0;
      O_SOLVE_MISSING_NEIGHBOR <= 1'b0;
      O_SOLVE_STATUS           <= PARA_STATUS_OK;
    end else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (I_COEFF_VALID && O_COEFF_READY) begin
            O_SOLVE_JOB_ID           <= I_COEFF_JOB_ID;
            O_SOLVE_BEST_MV_X        <= I_COEFF_BEST_MV_X;
            O_SOLVE_BEST_MV_Y        <= I_COEFF_BEST_MV_Y;
            O_SOLVE_BEST_ADDR        <= I_COEFF_BEST_ADDR;
            O_SOLVE_DET              <= '0;
            O_SOLVE_NX               <= '0;
            O_SOLVE_NY               <= '0;
            O_SOLVE_INPUT_ERROR      <= I_COEFF_INPUT_ERROR;
            O_SOLVE_MISSING_NEIGHBOR <= I_COEFF_MISSING_NEIGHBOR;
            O_SOLVE_CAN_QUANTIZE     <= 1'b0;
            O_SOLVE_FALLBACK         <= 1'b0;
            O_SOLVE_STATUS           <= PARA_STATUS_OK;
            if (I_COEFF_INPUT_ERROR) begin
              O_SOLVE_STATUS   <= PARA_STATUS_INPUT_ERROR;
              O_SOLVE_FALLBACK <= 1'b1;
            end else if (I_COEFF_MISSING_NEIGHBOR) begin
              O_SOLVE_STATUS   <= PARA_STATUS_MISSING_NEIGHBOR;
              O_SOLVE_FALLBACK <= 1'b1;
            end else if (!I_COEFF_CAN_SOLVE) begin
              // Defense against inconsistent upstream flags.
              O_SOLVE_STATUS      <= PARA_STATUS_INPUT_ERROR;
              O_SOLVE_INPUT_ERROR <= 1'b1;
              O_SOLVE_FALLBACK    <= 1'b1;
            end else begin
              r_a <= I_COEFF_A;
              r_b <= I_COEFF_B;
              r_c <= I_COEFF_C;
              r_d <= I_COEFF_D;
              r_e <= I_COEFF_E;
            end
          end
        end
        ST_MUL_0: begin
          r_ab <= w_lane0_product;
          r_cc <= w_lane1_product;
        end
        ST_MUL_1: begin
          r_ce <= w_lane0_product;
          r_bd <= w_lane1_product;
        end
        ST_MUL_2: begin
          r_cd <= w_lane0_product;
          r_ae <= w_lane1_product;
        end
        ST_COMBINE: begin
          O_SOLVE_DET <= w_det_next;
          O_SOLVE_NX  <= w_nx_next;
          O_SOLVE_NY  <= w_ny_next;
        end
        ST_VALIDATE: begin
          if ((r_a <= 25'sd0) || (O_SOLVE_DET <= 64'sd0)) begin
            O_SOLVE_STATUS       <= PARA_STATUS_INVALID_HESSIAN;
            O_SOLVE_FALLBACK     <= 1'b1;
            O_SOLVE_CAN_QUANTIZE <= 1'b0;
          end else if ((w_abs_nx > $unsigned(O_SOLVE_DET)) ||
                (w_abs_ny > $unsigned(O_SOLVE_DET))) begin
            O_SOLVE_STATUS       <= PARA_STATUS_OUT_OF_DOMAIN;
            O_SOLVE_FALLBACK     <= 1'b1;
            O_SOLVE_CAN_QUANTIZE <= 1'b0;
          end else begin
            O_SOLVE_STATUS       <= PARA_STATUS_OK;
            O_SOLVE_FALLBACK     <= 1'b0;
            O_SOLVE_CAN_QUANTIZE <= 1'b1;
          end
        end
        ST_OUTPUT: begin
        end
        default: begin
        end
      endcase
    end
  end
endmodule: FME_STATIONARY_SOLVER
