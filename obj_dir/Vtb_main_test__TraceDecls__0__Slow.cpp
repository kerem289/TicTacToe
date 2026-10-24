// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing declarations
#include "verilated_fst_c.h"


void Vtb_main_test___024root__traceDeclTypesSub0(VerilatedFst* tracep) {
    {
        const char* __VenumItemNames[]
        = {"IDLE", "X_PLAY", "O_PLAY", "WAIT_UPDATE", 
                                "WAIT_CHECK", "EVAL_WIN", 
                                "FINISH"};
        const char* __VenumItemValues[]
        = {"0", "1", "10", "11", "100", "101", "110"};
        tracep->declDTypeEnum(1, "main.state_t", 7, 3, __VenumItemNames, __VenumItemValues);
    }
}

void Vtb_main_test___024root__trace_decl_types(VerilatedFst* tracep) {
    Vtb_main_test___024root__traceDeclTypesSub0(tracep);
}
