// file: src/main/unsorted/f_DllGts_000061E8__DllGts_0x000061E8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! DllGts:0x000061E8 f_DllGts_000061E8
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
extern "C" u32 f_DllGts_000061E8(Unk_GtsStep* me) {
    if (me->done != 0) {
        return me->next;
    }
    if (me->opened == 0) {
        return 7;
    }
    return Open(me, 0x41, 1);
}
