// file: src/main/unsorted/f_DllGts_00004978__DllGts_0x00004978.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllGts:0x00004978 f_DllGts_00004978
extern "C" void f_DllGts_000003D4(u32 kind, u32 a, u32 frames, u32 b);
struct Unk_GtsStep {
    u32 unk_0; u8 opened; u8 pad_5[0x17]; u32 next; u32 unk_20; u32 state; u8 pad_28[0x1C]; u8 changed; u8 pad_45[0x9B]; u8 done; u8 pad_E1[0x2A7]; u8 wide;
};
static u32 Open(Unk_GtsStep* me, u32 next, u32 state) {
    me->next = next;
    f_DllGts_000003D4(2, 0, 8, 0);
    me->state = state;
    return 2;
}
extern "C" u32 f_DllGts_00004978(Unk_GtsStep* me) {
    if (me->done != 0) {
        return me->wide != 0 ? 0x2B : 0x16;
    }
    if (me->opened == 0) {
        return 0x15;
    }
    return Open(me, 0x41, 1);
}
