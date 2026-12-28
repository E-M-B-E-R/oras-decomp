// file: src/main/unsorted/f_DllBattleMatch_00005210__DllBattleMatch_0x00005210.cpp
#include "types.h"

// Steps and views of the battle match. The class names are the game's; every other name is a guess.

//! DllBattleMatch:0x00005210 f_DllBattleMatch_00005210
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
    void OpenA();
    void OpenC();
    void ShowBack(bool on);
};
struct Unk_MatchSave {
    u8 unk_0[0x129A0];
    u8 record[4];
};
struct Unk_MatchGame {
    u8 unk_0[0x1C];
    Unk_MatchSave** save;
};
struct Unk_RatingProc {
    u32 unk_0;
    Unk_MatchGame* game;
    u8 unk_8[0xC];
    Unk_MatchViews* views;
    void* net;
    u8 unk_1C[0x38];
    u32 listener;
    void* a;
    void* c;
    void* client;
    u32 unk_64;
    unsigned long long id;
};
extern "C" void f_DllBattleMatch_000005F4(Unk_MatchViews* views, void* view);
extern "C" void f_DllBattleMatch_0000ED14(void* view, u32 kind);
extern "C" void f_DllBattleMatch_000005CC(void* back, bool on);
extern "C" void* f_DllBattleMatch_000005FC(void* net);
extern "C" void f_DllBattleMatch_00000604(void* client, void* listener);
extern "C" unsigned long long f_DllBattleMatch_00000584(void* record);
inline void Unk_MatchViews::OpenA() {
    if (!isOpenA) {
        f_DllBattleMatch_000005F4(this, a);
    }
    isOpenA = true;
}
inline void Unk_MatchViews::OpenC() {
    if (!isOpenC) {
        f_DllBattleMatch_000005F4(this, c);
    }
    isOpenC = true;
}
inline void Unk_MatchViews::ShowBack(bool on) {
    backShown = on;
    f_DllBattleMatch_000005CC(back, on);
}
extern "C" u32 f_DllBattleMatch_00005210(Unk_RatingProc* me) {
    me->views->OpenA();
    me->views->OpenC();
    me->a = me->views->GetA();
    me->c = me->views->GetC();
    f_DllBattleMatch_0000ED14(me->a, 0x15);
    me->views->ShowBack(true);
    me->client = f_DllBattleMatch_000005FC(me->net);
    f_DllBattleMatch_00000604(me->client, &me->listener);
    me->id = f_DllBattleMatch_00000584((*me->game->save)->record);
    return 1;
}
