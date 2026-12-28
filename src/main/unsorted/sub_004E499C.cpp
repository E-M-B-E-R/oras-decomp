// file: src/main/unsorted/sub_004E499C__0x004E499C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004E499C sub_004E499C
struct Unk_Slots { u32 unk_0; u32 state; };
struct Unk_Client { u8 pad_0[0x44]; Unk_Slots slots; };
extern "C" u32 sub_0012FC88(Unk_Slots* slots, u32 index);
extern "C" u32 sub_004E499C(Unk_Client* self, u32 index) {
    u32 result = 0;
    if (index < 12 && self->slots.state == 5) {
        result = sub_0012FC88(&self->slots, index);
    }
    return result;
}
