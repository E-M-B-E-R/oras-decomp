// file: src/main/unsorted/f_DllBag_000024A4__DllBag_0x000024A4.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllBag:0x000024A4 f_DllBag_000024A4
struct Unk_BagViews {
    u8 pad_0[0x14];
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C;
};
struct Unk_BagScreen {
    u8 pad_0[8];
    void* unk_8;
};
struct Unk_BagWork {
    Unk_BagScreen* screen;
    Unk_BagViews* views;
    u8 pad_8[0x10];
    void* unk_18;
};
struct Unk_BagProc {
    u8 pad_0[0x3C];
    u32 unk_3C;
    u8 pad_40[0x18];
    Unk_BagWork* work;
};
extern "C" {
void f_DllBag_00000398(void*);
void* f_DllBag_000003A0(void*);
void f_DllBag_00000328(void*);
void f_DllBag_0000C104(Unk_BagProc*, u32);
}
static void Drop1C(Unk_BagViews* views) {
    if (views->unk_1C != 0) {
        delete views->unk_1C;
        views->unk_1C = 0;
    }
}
static void Drop18(Unk_BagViews* views) {
    if (views->unk_18 != 0) {
        delete views->unk_18;
        views->unk_18 = 0;
    }
}
static void Drop14(Unk_BagViews* views) {
    if (views->unk_14 != 0) {
        delete views->unk_14;
        views->unk_14 = 0;
    }
}
extern "C" void f_DllBag_000024A4(Unk_BagProc* me) {
    Unk_BagWork* work = me->work;
    if (work != 0) {
        if (work->screen->unk_8 != 0) {
            f_DllBag_00000398(work->screen->unk_8);
        }
        if (me->work->unk_18 != 0) {
            f_DllBag_00000328(f_DllBag_000003A0(me->work->unk_18));
            me->work->unk_18 = 0;
        }
        f_DllBag_0000C104(me, me->unk_3C);
        Drop1C(work->views);
        Drop18(work->views);
        Drop14(work->views);
    }
}
