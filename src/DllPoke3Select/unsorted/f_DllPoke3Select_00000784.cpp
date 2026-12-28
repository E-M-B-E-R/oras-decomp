// file: src/main/unsorted/f_DllPoke3Select_00000784__DllPoke3Select_0x00000784.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllPoke3Select:0x00000784 f_DllPoke3Select_00000784
struct Unk_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    Unk_Color(f32 ar, f32 ag, f32 ab, f32 aa) : r(ar), g(ag), b(ab), a(aa) {}
};
struct Unk_LowerPart {
    void Start() { state = 1; }

    u8 pad_0[0xBC];
    u8 state;
};
struct Unk_Views {
    u8 pad_0[0x80];
    Unk_LowerPart* lower;
};
struct Unk_Proc {
    u32 unk_0;
    u32 step;
    u8 pad_8[0x34];
    Unk_Views* views;
    u8 pad_40[8];
    u8 finished;
    u8 pad_49[3];
    u32 count;
};
extern "C" void f_DllPoke3Select_000001A4(u32 screen, const Unk_Color& color);
extern "C" void f_DllPoke3Select_000001AC(u32 kind, u32 time);
extern "C" u32 f_DllPoke3Select_000001B4();
extern "C" void f_DllPoke3Select_000001BC(u32, u32, u32, u32);
extern "C" void f_DllPoke3Select_000001C4(Unk_Views* views);
extern "C" u32 f_DllPoke3Select_00000784(Unk_Proc* me) {
    switch (me->step) {
    case 0: {
        f_DllPoke3Select_000001A4(2, Unk_Color(0.0f, 0.0f, 0.0f, 1.0f));
        f_DllPoke3Select_000001AC(1, 8);
        me->step++;
    }
    case 1:
        if (f_DllPoke3Select_000001B4()) {
            me->step++;
        }
        break;
    case 2:
        if (me->count++ > 0x14) {
            me->count = 0;
            me->step = 3;
        }
        break;
    case 3:
        f_DllPoke3Select_000001AC(0, 8);
        me->step++;
    case 4:
        if (f_DllPoke3Select_000001B4()) {
            me->step++;
        }
        break;
    case 5:
        if (me->count++ > 0xA) {
            me->step = 6;
            me->count = 0;
            me->views->lower->Start();
        }
        break;
    case 6:
        if (me->finished) {
            me->step = 7;
        }
        break;
    case 7:
        f_DllPoke3Select_000001BC(0, 6, 8, 0);
        f_DllPoke3Select_000001BC(1, 0, 8, 0);
        me->step++;
    case 8:
        if (f_DllPoke3Select_000001B4()) {
            me->step = 0;
            return 1;
        }
        break;
    }
    f_DllPoke3Select_000001C4(me->views);
    return 0;
}
