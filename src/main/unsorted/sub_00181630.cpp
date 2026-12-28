// file: src/main/unsorted/sub_00181630__0x00181630.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00181630 sub_00181630
struct Unk_Row { u8 value; u8 pad_1[0x23]; };
struct Unk_Rows { u8 pad_0[0x100]; u32 count; u8 pad_104[0x1A0D]; Unk_Row rows[1]; };
extern "C" void sub_00181630(Unk_Rows* self, u32 mask, u32 value) {
    for (u32 i = 0; i < self->count && mask != 0; i++, mask >>= 1) {
        if (mask & 1) { self->rows[i].value = value; }
    }
}
