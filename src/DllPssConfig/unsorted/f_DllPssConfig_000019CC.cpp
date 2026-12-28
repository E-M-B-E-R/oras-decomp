// file: src/main/unsorted/f_DllPssConfig_000019CC__DllPssConfig_0x000019CC.cpp
// The same shape as DllBattlePartySelect:0x00000904 with other constants or offsets; type and field names are guesses.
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
    u8 pad_0[8];
    Unk_PartySelectView* m_view;
};

struct Unk_PartySelectProc {
    u8 pad_0[0x24];
    Unk_PartySelectWork* m_work;
};

extern "C" u32 f_DllPssConfig_0000066C(Unk_PartySelectWork* work);
//! DllPssConfig:0x000019CC f_DllPssConfig_000019CC set=fpreg
extern "C" bool f_DllPssConfig_000019CC(Unk_PartySelectProc* proc) {
    Unk_PartySelectWork* work = proc->m_work;
    u32 busy = f_DllPssConfig_0000066C(work);
    if (work->m_view != 0) {
        work->m_view->Update();
    }
    if (busy != 0) {
        return false;
    }
    return true;
}
