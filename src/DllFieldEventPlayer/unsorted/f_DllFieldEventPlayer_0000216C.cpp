// file: src/main/unsorted/f_DllFieldEventPlayer_0000216C.cpp
#include "types.h"

void* f_DllFieldEventPlayer_000001C8(void* a0);
void f_DllFieldEventPlayer_000001D0(void* a0);

// vtable slot 1 (deleting-destructor slot): calls 0x1C8 (code.bin 0x1E838C) and forwards its return value to 0x1D0 (code.bin 0x2FFAAC)
//! DllFieldEventPlayer:0x0000216C f_DllFieldEventPlayer_0000216C
void f_DllFieldEventPlayer_0000216C(void* a0) {
    f_DllFieldEventPlayer_000001D0(f_DllFieldEventPlayer_000001C8(a0));
}
