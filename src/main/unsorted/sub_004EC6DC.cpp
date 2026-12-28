// file: src/main/unsorted/sub_004EC6DC__0x004EC6DC.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
//! 0x004EC6DC sub_004EC6DC
struct Unk_Play { u8 pad_0[0x29]; u8 limited; u8 pad_2A[0x13e]; s32 now; u8 pad_16C[0x18]; s32 last; };
extern "C" bool sub_004EC6DC(const Unk_Play* self) {
    if (self->limited != 0) {
        s32 last = self->last;
        s32 now = self->now;
        if (now > last) return false;
    }
    return true;
}
