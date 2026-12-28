// file: src/main/unsorted/sub_004E81CC__0x004E81CC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004E81CC sub_004E81CC
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Slot { u16 id; u16 count; };
struct Unk_Slots { u8 unk_0[8]; Unk_Slot slots[200]; };
extern "C" u16 sub_004E81CC(const Unk_Slots* me, u32 index) {
    if (index < 200) {
        return me->slots[index].id;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
