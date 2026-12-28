// file: src/main/unsorted/f_DllGts_000079A0__DllGts_0x000079A0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! DllGts:0x000079A0 f_DllGts_000079A0
extern "C" void f_DllGts_000003CC(void* view, u32 on);
extern "C" void f_DllGts_000003D4(u32 kind, u32 a, u32 frames, u32 b);
struct Unk_GtsStep {
    u32 unk_0; u8 opened; u8 pad_5[0xF]; u32 next; u32 unk_18; u32 state; void* view; u8 pad_24[0x18];
    u8 left; u8 changed;
};
static u32 Open(Unk_GtsStep* me, u32 next, u32 state) {
    me->next = next;
    f_DllGts_000003D4(2, 0, 8, 0);
    me->state = state;
    return 3;
}
extern "C" u32 f_DllGts_000079A0(Unk_GtsStep* me) {
    if (me->left != 0 || me->opened != 0) {
        f_DllGts_000003CC(me->view, 0);
        return Open(me, 0x18, 1);
    }
    if (me->changed != 0) {
        me->changed = 0;
        return me->next;
    }
    return 4;
}
