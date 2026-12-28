// file: src/main/unsorted/sub_004C77AC__0x004C77AC.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x004C77AC sub_004C77AC
struct Unk_Info { u8 pad_0[0xa]; s8 level; };
struct Unk_InfoOwner { u8 pad_0[0x1c]; bool first; bool second; u8 pad_1E[0x12]; Unk_Info* both; Unk_Info* notFirst; u8 pad_38[0xc]; Unk_Info* notSecond; };
static const Unk_Info* Get(const Unk_InfoOwner* self) {
    if (!self->first) return self->notFirst;
    if (!self->second) return self->notSecond;
    return self->both;
}
extern "C" s32 sub_004C77AC(const Unk_InfoOwner* self) { return Get(self)->level; }
