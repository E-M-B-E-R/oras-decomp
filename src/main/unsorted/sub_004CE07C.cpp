// file: src/main/unsorted/sub_004CE07C__0x004CE07C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x004CE07C sub_004CE07C
struct Unk_Row { u32 unk_0[4]; };
struct Unk_Placed { u8 pad_0[0x40]; Unk_Row unk_40[3]; };
extern "C" void sub_004CE07C(const Unk_Placed* me, u32* out) {
    out[0] = me->unk_40[0].unk_0[0];
    out[1] = me->unk_40[1].unk_0[0];
    out[2] = me->unk_40[2].unk_0[0];
}
