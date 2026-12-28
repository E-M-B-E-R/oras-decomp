// file: src/main/unsorted/f_DllFieldEventPlayer_000036EC.cpp
#include "types.h"

void* f_DllFieldEventPlayer_000001C8(void* a0);
void f_DllFieldEventPlayer_000001D0(void* a0);

// vtable slot 1 (deleting-destructor slot): calls 0x1C8 (code.bin 0x1E838C) and forwards its return value to 0x1D0 (code.bin 0x2FFAAC)
//! DllFieldEventPlayer:0x000036EC f_DllFieldEventPlayer_000036EC
void f_DllFieldEventPlayer_000036EC(void* a0) {
    f_DllFieldEventPlayer_000001D0(f_DllFieldEventPlayer_000001C8(a0));
}
