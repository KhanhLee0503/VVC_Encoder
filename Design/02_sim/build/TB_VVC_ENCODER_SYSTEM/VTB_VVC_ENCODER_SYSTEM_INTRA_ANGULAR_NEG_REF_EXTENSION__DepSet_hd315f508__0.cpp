// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__U_NEG__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__U_NEG__0\n"); );
    // Body
    vlSelf->__PVT__w_unit_neg_ref[0U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[1U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[2U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[3U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[4U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[5U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[6U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[7U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[8U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[9U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                          ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                          : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0xaU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                            ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                            : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0xbU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                            ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                            : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0xcU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                            ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                            : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0xdU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                            ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                            : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0xeU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                            ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                            : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0xfU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                            ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                            : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x10U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x11U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x12U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x13U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x14U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x15U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x16U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x17U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x18U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x19U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x1aU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x1bU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x1cU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x1dU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x1eU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__w_unit_neg_ref[0x1fU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active)
                                             ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3)
                                             : 0U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample = 0U;
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref
            [vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2];
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
        = (0x1fffffU & ((IData)(0x100U) + vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position 
        = (0xfffU & (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_rounded_product 
                     >> 9U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position = 0U;
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index = 0U;
    if (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active) 
         & (0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)))) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position 
            = (0x3fU & (((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position) 
                         > (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1))
                         ? (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1)
                         : (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_raw_position)));
        if ((0U != (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position))) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index 
                = (0x1fU & ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_clamped_position) 
                            - (IData)(1U)));
        }
    }
}
