// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa.h"

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa___ctor_var_reset(VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_IME_SAD_TREE__Pa___ctor_var_reset\n"); );
    // Body
    vlSelf->I_CLK = VL_RAND_RESET_I(1);
    vlSelf->I_RESETN = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(640, vlSelf->I_AD_PIXELS);
    vlSelf->I_AD_VALID = VL_RAND_RESET_I(1);
    vlSelf->O_SAD = VL_RAND_RESET_I(16);
    vlSelf->__PVT__O_SAD_VALID = VL_RAND_RESET_I(1);
    vlSelf->__PVT__r_valid_pipeline = VL_RAND_RESET_I(6);
    vlSelf->__PVT__w_stage_enable = VL_RAND_RESET_I(6);
    vlSelf->__PVT__unnamedblk1__DOT__stage = 0;
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__4__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__5__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__6__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__7__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__8__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__9__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__10__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__11__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__12__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__13__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__14__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__15__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__16__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__17__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__18__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__19__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__20__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__21__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__22__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__23__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__24__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__25__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__26__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__27__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__28__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__29__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__30__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__0__KET____DOT__GEN_SAD_NODE__BRA__31__KET____DOT__r_partial_sum = VL_RAND_RESET_I(11);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__4__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__5__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__6__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__7__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__8__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__9__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__10__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__11__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__12__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__13__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__14__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__1__KET____DOT__GEN_SAD_NODE__BRA__15__KET____DOT__r_partial_sum = VL_RAND_RESET_I(12);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__4__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__5__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__6__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__2__KET____DOT__GEN_SAD_NODE__BRA__7__KET____DOT__r_partial_sum = VL_RAND_RESET_I(13);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum = VL_RAND_RESET_I(14);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum = VL_RAND_RESET_I(14);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__2__KET____DOT__r_partial_sum = VL_RAND_RESET_I(14);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__3__KET____DOT__GEN_SAD_NODE__BRA__3__KET____DOT__r_partial_sum = VL_RAND_RESET_I(14);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__4__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum = VL_RAND_RESET_I(15);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__4__KET____DOT__GEN_SAD_NODE__BRA__1__KET____DOT__r_partial_sum = VL_RAND_RESET_I(15);
    vlSelf->__PVT__GEN_SAD_LEVEL__BRA__5__KET____DOT__GEN_SAD_NODE__BRA__0__KET____DOT__r_partial_sum = VL_RAND_RESET_I(16);
    vlSelf->__Vlvbound_hd532603a__0 = VL_RAND_RESET_I(1);
}
