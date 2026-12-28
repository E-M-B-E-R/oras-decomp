// file: src/main/unsorted/f_DllDialogCommon_0000068C__DllDialogCommon_0x0000068C.cpp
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

extern "C" u32 f_DllDialogCommon_00000300(Unk_PartySelectWork* work);
//! DllDialogCommon:0x0000068C f_DllDialogCommon_0000068C set=fpreg
extern "C" bool f_DllDialogCommon_0000068C(Unk_PartySelectProc* proc) {
    Unk_PartySelectWork* work = proc->m_work;
    u32 busy = f_DllDialogCommon_00000300(work);
    if (work->m_view != 0) {
        work->m_view->Update();
    }
    if (busy != 0) {
        return false;
    }
    return true;
}
