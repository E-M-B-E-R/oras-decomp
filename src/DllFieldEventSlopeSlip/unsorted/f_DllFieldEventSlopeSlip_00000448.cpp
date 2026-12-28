// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000448.cpp
#include "types.h"

void* f_DllFieldEventSlopeSlip_00000208(void* a0); // import veneer (teardown in code.bin)
void f_DllFieldEventSlopeSlip_00000210(void* a0);  // import veneer (release in code.bin)

// slot 1 of the event class: runs the teardown and hands its result to the release call
//! DllFieldEventSlopeSlip:0x00000448 f_DllFieldEventSlopeSlip_00000448
void f_DllFieldEventSlopeSlip_00000448(void* a0) {
    f_DllFieldEventSlopeSlip_00000210(f_DllFieldEventSlopeSlip_00000208(a0));
}
