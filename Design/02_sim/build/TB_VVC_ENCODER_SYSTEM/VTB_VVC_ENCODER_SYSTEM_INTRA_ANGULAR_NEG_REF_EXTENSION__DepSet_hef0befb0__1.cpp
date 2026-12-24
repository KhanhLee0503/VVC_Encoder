// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_neg__1(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_neg__1\n"); );
    // Body
    vlSelf->__PVT__r_valid_stage3 = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                                     && (IData)(vlSelf->__PVT__r_valid_stage2));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
        if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 1U;
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active 
                = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active;
        } else {
            vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        }
    } else {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid = 0U;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active = 0U;
    }
    vlSelf->__PVT__r_valid_stage2 = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                                     && (IData)(vlSelf->__PVT__r_valid_stage1));
    vlSelf->__PVT__w_unit_active[0U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[1U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[2U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[3U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[4U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[5U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[6U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[7U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[8U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[9U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                        & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0xaU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                          & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0xbU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                          & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0xcU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                          & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0xdU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                          & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0xeU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                          & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0xfU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                          & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x10U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x11U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x12U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x13U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x14U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x15U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x16U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x17U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x18U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x19U] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x1aU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x1bU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x1cU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x1dU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x1eU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__w_unit_active[0x1fU] = ((IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_active) 
                                           & (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage3_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active));
    vlSelf->__PVT__r_valid_stage1 = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
                                     && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (1U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (2U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (3U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (4U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (5U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (6U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (7U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (8U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (9U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0xaU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0xbU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0xcU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0xdU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0xeU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0xfU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x10U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x11U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x12U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x13U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x14U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x15U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x16U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x17U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x18U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x19U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x1aU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x1bU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x1cU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x1dU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x1eU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x1fU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) 
               & (0x20U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height))));
}
