// file: src/main/unsorted/f_DllFieldEventSkatePipe_00001228.cpp
#include "types.h"

void* f_DllFieldEventSkatePipe_00000228(void* a0); // import veneer (teardown in code.bin)
void f_DllFieldEventSkatePipe_00000230(void* a0);  // import veneer (release in code.bin)

// slot 1 of the event class: runs the teardown and hands its result to the release call
//! DllFieldEventSkatePipe:0x00001228 f_DllFieldEventSkatePipe_00001228
void f_DllFieldEventSkatePipe_00001228(void* a0) {
    f_DllFieldEventSkatePipe_00000230(f_DllFieldEventSkatePipe_00000228(a0));
}
