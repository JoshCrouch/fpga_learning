// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vled_blink_tb.h for the primary calling header

#include "Vled_blink_tb__pch.h"

void Vled_blink_tb___024root___ctor_var_reset(Vled_blink_tb___024root* vlSelf);

void Vled_blink_tb___024root__ctor(Vled_blink_tb___024root* vlSelf, Vled_blink_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h9447a706__0);
    // Reset structure values
    Vled_blink_tb___024root___ctor_var_reset(vlSelf);
}

Vled_blink_tb___024root::Vled_blink_tb___024root(Vled_blink_tb__Syms* symsp, const char* namep) {
    Vled_blink_tb___024root__ctor(this, symsp, namep);
}

void Vled_blink_tb___024root__dtor(Vled_blink_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h9447a706__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vled_blink_tb___024root::~Vled_blink_tb___024root() {
    Vled_blink_tb___024root__dtor(this);
}
