// file: src/main/unsorted/f_DllBattlePartySelect_00000904.cpp
#include "types.h"

// The process's step while it runs (virtual slot 3 of app::battle_party_select::Proc).
// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_PartySelectView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
};

struct Unk_PartySelectWork {
    u8 pad_0[4];
    Unk_PartySelectView* m_view;
};

struct Unk_PartySelectProc {
    u8 pad_0[0x24];
    Unk_PartySelectWork* m_work;
};

extern "C" u32 f_DllBattlePartySelect_000003D0(Unk_PartySelectWork* work);

// Matches with fpreg only: with the default set the same source differs.
//! DllBattlePartySelect:0x00000904 f_DllBattlePartySelect_00000904 set=fpreg
extern "C" bool f_DllBattlePartySelect_00000904(Unk_PartySelectProc* proc) {
    Unk_PartySelectWork* work = proc->m_work;
    u32 busy = f_DllBattlePartySelect_000003D0(work);
    if (work->m_view != 0) {
        work->m_view->Update();
    }
    if (busy != 0) {
        return false;
    }
    return true;
}
