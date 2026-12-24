// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT.h"

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___ctor_var_reset(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___ctor_var_reset\n"); );
    // Body
    vlSelf->I_IFACT = VL_RAND_RESET_I(5);
    vlSelf->I_INTERP_FILTER_FLAG = VL_RAND_RESET_I(1);
    vlSelf->O_COEFF_0 = VL_RAND_RESET_I(8);
    vlSelf->O_COEFF_1 = VL_RAND_RESET_I(8);
    vlSelf->O_COEFF_2 = VL_RAND_RESET_I(8);
    vlSelf->O_COEFF_3 = VL_RAND_RESET_I(8);
}
