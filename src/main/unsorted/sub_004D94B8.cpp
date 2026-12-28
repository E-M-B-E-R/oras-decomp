// file: src/main/unsorted/sub_004D94B8__0x004D94B8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004D94B8 sub_004D94B8
struct Unk_Sound { u8 pad_0[0x38]; u32 unk_38[4]; u8 pad_48[0x1A]; u8 unk_62; u8 pad_63[5]; u8 unk_68; };
extern "C" u32 sub_004D9564(Unk_Sound* me, u8 slot);
extern "C" void sub_0014EA9C(u32, u32, u32);
static u32 Slot(const Unk_Sound* me, u32 side) {
    u32 slot = 0;
    if (me->unk_68 != 4) {
        if (me->unk_62 == 0) {
            slot = 1;
        }
        return slot;
    }
    switch (me->unk_62) {
    case 0:
    case 2:
        return side ? 3 : 1;
    case 1:
    case 3:
        if (side == 0) {
            return 0;
        }
        return 2;
    }
    sub_0014EA9C(0, 0, 0);
    return slot;
}
extern "C" u32 sub_004D94B8(Unk_Sound* me, u32 side) {
    if (side == 1 && me->unk_68 != 4) {
        return 0;
    }
    u32 slot = Slot(me, side);
    u8 at = sub_004D9564(me, slot);
    return me->unk_38[at];
}
