// file: src/main/unsorted/f_DllFieldEventScreenEffect_000008E0.cpp
#include "types.h"

void* f_DllFieldEventScreenEffect_00000270(void* a0); // veneer to code.bin teardown
void f_DllFieldEventScreenEffect_00000278(void* a0);  // veneer to code.bin release

// slot 1 of field::EventScreenEffect: runs the teardown and hands its result to the release call
//! DllFieldEventScreenEffect:0x000008E0 f_DllFieldEventScreenEffect_000008E0
void f_DllFieldEventScreenEffect_000008E0(void* a0) {
    f_DllFieldEventScreenEffect_00000278(f_DllFieldEventScreenEffect_00000270(a0));
}
