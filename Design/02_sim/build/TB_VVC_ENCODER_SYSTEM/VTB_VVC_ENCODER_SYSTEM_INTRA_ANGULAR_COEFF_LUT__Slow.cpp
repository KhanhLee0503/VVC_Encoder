// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___ctor_var_reset(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT* vlSelf);

VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT::VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT(VTB_VVC_ENCODER_SYSTEM__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT___ctor_var_reset(this);
}

void VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT::~VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT() {
}
