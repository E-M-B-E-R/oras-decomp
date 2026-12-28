// file: src/main/unsorted/_ZN6netapp12battle_match4proc12ProcGamesync3vf4Ev__DllBattleMatch_0x00008154.cpp
#include "types.h"

// The step of the battle match that sends the player's data to the server (all names but the classes are guesses).

struct Unk_MatchSave {
    u8 unk_0[0x1C8D4];
    u8 records[0x350C];
    u8 matches[4];
};

struct Unk_MatchHeapSet {
    Unk_MatchSave* save;
};

struct Unk_MatchGame {
    u8 unk_0[0x1C];
    Unk_MatchHeapSet* data;
};

struct Unk_MatchExtra {
    void* data;
    u32 size;
    u32 kind;
};

extern "C" {
Unk_MatchGame* f_DllBattleMatch_0000080C();
s32 f_DllBattleMatch_00000824(void*, u32);
s32 f_DllBattleMatch_0000082C(void*, u32, u32);
void f_DllBattleMatch_00000834(void*, u32, u32);
void f_DllBattleMatch_00000194(void* allocation);
}

//! DllBattleMatch:0x00008154 _ZN6netapp12battle_match4proc12ProcGamesync3vf4Ev set=fpreg
struct Unk_MatchPart {
    virtual ~Unk_MatchPart();
};

struct Unk_MatchConnector {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual ~Unk_MatchConnector();
};

struct Unk_MatchView {
    u8 unk_0[0xA8];
    void* unk_A8;
    u8 unk_AC[0x18];
    u8 busy;
    u8 unk_C5[7];
    void* unk_CC;
    u8 unk_D0;
};

extern "C" {
void f_DllBattleMatch_000001BC(u32, u32, u32);
u32 f_DllBattleMatch_000001D4(u32);
void f_DllBattleMatch_0000032C(void*);
void f_DllBattleMatch_000005CC(void*, bool);
bool f_DllBattleMatch_0000068C(void*);
void f_DllBattleMatch_00000694(void*);
void f_DllBattleMatch_0000069C(void*);
void f_DllBattleMatch_000006A4(void*);
void f_DllBattleMatch_000007EC();
void f_DllBattleMatch_000007F4(u32, u32);
void f_DllBattleMatch_000008AC(void*);
void f_DllBattleMatch_000008B4(void*);
void f_DllBattleMatch_000008BC(void*);
void f_DllBattleMatch_000008C4(void*);
}

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

static inline void SafeFree(void*& p) {
    if (p != 0) {
        f_DllBattleMatch_00000194(p);
        p = 0;
    }
}

static inline void EndBusy(Unk_MatchView* view) {
    if (view->busy != 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    view->busy = 0;
    f_DllBattleMatch_0000032C(view->unk_A8);
}

static inline void Hide(Unk_MatchView* view) {
    view->unk_D0 = 0;
    f_DllBattleMatch_000005CC(view->unk_CC, false);
}

namespace netapp {
namespace battle_match {
namespace proc {
class ProcGamesync {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    u8 unk_4[0x10];
    Unk_MatchView* view;
    u32 unk_18;
    u8 unk_1C[0x48];
    Unk_MatchConnector* connector;
    u8 unk_68[8];
    void* unk_70;
    void* unk_74;
    void* unk_78;
    Unk_MatchPart* unk_7C;
    Unk_MatchExtra extra;
    u32 used;
    s32 moved;
};

u32 ProcGamesync::vf4() {
    if (unk_18 != 0) {
        if (connector != 0) {
            if (f_DllBattleMatch_0000068C(connector)) {
                f_DllBattleMatch_00000694(connector);
                return 0;
            }
            f_DllBattleMatch_000007EC();
            f_DllBattleMatch_000007F4(f_DllBattleMatch_000001D4(0xD), 0x2000);
            if (moved != 0) {
                void* records = f_DllBattleMatch_0000080C()->data->save->records;
                f_DllBattleMatch_00000834(records, 0x41, f_DllBattleMatch_00000824(records, 0x41) - moved);
                f_DllBattleMatch_0000082C(records, 0x3F, moved);
                moved = 0;
            }
            if (used != 0) {
                void* matches = f_DllBattleMatch_0000080C()->data->save->matches;
                for (u32 i = 0; i < used; i++) {
                    f_DllBattleMatch_000008AC(matches);
                }
                used = 0;
            }
            f_DllBattleMatch_000008B4(unk_7C);
            f_DllBattleMatch_000008BC(f_DllBattleMatch_0000080C()->data->save->matches);
            f_DllBattleMatch_0000069C(connector);
            f_DllBattleMatch_000006A4(connector);
            f_DllBattleMatch_000008C4(unk_7C);
        }
        SafeDelete(unk_7C);
        SafeDelete(connector);
    }
    SafeFree(unk_70);
    SafeFree(unk_74);
    SafeFree(unk_78);
    EndBusy(view);
    Hide(view);
    return 1;
}
}
}
}
