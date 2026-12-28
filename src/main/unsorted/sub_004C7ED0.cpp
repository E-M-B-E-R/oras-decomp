// file: src/main/unsorted/sub_004C7ED0__0x004C7ED0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004C7ED0 sub_004C7ED0
struct Unk_Info2 { u8 pad_0[4]; f32 value; };
struct Unk_InfoOwner2 { u8 pad_0[0x1c]; bool first; bool second; u8 pad_1E[0x12]; Unk_Info2* both; Unk_Info2* notFirst; u8 pad_38[0xc]; Unk_Info2* notSecond; };
static const Unk_Info2* Get2(const Unk_InfoOwner2* self) {
    if (!self->first) return self->notFirst;
    if (!self->second) return self->notSecond;
    return self->both;
}
extern "C" f32 sub_004C7ED0(const Unk_InfoOwner2* self) { return Get2(self)->value; }
