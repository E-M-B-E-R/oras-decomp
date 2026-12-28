// file: src/main/unsorted/sub_0014F3DC__0x0014F3DC.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0014F3DC sub_0014F3DC
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00168E3C(void*);
extern "C" u8* sub_0016BC7C(void*, u32);
extern "C" void sub_00168DCC(void*);
extern "C" void sub_0014F3DC(void* self, u32 at, u32 value) {
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    sub_00168E3C(self);
    sub_0016BC7C(self, 1)[at + 0x26] = value;
    sub_00168DCC(self);
}
