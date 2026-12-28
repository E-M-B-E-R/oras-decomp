// file: src/main/unsorted/f_DllLiveCup_000076B4__DllLiveCup_0x000076B4.cpp
#include "types.h"

// Steps of the live cup. Names are guesses.

extern "C" {
void f_DllLiveCup_000001A8(u32, u32, u32);
void f_DllLiveCup_00000340(void* view);
void f_DllLiveCup_00000580(void* back, bool on);
}
struct Unk_CupView {
    u8 unk_0[0x84];
    void* listener;
};
struct Unk_CupViews {
    u8 unk_0[0x90];
    Unk_CupView* a;
    u8 unk_94[8];
    void* b;
    u8 unk_A0[4];
    void* c;
    u8 unk_A8[8];
    u8 isOpenA;
    u8 isOpenB;
    u8 unk_B2[2];
    void* back;
    u8 backShown;

    void CloseA() {
        a->listener = 0;
        if (isOpenA != 1) {
            f_DllLiveCup_000001A8(0, 0, 0);
        }
        isOpenA = 0;
        f_DllLiveCup_00000340(a);
    }
    void CloseB() {
        if (isOpenB != 1) {
            f_DllLiveCup_000001A8(0, 0, 0);
        }
        isOpenB = 0;
        f_DllLiveCup_00000340(b);
    }
    void CloseC() {
        if (isOpenB != 1) {
            f_DllLiveCup_000001A8(0, 0, 0);
        }
        isOpenB = 0;
        f_DllLiveCup_00000340(c);
    }
    void ShowBack(bool on) {
        backShown = on;
        f_DllLiveCup_00000580(back, on);
    }
};
struct Unk_CupWait {
    u8 unk_0[0x88];
    u8 busy;
};
struct Unk_CupProc {
    u8 unk_0[0x10];
    Unk_CupViews* views;
    u8 unk_14[0x38];
    void* game4C;
    void* game50;
    Unk_CupWait* wait;
};

//! DllLiveCup:0x000076B4 f_DllLiveCup_000076B4
extern "C" u32 f_DllLiveCup_000076B4(Unk_CupProc* me) {
    me->views->ShowBack(false);
    me->wait->busy = 0;
    Unk_CupViews* views = me->views;
    views->CloseA();
    views = me->views;
    views->CloseB();
    return 1;
}
