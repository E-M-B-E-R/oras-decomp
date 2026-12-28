// file: src/main/unsorted/f_DllGts_0000BCE4__DllGts_0x0000BCE4.cpp
// The same shape as DllGts:0x000079A0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllGts:0x0000BCE4 f_DllGts_0000BCE4
extern "C" void f_DllGts_000003CC(void* view, u32 on);
extern "C" void f_DllGts_000003D4(u32 kind, u32 a, u32 frames, u32 b);
struct Unk_GtsStep {
    u32 unk_0; u8 opened; u8 pad_5[0x13]; u32 next; u32 unk_18; u32 state; void* view; u8 pad_24[0x18];
    u8 left; u8 changed;
};
static u32 Open(Unk_GtsStep* me, u32 next, u32 state) {
    me->next = next;
    f_DllGts_000003D4(2, 0, 8, 0);
    me->state = state;
    return 2;
}
extern "C" u32 f_DllGts_0000BCE4(Unk_GtsStep* me) {
    if (me->left != 0 || me->opened != 0) {
        f_DllGts_000003CC(me->view, 0);
        return Open(me, 0x1D, 1);
    }
    if (me->changed != 0) {
        me->changed = 0;
        return me->next;
    }
    return 3;
}
