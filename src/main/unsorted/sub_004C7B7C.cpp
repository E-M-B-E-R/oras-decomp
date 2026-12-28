// file: src/main/unsorted/sub_004C7B7C__0x004C7B7C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x004C7B7C sub_004C7B7C
struct Unk_Info2 { u8 pad_0[0xc]; u32 value; };
struct Unk_InfoOwner2 { u8 pad_0[0x1c]; bool first; bool second; u8 pad_1E[0x12]; Unk_Info2* both; Unk_Info2* notFirst; u8 pad_38[0xc]; Unk_Info2* notSecond; };
static const Unk_Info2* Get2(const Unk_InfoOwner2* self) {
    if (!self->first) return self->notFirst;
    if (!self->second) return self->notSecond;
    return self->both;
}
extern "C" u32 sub_004C7B7C(const Unk_InfoOwner2* self) { return Get2(self)->value; }
