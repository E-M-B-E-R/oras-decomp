// file: src/main/unsorted/f_DllGts_00004900__DllGts_0x00004900.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllGts:0x00004900 f_DllGts_00004900
extern "C" void f_DllGts_000003D4(u32 kind, u32 a, u32 frames, u32 b);
struct Unk_GtsStep {
    u32 unk_0; u8 opened; u8 pad_5[0x17]; u32 next; u32 unk_20; u32 state; u8 pad_28[0xB8]; u8 done;
};
static u32 Open(Unk_GtsStep* me, u32 next, u32 state) {
    me->next = next;
    f_DllGts_000003D4(2, 0, 8, 0);
    me->state = state;
    return 2;
}
extern "C" u32 f_DllGts_00004900(Unk_GtsStep* me) {
    if (me->done != 0) {
        me->next = 0x2D;
        return 0x3C;
    }
    if (me->opened == 0) {
        return 0x2C;
    }
    return Open(me, 0x41, 1);
}
