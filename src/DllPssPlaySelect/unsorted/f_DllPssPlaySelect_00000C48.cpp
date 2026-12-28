// file: src/main/unsorted/f_DllPssPlaySelect_00000C48__DllPssPlaySelect_0x00000C48.cpp
#include "types.h"
// Names in this file are guesses.
//! DllPssPlaySelect:0x00000C48 f_DllPssPlaySelect_00000C48
class Unk_PlaySelectView {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
};
struct Unk_PlaySelectSetting {
    u8 pad_0[0xe];
    u8 unk_e;
};
struct Unk_PlaySelectWork {
    u8 pad_0[4];
    Unk_PlaySelectView* unk_4;
    u8 unk_8[0x18];
    Unk_PlaySelectSetting* unk_20;
    u8 unk_24;
    u8 unk_25;
    void SetState(u8 next) { unk_24 = next; }
};
struct Unk_PlaySelectProc {
    u8 pad_0[0x24];
    Unk_PlaySelectWork* unk_24;
};
extern "C" void f_DllPssPlaySelect_000007D8(Unk_PlaySelectWork* work);
extern "C" void f_DllPssPlaySelect_00000290(u32, u32, u32, u32);
extern "C" bool f_DllPssPlaySelect_00000298();
extern "C" void f_DllPssPlaySelect_000001B0(void* a0);
static void Forget(Unk_PlaySelectWork* work, Unk_PlaySelectView* view) {
    Unk_PlaySelectWork* owner = work;
    owner->unk_4 = view;
}
static void CloseView(Unk_PlaySelectWork* work) {
    if (work->unk_4 != 0) {
        work->unk_4->Vf6();
        Forget(work, 0);
    }
}
static void WaitFade(Unk_PlaySelectWork* work, u8 next) {
    if (f_DllPssPlaySelect_00000298()) {
        work->unk_24 = next;
    }
}
static bool Step(Unk_PlaySelectWork* work) {
    Unk_PlaySelectWork* me = work;
    switch (me->unk_24) {
    case 0:
        f_DllPssPlaySelect_000007D8(me);
        break;
    case 1:
        if (me->unk_25) {
            me->SetState(2);
            if (me->unk_20->unk_e != 1) {
                f_DllPssPlaySelect_00000290(1, 4, 1, 0);
            }
        }
        break;
    case 2:
        WaitFade(me, 3);
        break;
    case 3:
        CloseView(me);
        f_DllPssPlaySelect_000001B0(me->unk_8);
        me->SetState(4);
    case 4:
        return false;
    }
    return true;
}
extern "C" bool f_DllPssPlaySelect_00000C48(Unk_PlaySelectProc* self) {
    Unk_PlaySelectWork* work = self->unk_24;
    bool busy = Step(work);
    if (work->unk_4 != 0) {
        work->unk_4->Vf8();
    }
    if (busy) {
        return false;
    }
    return true;
}
