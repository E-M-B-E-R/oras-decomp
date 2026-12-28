// file: src/main/unsorted/f_DllFieldEventSkatePipe_0000189C.cpp
#include "types.h"

void* f_DllFieldEventSkatePipe_00000228(void* a0); // import veneer (teardown in code.bin)
void f_DllFieldEventSkatePipe_00000230(void* a0);  // import veneer (release in code.bin)

// slot 1 of the event class: runs the teardown and hands its result to the release call
//! DllFieldEventSkatePipe:0x0000189C f_DllFieldEventSkatePipe_0000189C
void f_DllFieldEventSkatePipe_0000189C(void* a0) {
    f_DllFieldEventSkatePipe_00000230(f_DllFieldEventSkatePipe_00000228(a0));
}
