// file: src/main/unsorted/f_DllPssMainMenu_00001FDC__DllPssMainMenu_0x00001FDC.cpp
// The same code as DllBattlePartySelect:0x00000904, for other callees and data; type and field names are guesses.
#include "types.h"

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

extern "C" u32 f_DllPssMainMenu_000007A0(Unk_PartySelectWork* work);
//! DllPssMainMenu:0x00001FDC f_DllPssMainMenu_00001FDC set=fpreg
extern "C" bool f_DllPssMainMenu_00001FDC(Unk_PartySelectProc* proc) {
    Unk_PartySelectWork* work = proc->m_work;
    u32 busy = f_DllPssMainMenu_000007A0(work);
    if (work->m_view != 0) {
        work->m_view->Update();
    }
    if (busy != 0) {
        return false;
    }
    return true;
}
