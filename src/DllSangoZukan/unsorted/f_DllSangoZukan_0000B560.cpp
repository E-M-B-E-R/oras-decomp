// file: src/main/unsorted/f_DllSangoZukan_0000B560__DllSangoZukan_0x0000B560.cpp
#include "types.h"

// Steps and views of several screens. All names are guesses.

//! DllSangoZukan:0x0000B560 f_DllSangoZukan_0000B560 set=fpreg
struct Unk_ZukanBarButton {
    u8 id;
    u8 pad_1[7];
};
struct Unk_ZukanTouchBar {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool IsBusy();
    u8 pad_4[0xc];
    void* layout;
    u8 pad_14[0x78];
    u8 mode;
    u8 pad_8D[0x57];
    u32 button;
    u32 unk_E8;
    u32 count;
};
extern "C" {
bool f_DllSangoZukan_000003B8(void* input, u32 key, u32 a);
void f_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
u32 f_DllSangoZukan_00000748(Unk_ZukanTouchBar* a, u32 id);
void f_DllSangoZukan_000003B0(void*, u32);
const Unk_ZukanBarButton* f_DllSangoZukan_0001633C(Unk_ZukanTouchBar* a, u32* count);
void f_DllSangoZukan_00000400(void* a, u32 b, bool c);
}
static const u8 s_buttons[3] = {0x1a, 0x1b, 0x1c};
static s32 IndexOf(u32 button) {
    s32 at = -1;
    for (s32 i = 0; i < 3; i++) {
        if (s_buttons[i] == button) { at = i; break; }
    }
    if (at == -1) { f_DllSangoZukan_000002B0(0, 0, 0); }
    return at;
}
static s32 Step(u32 button, s32 by) {
    s32 at = IndexOf(button) + by;
    if (at < 0) { at = 2; }
    at %= 3;
    if (at < 0) { f_DllSangoZukan_000002B0(0, 0, 0); }
    return at;
}
static u32 ButtonAt(s32 at) {
    if (at >= 3) { f_DllSangoZukan_000002B0(0, 0, 0); }
    return s_buttons[at];
}
static inline void Set(Unk_ZukanTouchBar* me, u32 id, bool on) {
    f_DllSangoZukan_00000400(me->layout, f_DllSangoZukan_00000748(me, id), on);
}
static inline void Release(Unk_ZukanTouchBar* me, bool off) {
    u32 count;
    const Unk_ZukanBarButton* buttons = f_DllSangoZukan_0001633C(me, &count);
    for (u32 i = 0; i < count; i++) {
        u32 id = buttons[i].id;
        if (id != 0x1a && id != 0x1b && id != 0x1c) {
            Set(me, id, off);
        }
    }
}
static bool Move(void* input, Unk_ZukanTouchBar* me) {
    if (f_DllSangoZukan_000003B8(input, 1, 0)) {
        me->button = ButtonAt(Step(me->button, -1));
    } else if (f_DllSangoZukan_000003B8(input, 2, 0)) {
        me->button = ButtonAt(Step(me->button, 1));
    } else {
        return false;
    }
    return true;
}
extern "C" bool f_DllSangoZukan_0000B560(Unk_ZukanTouchBar* me, void* input) {
    if (!me->IsBusy() && me->unk_E8 != 1 && (me->mode == 0xb || me->mode == 0xc || me->mode == 0xd)) {
    if (Move(input, me)) {
    f_DllSangoZukan_000003B0(me->layout, f_DllSangoZukan_00000748(me, me->button));
    Release(me, false);
    me->unk_E8 = 1;
    me->count = 0;
    return false;
    }
    }
    return true;
}
