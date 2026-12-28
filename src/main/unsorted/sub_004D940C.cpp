// file: src/main/unsorted/sub_004D940C__0x004D940C.cpp
#include "types.h"
// All names are guesses.
//! 0x004D940C sub_004D940C
struct Unk_Pad4D940C { u8 pad_0[0x62]; u8 unk_62; u8 pad_63[5]; u8 unk_68; u8 pad_69[0x9D3]; u32 unk_A3C[4]; };
extern "C" u32 sub_004D9564(Unk_Pad4D940C* me, u8 slot);
extern "C" void sub_0014EA9C(u32, u32, u32);
static u32 Slot(const Unk_Pad4D940C* me, u32 side) {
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
extern "C" u32 sub_004D940C(Unk_Pad4D940C* me, u32 side) {
    if (side == 1 && me->unk_68 != 4) {
        return 0;
    }
    u32 slot = Slot(me, side);
    u8 at = sub_004D9564(me, slot);
    return me->unk_A3C[at];
}
