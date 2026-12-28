// file: src/main/unsorted/sub_004C7F28__0x004C7F28.cpp
// The same shape as 0x004C7B7C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C7F28 sub_004C7F28
struct Unk_Info2 { u8 pad_0[0x8]; u32 value; };
struct Unk_InfoOwner2 { u8 pad_0[0x1c]; bool first; bool second; u8 pad_1E[0x12]; Unk_Info2* both; Unk_Info2* notFirst; u8 pad_38[0xc]; Unk_Info2* notSecond; };
static const Unk_Info2* Get2(const Unk_InfoOwner2* self) {
    if (!self->first) return self->notFirst;
    if (!self->second) return self->notSecond;
    return self->both;
}
extern "C" u32 sub_004C7F28(const Unk_InfoOwner2* self) { return Get2(self)->value; }
