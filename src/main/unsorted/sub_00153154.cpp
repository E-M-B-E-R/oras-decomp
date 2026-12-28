// file: src/main/unsorted/sub_00153154__0x00153154.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x00153154 sub_00153154
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00168E3C(void*);
extern "C" u8* sub_0016BC7C(void*, u32);
extern "C" void sub_00168DCC(void*);
extern "C" u8 sub_00153154(void* self, u32 at) {
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    sub_00168E3C(self);
    u8 value = sub_0016BC7C(self, 0)[at + 0x26];
    sub_00168DCC(self);
    return value;
}
