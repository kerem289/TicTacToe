// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "Vdisplay__Syms.h"


VL_ATTR_COLD void Vdisplay___024root__trace_init_top(Vdisplay___024root* vlSelf, VerilatedFst* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vdisplay__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdisplay___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    // Empty
}

VL_ATTR_COLD void Vdisplay___024root__trace_const_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void Vdisplay___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/);

VL_ATTR_COLD void Vdisplay___024root__trace_register(Vdisplay___024root* vlSelf, VerilatedFst* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vdisplay__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdisplay___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vdisplay___024root__trace_const_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vdisplay___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vdisplay___024root__trace_const_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdisplay___024root__trace_const_0\n"); );
    // Init
    Vdisplay___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vdisplay___024root*>(voidSelf);
    Vdisplay__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}
