// file: src/main/unsorted/sub_001815F0__0x001815F0.cpp
// The same shape as 0x00181404 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001815F0 sub_001815F0
struct Unk_Row { f32 value; u8 pad_4[0x20]; };
struct Unk_Rows { u8 pad_0[0x100]; u32 count; u8 pad_104[0x1A20]; Unk_Row rows[1]; };
extern "C" void sub_001815F0(Unk_Rows* self, u32 mask, f32 value) {
    for (u32 i = 0; i < self->count && mask != 0; i++, mask >>= 1) {
        if (mask & 1) { self->rows[i].value = value; }
    }
}
