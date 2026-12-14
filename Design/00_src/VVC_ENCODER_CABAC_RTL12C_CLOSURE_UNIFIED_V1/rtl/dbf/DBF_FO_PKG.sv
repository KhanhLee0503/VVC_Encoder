//-----------------------------------------------------------
// Description: Shared FO line types and explicit signed arithmetic helpers.
//-----------------------------------------------------------
`timescale 1ns/1ps

package DBF_FO_PKG;
  import DBF_COMMON_PKG::*;
  typedef logic [15:0][9:0] FO_LINE_T;
  typedef logic [15:0] FO_MASK_T;
  typedef logic signed [17:0] FO_MATH_T;
  localparam int PARA_FO_LINE_WD = $bits(FO_LINE_T);
  localparam int PARA_FO_MASK_WD = $bits(FO_MASK_T);

  function automatic FO_MATH_T pel(input SAMPLE_T x);
    return FO_MATH_T'({1'b0, x});
  endfunction

  function automatic FO_MATH_T clip_delta(input FO_MATH_T x, input FO_MATH_T lim);
    if (x > lim) return lim;
    if (x < -lim) return -lim;
    return x;
  endfunction

  function automatic SAMPLE_T clip_pel(input FO_MATH_T x);
    if (x < 18'sd0) return 10'd0;
    if (x > 18'sd1023) return 10'd1023;
    return SAMPLE_T'(x);
  endfunction

  function automatic SAMPLE_T clip_local(input FO_MATH_T x, input SAMPLE_T orig, input FO_MATH_T lim);
    return clip_pel(pel(orig) + clip_delta(x - pel(orig), lim));
  endfunction
endpackage: DBF_FO_PKG
