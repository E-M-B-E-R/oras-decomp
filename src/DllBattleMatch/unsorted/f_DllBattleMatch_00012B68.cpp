// file: src/main/unsorted/f_DllBattleMatch_00012B68__DllBattleMatch_0x00012B68.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllBattleMatch:0x00012B68 f_DllBattleMatch_00012B68 set=fpreg
struct Unk_Listened { u8 pad_0[0x88]; void* listener; };
struct Unk_MatchViews;
extern "C" {
void f_DllBattleMatch_000005F4(Unk_MatchViews* views, void* view);
void* f_DllBattleMatch_000006AC(void* view);
void f_DllBattleMatch_000006B4(void* a, u32 b);
void f_DllBattleMatch_0000EC38(void* view, u32 kind);
void f_DllBattleMatch_000005CC(void* back, bool on);
u32 f_DllBattleMatch_000006CC(void* a);
void f_DllBattleMatch_000007DC(void* a);
}
struct Unk_MatchViews {
    u8 unk_0[0xAC];
    Unk_Listened* a;
    u8 unk_B0[4];
    void* c;
    u8 unk_B8[0xC];
    bool isOpenA;
    bool isOpenC;
    u8 unk_C6[6];
    void* back;
    bool backShown;
    Unk_Listened* GetA() { return a; }
    void* GetC() { return c; }
    void OpenA(void* listener) {
        if (!isOpenA) {
            f_DllBattleMatch_000005F4(this, a);
        }
        isOpenA = true;
        a->listener = listener;
        f_DllBattleMatch_000006B4(f_DllBattleMatch_000006AC(a), 0);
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
struct Unk_CommunityProc {
    u8 unk_0[0x14];
    Unk_MatchViews* views;
    void* unk_18;
    u8 unk_1C[0x24];
    u32 unk_40[5];
    u32 unk_54[2];
    void* a;
    void* c;
    u8 unk_64[4];
    u32 unk_68;
};
extern "C" u32 f_DllBattleMatch_00012B68(Unk_CommunityProc* me) {
    me->views->OpenC();
    me->views->OpenA(me->unk_54);
    me->a = me->views->GetA();
    me->c = me->views->GetC();
    f_DllBattleMatch_0000EC38(me->a, 0x15);
    me->views->ShowBack(true);
    if (me->unk_18 != 0) {
        me->unk_68 = f_DllBattleMatch_000006CC(me->unk_18);
    }
    f_DllBattleMatch_000007DC(me->unk_40);
    return 1;
}
