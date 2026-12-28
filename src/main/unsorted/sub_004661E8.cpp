// file: src/main/unsorted/sub_004661E8__0x004661E8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x004661E8 sub_004661E8
struct Unk_Box { u8 data[0xE8]; };
struct Unk_Boxes { u32 unk_0; Unk_Box boxes[6]; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_0046EA30(void* to);
extern "C" void sub_004D2B98(void* to, const Unk_Box* from);
extern "C" void sub_004661E8(Unk_Boxes* self, void* to, u32 at) {
    if (at >= 6) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    sub_0046EA30(to);
    sub_004D2B98(to, &self->boxes[at]);
}
