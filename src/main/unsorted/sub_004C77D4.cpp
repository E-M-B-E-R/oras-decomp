// file: src/main/unsorted/sub_004C77D4__0x004C77D4.cpp
// The same shape as 0x004C77AC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C77D4 sub_004C77D4
struct Unk_Info { u8 pad_0[0x9]; s8 level; };
struct Unk_InfoOwner { u8 pad_0[0x1c]; bool first; bool second; u8 pad_1E[0x12]; Unk_Info* both; Unk_Info* notFirst; u8 pad_38[0xc]; Unk_Info* notSecond; };
static const Unk_Info* Get(const Unk_InfoOwner* self) {
    if (!self->first) return self->notFirst;
    if (!self->second) return self->notSecond;
    return self->both;
}
extern "C" s32 sub_004C77D4(const Unk_InfoOwner* self) { return Get(self)->level; }
