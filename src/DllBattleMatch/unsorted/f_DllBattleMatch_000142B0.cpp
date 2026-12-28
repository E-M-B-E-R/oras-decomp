// file: src/main/unsorted/f_DllBattleMatch_000142B0__DllBattleMatch_0x000142B0.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllBattleMatch:0x000142B0 f_DllBattleMatch_000142B0
struct Unk_MatchViews;
extern "C" {
void f_DllBattleMatch_000005F4(Unk_MatchViews* views, void* view);
void f_DllBattleMatch_0000ED14(void* view, u32 kind);
void f_DllBattleMatch_000005CC(void* back, bool on);
void f_DllBattleMatch_000007DC(void* a);
}
struct Unk_MatchViews {
    u8 unk_0[0xA8];
    void* a;
    u8 unk_AC[0x10];
    void* c;
    u8 unk_C0[4];
    bool isOpenA;
    bool isOpenC;
    u8 unk_C6[6];
    void* back;
    bool backShown;

    void* GetA() { return a; }
    void* GetC() { return c; }
    void OpenA() {
        if (!isOpenA) {
            f_DllBattleMatch_000005F4(this, a);
        }
        isOpenA = true;
    }
    void OpenC() {
        if (!isOpenC) {
            f_DllBattleMatch_000005F4(this, c);
        }
        isOpenC = true;
    }
    void ShowBack(bool on) {
        backShown = on;
        f_DllBattleMatch_000005CC(back, on);
    }
};
struct Unk_CheckProc {
    u8 unk_0[0x14];
    Unk_MatchViews* views;
    u8 unk_18[0x28];
    u32 unk_40[5];
    void* a;
    void* c;
    u8 step;
};
extern "C" u32 f_DllBattleMatch_000142B0(Unk_CheckProc* me) {
    me->views->OpenA();
    me->views->OpenC();
    me->a = me->views->GetA();
    me->c = me->views->GetC();
    f_DllBattleMatch_000007DC(me->unk_40);
    me->step = 0;
    f_DllBattleMatch_0000ED14(me->a, 0x15);
    me->views->ShowBack(true);
    return 1;
}
