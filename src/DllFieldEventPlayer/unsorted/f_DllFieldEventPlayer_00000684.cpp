// file: src/main/unsorted/f_DllFieldEventPlayer_00000684.cpp
#include "types.h"

void* f_DllFieldEventPlayer_000001C8(void* a0);  // import veneer, code.bin 0x001E838C
void f_DllFieldEventPlayer_000001D0(void* a0);   // import veneer, code.bin 0x002FFAAC

// calls the 0x1C8 veneer and forwards its return value to the 0x1D0 veneer
//! DllFieldEventPlayer:0x00000684 f_DllFieldEventPlayer_00000684
void f_DllFieldEventPlayer_00000684(void* a0) {
    f_DllFieldEventPlayer_000001D0(f_DllFieldEventPlayer_000001C8(a0));
}
