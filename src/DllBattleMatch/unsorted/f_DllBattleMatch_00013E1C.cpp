// file: src/main/unsorted/f_DllBattleMatch_00013E1C__DllBattleMatch_0x00013E1C.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllBattleMatch:0x00013E1C f_DllBattleMatch_00013E1C
struct Unk_MatchViews {
    u8 unk_0[0xA8];
    void* a;
    u8 unk_AC[0x18];
    bool isOpenA;
    u8 unk_C5[7];
    void* back;
    bool backShown;
    void* GetA() { return a; }
    void OpenA();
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
struct Unk_UploadProc {
    u32 unk_0;
    Unk_MatchGame* game;
    u32 unk_8;
    void* heap;
    u32 unk_10;
    Unk_MatchViews* views;
    void* net;
    u8 unk_1C[0x3C];
    void* a;
    u8 unk_5C[8];
    void* data;
    unsigned long long id;
};
extern "C" void f_DllBattleMatch_000005F4(Unk_MatchViews* views, void* view);
extern "C" void f_DllBattleMatch_0000ED14(void* view, u32 kind);
extern "C" void f_DllBattleMatch_000005CC(void* back, bool on);
extern "C" unsigned long long f_DllBattleMatch_00000584(void* record);
extern "C" void* f_DllBattleMatch_000001E4(u32 size, void* heap);
extern "C" void* f_DllBattleMatch_000006E4(void* data);
inline void Unk_MatchViews::OpenA() {
    if (!isOpenA) {
        f_DllBattleMatch_000005F4(this, a);
    }
    isOpenA = true;
}
inline void Unk_MatchViews::ShowBack(bool on) {
    backShown = on;
    f_DllBattleMatch_000005CC(back, on);
}
static void* NewData(void* heap) {
    void* data = f_DllBattleMatch_000001E4(0x207C, heap);
    if (data != 0) {
        data = f_DllBattleMatch_000006E4(data);
    }
    return data;
}
extern "C" u32 f_DllBattleMatch_00013E1C(Unk_UploadProc* me) {
    me->views->OpenA();
    me->a = me->views->GetA();
    f_DllBattleMatch_0000ED14(me->a, 0x6C);
    me->views->ShowBack(true);
    if (me->net != 0) {
        me->data = NewData(me->heap);
        me->id = f_DllBattleMatch_00000584((*me->game->save)->record);
    }
    return 1;
}
