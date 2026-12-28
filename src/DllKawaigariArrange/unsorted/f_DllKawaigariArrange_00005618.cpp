// file: src/main/unsorted/f_DllKawaigariArrange_00005618__DllKawaigariArrange_0x00005618.cpp
#include "types.h"

// Steps and views of several screens. All names are guesses.

//! DllKawaigariArrange:0x00005618 f_DllKawaigariArrange_00005618
struct Unk_ArrangeView {
    u8 pad_0[4];
    void* layout;
};
struct Unk_ArrangeWork {
    u8 pad_0[0xc];
    Unk_ArrangeView* view;
    void* input;
    u8 pad_14[0x10];
    u8 unk_24;
    u8 unk_25;
    u16 unk_26;
    u8 pad_28[8];
    u8 unk_30;
    u8 way;
};
struct Unk_ArrangeStep {
    u8 pad_0[0x28];
    u32 result;
    u8 pad_2C[8];
    Unk_ArrangeWork* work;
};
extern "C" {
u32 f_DllKawaigariArrange_00007504(void*);
void f_DllKawaigariArrange_00000198(u32 sound, u32 a, s32 b, u32 c);
void f_DllKawaigariArrange_00000180(void*, u32, u32, u32, u32);
bool f_DllKawaigariArrange_00004678(Unk_ArrangeStep*, u32);
u32 f_DllKawaigariArrange_00003C0C(Unk_ArrangeStep*, s32, u32);
u32 f_DllKawaigariArrange_000018DC(Unk_ArrangeStep*, s32, u32);
u32 f_DllKawaigariArrange_00002D94(Unk_ArrangeStep*);
void f_DllKawaigariArrange_000024E4(Unk_ArrangeStep*);
void f_DllKawaigariArrange_00001E0C(Unk_ArrangeStep*);
}
static inline u32 Turn(Unk_ArrangeStep* me, u8 way) {
    Unk_ArrangeWork* work = me->work;
    work->unk_30 = 0;
    work->way = way;
    f_DllKawaigariArrange_00000198(0x60006, 0, -1, 0);
    if (work->way == 0xff) {
        return f_DllKawaigariArrange_000018DC(me, -1, 5);
    }
    return f_DllKawaigariArrange_000018DC(me, 1, 5);
}
static inline void Move(bool on, u32 pane, Unk_ArrangeView* view) {
    f_DllKawaigariArrange_00000180(view->layout, 0, pane, on, on);
}
static inline void Press(Unk_ArrangeWork* work, u32 pane, bool on) {
    Move(on, pane, work->view);
}
static inline u32 Finish(Unk_ArrangeStep* me, u32 result) {
    u32 next = 6;
    me->result = result;
    return next;
}
static inline void Clear(Unk_ArrangeWork* work) {
    work->unk_24 = 0;
    work->unk_25 = 0;
    work->unk_26 = 0;
}
extern "C" u32 f_DllKawaigariArrange_00005618(Unk_ArrangeStep* me) {
    Unk_ArrangeWork* work = me->work;
    switch (f_DllKawaigariArrange_00007504(work->input)) {
    case 1:
        return Finish(me, 0);
    case 2:
        f_DllKawaigariArrange_00000198(0x60003, 0, -1, 0);
        Press(work, 0x13, 1);
        return 0x13;
    case 3:
        if (f_DllKawaigariArrange_00004678(me, 0xf1)) {
            return f_DllKawaigariArrange_00003C0C(me, -1, 0);
        }
        return 5;
    case 4:
        if (f_DllKawaigariArrange_00004678(me, 0xf2)) {
            return f_DllKawaigariArrange_00003C0C(me, 1, 0);
        }
        return 5;
    case 7:
        if (f_DllKawaigariArrange_00004678(me, 0x182)) {
            return Turn(me, 0xff);
        }
        return 5;
    case 8:
        if (f_DllKawaigariArrange_00004678(me, 0x181)) {
            return Turn(me, 0xfe);
        }
        return 5;
    case 9:
        return f_DllKawaigariArrange_00002D94(me);
    case 5:
        f_DllKawaigariArrange_000024E4(me);
        break;
    case 6:
        f_DllKawaigariArrange_00001E0C(me);
        break;
    case 0:
        break;
    }
    Clear(me->work);
    return 5;
}
