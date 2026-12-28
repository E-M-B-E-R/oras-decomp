// file: src/main/unsorted/sub_004D2460__0x004D2460.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x004D2460 sub_004D2460
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
struct Unk_Part { u8 pad_0[0x36]; u8 unk_36; };
extern "C" Unk_Part* sub_00176E84(void* pokemon, u32 part);
struct Unk_Holder { u32 unk_0; void* data; };
extern "C" u8 sub_004D2460(Unk_Holder* self) {
    if (self->data == 0) { return 0; }
    sub_00168E3C(self);
    u32 value = sub_00176E84(self, 0)->unk_36;
    sub_00168DCC(self);
    return value;
}
