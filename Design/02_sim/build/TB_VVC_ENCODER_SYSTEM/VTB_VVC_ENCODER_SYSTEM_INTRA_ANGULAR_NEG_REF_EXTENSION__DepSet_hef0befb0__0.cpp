// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__U_NEG__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__U_NEG__0\n"); );
    // Body
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) {
        vlSelf->__PVT__r_side_ref[0U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0U];
        vlSelf->__PVT__r_side_ref[1U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[1U];
        vlSelf->__PVT__r_side_ref[2U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[2U];
        vlSelf->__PVT__r_side_ref[3U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[3U];
        vlSelf->__PVT__r_side_ref[4U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[4U];
        vlSelf->__PVT__r_side_ref[5U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[5U];
        vlSelf->__PVT__r_side_ref[6U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[6U];
        vlSelf->__PVT__r_side_ref[7U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[7U];
        vlSelf->__PVT__r_side_ref[8U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[8U];
        vlSelf->__PVT__r_side_ref[9U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[9U];
        vlSelf->__PVT__r_side_ref[0xaU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0xaU];
        vlSelf->__PVT__r_side_ref[0xbU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0xbU];
        vlSelf->__PVT__r_side_ref[0xcU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0xcU];
        vlSelf->__PVT__r_side_ref[0xdU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0xdU];
        vlSelf->__PVT__r_side_ref[0xeU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0xeU];
        vlSelf->__PVT__r_side_ref[0xfU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0xfU];
        vlSelf->__PVT__r_side_ref[0x10U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0x10U];
        vlSelf->__PVT__r_side_ref[0x11U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0x11U];
        vlSelf->__PVT__r_side_ref[0x12U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0x12U];
        vlSelf->__PVT__r_side_ref[0x13U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_side[0x13U];
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv), 5U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1fU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1eU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1dU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1cU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1bU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1aU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x19U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x18U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x17U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x16U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x15U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x14U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x13U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x12U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x11U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv), 4U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xfU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xeU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xdU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xcU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xbU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xaU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(9U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv), 3U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(7U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(6U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(5U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv), 2U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(3U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv), 1U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_inv;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__U_NEG__1(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__U_NEG__1\n"); );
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
                                     && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (1U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (2U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (3U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (4U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (5U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (6U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (7U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (8U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (9U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0xaU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0xbU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0xcU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0xdU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0xeU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0xfU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x10U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x11U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x12U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x13U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x14U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x15U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x16U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x17U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x18U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x19U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x1aU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x1bU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x1cU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x1dU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x1eU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x1fU <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_active 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__w_neg_start) 
               & (0x20U <= (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_2__DOT__r_width))));
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_neg__0(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_NEG_REF_EXTENSION___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__u_neg__0\n"); );
    // Body
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage2_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_neg_ref_sample_stage3 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_selected_side_sample;
    }
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__w_neg_start) {
        vlSelf->__PVT__r_side_ref[0U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0U];
        vlSelf->__PVT__r_side_ref[1U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[1U];
        vlSelf->__PVT__r_side_ref[2U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[2U];
        vlSelf->__PVT__r_side_ref[3U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[3U];
        vlSelf->__PVT__r_side_ref[4U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[4U];
        vlSelf->__PVT__r_side_ref[5U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[5U];
        vlSelf->__PVT__r_side_ref[6U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[6U];
        vlSelf->__PVT__r_side_ref[7U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[7U];
        vlSelf->__PVT__r_side_ref[8U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[8U];
        vlSelf->__PVT__r_side_ref[9U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[9U];
        vlSelf->__PVT__r_side_ref[0xaU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0xaU];
        vlSelf->__PVT__r_side_ref[0xbU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0xbU];
        vlSelf->__PVT__r_side_ref[0xcU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0xcU];
        vlSelf->__PVT__r_side_ref[0xdU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0xdU];
        vlSelf->__PVT__r_side_ref[0xeU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0xeU];
        vlSelf->__PVT__r_side_ref[0xfU] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0xfU];
        vlSelf->__PVT__r_side_ref[0x10U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0x10U];
        vlSelf->__PVT__r_side_ref[0x11U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0x11U];
        vlSelf->__PVT__r_side_ref[0x12U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0x12U];
        vlSelf->__PVT__r_side_ref[0x13U] = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_side[0x13U];
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv), 5U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1fU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1eU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1dU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1cU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1bU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x1aU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x19U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x18U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x17U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x16U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x15U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x14U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x13U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x12U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0x11U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv), 4U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xfU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xeU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xdU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xcU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xbU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(0xaU) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(9U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv), 3U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(7U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(6U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(5U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv), 2U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & ((IData)(3U) * (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv)));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = (0x1fffffU & VL_SHIFTL_III(21,21,32, (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv), 1U));
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_product_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_inv;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_ext_size_stage1 
            = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_prediction__DOT__u_intra_prediction__DOT__U_CORE_3__DOT__r_height;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    if (vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_stage1_valid) {
        vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__r_side_index_stage2 
            = vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_index;
    }
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__0__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__1__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__2__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__3__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__4__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__5__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__6__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__7__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__8__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__9__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__10__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__11__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__12__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__13__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__14__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__15__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__16__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__17__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__18__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__19__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__20__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__21__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__22__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__23__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__24__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__25__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__26__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__27__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__28__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__29__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__30__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[0U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[1U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[2U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[0U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[3U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[1U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[0U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[4U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[5U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[1U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[6U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[2U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[1U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[7U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[8U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[2U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[9U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[3U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[2U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xaU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xbU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[3U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xcU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[4U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[3U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xdU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xeU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[4U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0xfU] 
        = (vlSelf->__PVT__r_side_ref[4U] >> 0x16U);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x10U] 
        = (0x3ffU & vlSelf->__PVT__r_side_ref[5U]);
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x11U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0xaU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x12U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[5U] 
                     >> 0x14U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x13U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[6U] 
                      << 2U) | (vlSelf->__PVT__r_side_ref[5U] 
                                >> 0x1eU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x14U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 8U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x15U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[6U] 
                     >> 0x12U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x16U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[7U] 
                      << 4U) | (vlSelf->__PVT__r_side_ref[6U] 
                                >> 0x1cU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x17U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 6U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x18U] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[7U] 
                     >> 0x10U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x19U] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[8U] 
                      << 6U) | (vlSelf->__PVT__r_side_ref[7U] 
                                >> 0x1aU)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1aU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 4U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1bU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[8U] 
                     >> 0xeU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1cU] 
        = (0x3ffU & ((vlSelf->__PVT__r_side_ref[9U] 
                      << 8U) | (vlSelf->__PVT__r_side_ref[8U] 
                                >> 0x18U)));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1dU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 2U));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1eU] 
        = (0x3ffU & (vlSelf->__PVT__r_side_ref[9U] 
                     >> 0xcU));
    vlSelf->__PVT__GEN_NEG_REF_UNIT__BRA__31__KET____DOT__u_intra_angular_neg_ref_ext_unit__DOT__w_side_ref[0x1fU] 
        = (vlSelf->__PVT__r_side_ref[9U] >> 0x16U);
}
