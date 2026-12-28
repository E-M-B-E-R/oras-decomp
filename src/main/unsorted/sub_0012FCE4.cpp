// file: src/main/unsorted/sub_0012FCE4__0x0012FCE4.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0012FCE4 sub_0012FCE4
extern "C" void sub_00168E3C(void*);
extern "C" u8* sub_0016BC00(void*, u32);
extern "C" void sub_00168DCC(void*);
extern "C" u32 sub_0012FCE4(void* self) {
    sub_00168E3C(self);
    u32 value = (sub_0016BC00(self, 0)[0xD] & 2) >> 1;
    sub_00168DCC(self);
    return value;
}
