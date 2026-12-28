// file: src/main/unsorted/f_DllPokeList_00003B64__DllPokeList_0x00003B64.cpp
#include "DllPokeList/Operator.h"

// How the party list's operators start: a pokemon is chosen where none was, and the first step is set.
// All names are guesses: only the offsets, the values and the calls are the game's.

class Unk_StepOwner;
typedef bool (Unk_StepOwner::*Unk_Step)();
typedef bool (Unk_StepOwner::*Unk_ProcStep)(void*);

class Unk_StepOwner {
};

struct Unk_ListProc {
    void To(Unk_ProcStep step) { m_step = step; }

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
extern "C" void f_DllPokeList_00000414(Unk_ListButtons* buttons, u32 number);
extern "C" void f_DllPokeList_00008A40(Unk_ListOperator*);

// chooses a place, 9 for none, and marks its button
static void SetSlot(Unk_ListOperator* self, u32 slot, u8 place) {
    self->m_state->m_slots[slot] = place;
    if (place != 9) {
        f_DllPokeList_00000414(self->m_buttons, place);
    }
}

template <class T>
inline void Start(T* self, Unk_Step step, u8 count) {
    f_DllPokeList_00008A40(self);
    self->m_step = step;
    self->m_count = count;
}

//! DllPokeList:0x00003B64 f_DllPokeList_00003B64 set=fpreg
extern "C" void f_DllPokeList_00003B64(Unk_WazaOperator* self) {
    if (self->m_state->m_slots[2] == 9) {
        u8 place = 0;
        SetSlot(self, 2, place);
    }
    self->unk_36 = false;
    if (self->m_next != 0) {
        Start(self, self->m_next, 0);
        Unk_Step none = data_DllPokeList_00011000.m_wazaNone; self->m_next = none;
    } else {
        Start(self, data_DllPokeList_00011000.m_wazaFirst, 0);
    }
}
