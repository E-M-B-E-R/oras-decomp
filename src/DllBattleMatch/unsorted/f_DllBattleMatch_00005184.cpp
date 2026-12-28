// file: src/main/unsorted/f_DllBattleMatch_00005184__DllBattleMatch_0x00005184.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllBattleMatch:0x00005184 f_DllBattleMatch_00005184 set=fpreg
extern "C" {
void f_DllBattleMatch_000001BC(u32, u32, u32);
void f_DllBattleMatch_0000032C(void* view);
void f_DllBattleMatch_000005CC(void* back, bool on);
void f_DllBattleMatch_000005EC(void* client, void* listener);
}
struct Unk_MatchViews {
    u8 unk_0[0xA8];
    void* a;
    u8 unk_AC[0x10];
    void* c;
    u8 unk_C0[4];
    u8 isOpenA;
    u8 isOpenC;
    u8 unk_C6[6];
    void* back;
    u8 backShown;

    void CloseA() {
        if (isOpenA != 1) {
            f_DllBattleMatch_000001BC(0, 0, 0);
        }
        isOpenA = 0;
        f_DllBattleMatch_0000032C(a);
    }
    void CloseC() {
        if (isOpenC != 1) {
            f_DllBattleMatch_000001BC(0, 0, 0);
        }
        isOpenC = 0;
        f_DllBattleMatch_0000032C(c);
    }
    void ShowBack(bool on) {
        backShown = on;
        f_DllBattleMatch_000005CC(back, on);
    }
};
struct Unk_RatingProc {
    u8 unk_0[0x14];
    Unk_MatchViews* views;
    u8 unk_18[0x3C];
    u32 listener[3];
    void* client;
};
extern "C" u32 f_DllBattleMatch_00005184(Unk_RatingProc* me) {
    Unk_MatchViews* views = me->views;
    views->CloseA();
    views = me->views;
    views->CloseC();
    me->views->ShowBack(false);
    f_DllBattleMatch_000005EC(me->client, me->listener);
    return 1;
}
