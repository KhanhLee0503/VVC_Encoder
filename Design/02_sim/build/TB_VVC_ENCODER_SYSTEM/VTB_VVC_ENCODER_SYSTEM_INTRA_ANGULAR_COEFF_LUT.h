// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#ifndef VERILATED_VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT_H_
#define VERILATED_VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB_VVC_ENCODER_SYSTEM__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(I_IFACT,4,0);
    VL_IN8(I_INTERP_FILTER_FLAG,0,0);
    VL_OUT8(O_COEFF_0,7,0);
    VL_OUT8(O_COEFF_1,7,0);
    VL_OUT8(O_COEFF_2,7,0);
    VL_OUT8(O_COEFF_3,7,0);

    // INTERNAL VARIABLES
    VTB_VVC_ENCODER_SYSTEM__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT(VTB_VVC_ENCODER_SYSTEM__Syms* symsp, const char* v__name);
    ~VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT();
    VL_UNCOPYABLE(VTB_VVC_ENCODER_SYSTEM_INTRA_ANGULAR_COEFF_LUT);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
