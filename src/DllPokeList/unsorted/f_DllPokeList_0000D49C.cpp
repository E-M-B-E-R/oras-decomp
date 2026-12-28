// file: src/main/unsorted/f_DllPokeList_0000D49C__DllPokeList_0x0000D49C.cpp
#include "DllPokeList/Operator.h"

// How the party list's operators start: a pokemon is chosen where none was, and the first step is set.
// All names are guesses: only the offsets, the values and the calls are the game's.

class Unk_StepOwner;
typedef bool (Unk_StepOwner::*Unk_Step)();
typedef bool (Unk_StepOwner::*Unk_ProcStep)(void*);

class Unk_StepOwner {
};

struct Unk_ListProc {
    void Run(void* a1);

    u8 pad_0[0x11C];
    Unk_ProcStep m_step;
};

class Unk_WazaOperator : public Unk_ListOperator {
public:
    void SetNext(Unk_Step step) { m_next = step; }

    Unk_Step m_next;
    Unk_Step m_step;
    u32 m_count;
};

struct Unk_WazaSteps { // the operator again, with the fields its steps use
    u8 pad_0[0x24];
    Unk_ListDrawer* m_drawer;
    u8 pad_28[0xD];
    bool m_canLeave;
    u8 m_result;
    u8 pad_37[0x9];
    Unk_Step m_step;
};

struct Unk_ListConstants { // the module's constants, from their start
    u8 pad_0[0x178];
    Unk_ProcStep m_procNone;
    u8 pad_180[0x50];
    Unk_Step m_wazaNone;
    Unk_Step m_wazaFirst;
};

extern "C" const Unk_ListConstants data_DllPokeList_00011000;

// runs the step until it says it is done, then forgets it
inline void Unk_ListProc::Run(void* a1) {
    if (m_step != 0) {
        if ((reinterpret_cast<Unk_StepOwner*>(this)->*m_step)(a1)) {
            m_step = data_DllPokeList_00011000.m_procNone;
        }
    }
}

//! DllPokeList:0x0000D49C f_DllPokeList_0000D49C
extern "C" bool f_DllPokeList_0000D49C(Unk_ListProc* self, void* a1) {
    self->Run(a1);
    return self->m_step == 0;
}
