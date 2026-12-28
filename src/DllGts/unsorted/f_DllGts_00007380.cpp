// file: src/main/unsorted/f_DllGts_00007380__DllGts_0x00007380.cpp
// The same shape as DllGts:0x000061E8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllGts:0x00007380 f_DllGts_00007380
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
extern "C" u32 f_DllGts_00007380(Unk_GtsStep* me) {
    if (me->done != 0) {
        return me->next;
    }
    if (me->opened == 0) {
        return 61;
    }
    return Open(me, 0x41, 1);
}
