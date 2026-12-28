// file: src/main/unsorted/f_DllGts_000170B4__DllGts_0x000170B4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllGts:0x000170B4 f_DllGts_000170B4
extern "C" void f_DllGts_000003CC(void* view, u32 on);
extern "C" void f_DllGts_000003D4(u32 kind, u32 a, u32 frames, u32 b);
struct Unk_GtsStep {
    u32 unk_0; u8 opened; u8 pad_5[0xF]; u32 next; u32 unk_18; u32 state; void* view; u8 pad_24[0x18];
    u8 left; u8 pad_3D[3]; u32 changed;
};
static u32 Fade(Unk_GtsStep* me, u16 state) {
    f_DllGts_000003D4(2, 0, 8, 0);
    me->state = state;
    return 2;
}
extern "C" u32 f_DllGts_000170B4(Unk_GtsStep* me) {
    if (me->left != 0 || me->opened != 0) {
        me->next = 0xA;
        f_DllGts_000003CC(me->view, 0);
        return Fade(me, 1);
    }
    if (me->changed != 0) {
        me->changed = 0;
        return me->next;
    }
    return 3;
}
