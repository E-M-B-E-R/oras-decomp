// file: src/main/unsorted/f_DllPokeList_00002830__DllPokeList_0x00002830.cpp
#include "DllPokeList/Operator.h"

// How the party list's operators start: a pokemon is chosen where none was, and the first step is set.
// All names are guesses: only the offsets, the values and the calls are the game's.

class Unk_StepOwner;
typedef bool (Unk_StepOwner::*Unk_Step)();

class Unk_FieldOperator : public Unk_ListOperator {
public:
    Unk_Step m_step;
    u32 m_count;
};

class Unk_JoinOperator : public Unk_ListOperator {
public:
    u32 unk_38;
    Unk_Step m_step;
    u32 m_count;
};

class Unk_WazaOperator : public Unk_ListOperator {
public:
    Unk_Step m_next;
    Unk_Step m_step;
    u32 m_count;
};

extern "C" {
extern const Unk_Step data_DllPokeList_000111F8;
}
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
inline void Start(T* self, Unk_Step step) {
    f_DllPokeList_00008A40(self);
    self->m_step = step;
    self->m_count = 0;
}

//! DllPokeList:0x00002830 f_DllPokeList_00002830 set=fpreg
extern "C" void f_DllPokeList_00002830(Unk_JoinOperator* self) {
    self->m_drawer->SetFlag(true);
    if (self->m_state->m_slots[2] == 9) {
        u8 place = 0;
        SetSlot(self, 2, place);
    }
    self->unk_36 = false;
    Start(self, data_DllPokeList_000111F8);
}
