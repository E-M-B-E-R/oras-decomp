// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000A98.cpp
#include "types.h"

void* f_DllFieldEventSlopeSlip_00000208(void* a0);  // veneer to code.bin 0x1E838C
void f_DllFieldEventSlopeSlip_00000210(void* a0);   // veneer to code.bin 0x2FFAAC

// calls the first import and forwards its return value to the second
//! DllFieldEventSlopeSlip:0x00000A98 f_DllFieldEventSlopeSlip_00000A98
void f_DllFieldEventSlopeSlip_00000A98(void* a0) {
    f_DllFieldEventSlopeSlip_00000210(f_DllFieldEventSlopeSlip_00000208(a0));
}
