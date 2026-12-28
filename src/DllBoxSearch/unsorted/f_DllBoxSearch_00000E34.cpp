// file: src/main/unsorted/f_DllBoxSearch_00000E34__DllBoxSearch_0x00000E34.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllBoxSearch:0x00000E34 f_DllBoxSearch_00000E34
struct Unk_Part {
    virtual ~Unk_Part();
};
struct Unk_Screen {
    u8 pad_0[0x14];
    Unk_Part* part;
};
struct Unk_SearchWork {
    void* unk_0;
    Unk_Screen* screen;
    u8 pad_8[0x10];
    void* unk_18;
    u8 pad_1C[0x2C];
    Unk_Part* unk_48;
    Unk_Part* unk_4C;
    u8 pad_50[8];
    Unk_Part* unk_58;
};
struct Unk_SearchProc {
    u8 pad_0[0x28];
    Unk_SearchWork* work;
    u8 heaps[0x18];
    void* unk_44;
    void* unk_48;
};
extern "C" u32 f_DllBoxSearch_00004D20(void*);
extern "C" void* f_DllBoxSearch_000002A8(void*);
extern "C" void f_DllBoxSearch_000002B0(void*);
extern "C" void f_DllBoxSearch_000002B8(void*);
extern "C" void f_DllBoxSearch_000002C0(void*);
extern "C" u32 f_DllBoxSearch_00000E34(Unk_SearchProc* me) {
    if (!f_DllBoxSearch_00004D20(me->work->unk_0)) {
        return 0;
    }
    delete me->work->unk_58;
    delete me->work->unk_4C;
    delete me->work->unk_48;
    if (me->work->unk_18) {
        f_DllBoxSearch_000002B0(f_DllBoxSearch_000002A8(me->work->unk_18));
    }
    delete me->work->screen->part;
    if (me->work->screen) {
        f_DllBoxSearch_000002B0(me->work->screen);
    }
    if (me->work->unk_0) {
        f_DllBoxSearch_000002B0(me->work->unk_0);
    }
    f_DllBoxSearch_000002B0(me->work);
    me->work = 0;
    f_DllBoxSearch_000002B8(me->unk_48);
    f_DllBoxSearch_000002B8(me->unk_44);
    f_DllBoxSearch_000002C0(me->heaps);
    return 1;
}
