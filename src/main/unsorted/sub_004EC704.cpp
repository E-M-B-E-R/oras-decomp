// file: src/main/unsorted/sub_004EC704__0x004EC704.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004EC704 sub_004EC704
struct Unk_Play { u8 pad_0[0x29]; u8 limited; u8 pad_2A[0x11E]; s32 now; u8 pad_14C[8]; s32 last; };
extern "C" bool sub_004EC704(const Unk_Play* self) {
    if (self->limited != 0) {
        s32 last = self->last;
        s32 now = self->now;
        if (now > last) return false;
    }
    return true;
}
