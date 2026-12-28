// file: src/main/unsorted/f_DllLiveCup_00007FF8__DllLiveCup_0x00007FF8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllLiveCup:0x00007FF8 f_DllLiveCup_00007FF8 set=fpreg
struct Unk_CupPane { u8 pad_0[0x84]; void* listener; };
struct Unk_CupViews;
extern "C" void f_DllLiveCup_00000570(Unk_CupViews* views, void* view);
extern "C" void f_DllLiveCup_00000580(void* back, bool on);
struct Unk_CupViews {
    u8 unk_0[0x90];
    Unk_CupPane* a;
    u8 unk_94[8];
    void* c;
    u8 unk_A0[0x10];
    bool isOpenA;
    bool isOpenC;
    void* back;
    bool backShown;
    Unk_CupPane* GetA() { return a; }
    void* GetC() { return c; }
    void OpenA(void* listener) {
        if (!isOpenA) {
            f_DllLiveCup_00000570(this, a);
        }
        isOpenA = true;
        a->listener = listener;
    }
    void OpenC() {
        if (!isOpenC) {
            f_DllLiveCup_00000570(this, c);
        }
        isOpenC = true;
    }
    void ShowBack(bool on) {
        backShown = on;
        f_DllLiveCup_00000580(back, on);
    }
};
struct Unk_CardProc { u8 unk_0[0x10]; Unk_CupViews* views; u8 unk_14[0x38]; void* c; void* a; };
extern "C" u32 f_DllLiveCup_00007FF8(Unk_CardProc* me) {
    me->views->OpenA(0);
    me->views->OpenC();
    me->a = me->views->GetA();
    me->c = me->views->GetC();
    me->views->ShowBack(true);
    return 1;
}
