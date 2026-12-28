// file: src/main/unsorted/sub_004E5208__0x004E5208.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E5208 sub_004E5208
struct Unk_Slot { u32 busy; u8 unk_4[0x3C]; };
struct Unk_Slots { u8 unk_0[0x38]; Unk_Slot slots[5]; };
extern "C" bool sub_004E5208(const Unk_Slots* me) {
    return me->slots[0].busy != 0 || me->slots[1].busy != 0 || me->slots[2].busy != 0 || me->slots[3].busy != 0 || me->slots[4].busy != 0;
}
