// file: src/main/unsorted/sub_0045AD88__0x0045AD88.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0045AD88 sub_0045AD88
extern "C" void sub_0011F074(u32, u32, u32);
struct Unk_Row { u8 unk_0[0x3E0]; };
struct Unk_Rows { u8 pad_0[0x640]; Unk_Row rows[0x1E]; };
extern "C" Unk_Row* sub_0045AD88(Unk_Rows* self, u32 at) {
    if (at >= 0x1E) {
        sub_0011F074(0, 0, 0);
    }
    return &self->rows[at];
}
