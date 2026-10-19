// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdisplay.h for the primary calling header

#ifndef VERILATED_VDISPLAY___024ROOT_H_
#define VERILATED_VDISPLAY___024ROOT_H_  // guard

#include "verilated.h"


class Vdisplay__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdisplay___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vdisplay__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vdisplay___024root(Vdisplay__Syms* symsp, const char* v__name);
    ~Vdisplay___024root();
    VL_UNCOPYABLE(Vdisplay___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
