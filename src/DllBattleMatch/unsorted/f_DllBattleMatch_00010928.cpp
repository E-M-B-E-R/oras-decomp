// file: src/main/unsorted/f_DllBattleMatch_00010928__DllBattleMatch_0x00010928.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllBattleMatch:0x00010928 f_DllBattleMatch_00010928
struct Unk_MatchViews {
    u8 unk_0[0xA8];
    void* a;
    u8 unk_AC[8];
    void* b;
    u8 unk_B8[0xC];
    bool isOpenA;
    bool isOpenB;
    u8 unk_C6[6];
    void* back;
    bool backShown;

    void* GetA() { return a; }
    void* GetB() { return b; }
    void OpenA();
    void OpenB();
    void ShowBack(bool on);
};
extern "C" void f_DllBattleMatch_000005F4(Unk_MatchViews* views, void* view);
extern "C" void f_DllBattleMatch_0000ED14(void* view, u32 kind);
extern "C" void f_DllBattleMatch_000005CC(void* back, bool on);
extern "C" void* f_DllBattleMatch_0000023C(void* view);
extern "C" void f_DllBattleMatch_00000314(void* text, u32 a, u32 b, u32 c);
inline void Unk_MatchViews::OpenA() {
    if (!isOpenA) {
        f_DllBattleMatch_000005F4(this, a);
    }
    isOpenA = true;
}
inline void Unk_MatchViews::OpenB() {
    if (!isOpenB) {
        f_DllBattleMatch_000005F4(this, b);
    }
    isOpenB = true;
}
inline void Unk_MatchViews::ShowBack(bool on) {
    backShown = on;
    f_DllBattleMatch_000005CC(back, on);
}
struct Unk_Proc {
    u8 unk_0[0x14];
    Unk_MatchViews* views;
    u8 unk_18[0x3C];
    void* a;
    void* b;
};
static void SetText(void* view, u32 id, u16 kind) {
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 0, id, kind);
}
extern "C" u32 f_DllBattleMatch_00010928(Unk_Proc* me) {
    me->views->OpenA();
    me->views->OpenB();
    me->a = me->views->GetA();
    me->b = me->views->GetB();
    f_DllBattleMatch_0000ED14(me->a, 0x15);
    me->views->ShowBack(true);
    u16 none = 0;
    SetText(me->b, 0x1BC, none);
    return 1;
}
