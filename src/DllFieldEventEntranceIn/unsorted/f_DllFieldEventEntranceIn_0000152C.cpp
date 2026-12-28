// file: src/main/unsorted/f_DllFieldEventEntranceIn_0000152C.cpp
#include "types.h"

void* f_DllFieldEventEntranceIn_000001A0(void* a0);  // import veneer, code.bin 0x001E838C
void f_DllFieldEventEntranceIn_000001A8(void* a0);   // import veneer, code.bin 0x002FFAAC

// calls the 0x1A0 veneer and forwards its return value to the 0x1A8 veneer
//! DllFieldEventEntranceIn:0x0000152C f_DllFieldEventEntranceIn_0000152C
void f_DllFieldEventEntranceIn_0000152C(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}
