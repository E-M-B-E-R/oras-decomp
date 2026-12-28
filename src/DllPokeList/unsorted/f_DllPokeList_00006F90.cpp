// file: src/main/unsorted/f_DllPokeList_00006F90__DllPokeList_0x00006F90.cpp
#include "DllPokeList/Operator.h"

// Steps of the pokemon list's operators. All names are guesses, only the offsets are the game's.

class Unk_ListInput {
public:
    typedef u32 (Unk_ListInput::*Step)();

    u8 pad_0[0x10];
    void* m_touch;
    u8 pad_14[0x22];
    bool unk_36;
    u8 pad_37;
    Step m_next;
    u32 m_step;
    u8 m_place;
};

// the list's state with the fields after the places
struct Unk_ListBook : Unk_ListState {
    u8 pad_4C[0x14];
    void* m_dex;
};

struct Unk_ListView {
    Unk_ListState* m_state;
    u32 unk_4;
    Unk_ListDrawer* m_drawer;
};

struct Unk_ListOwner {
    u8 pad_0[0x1c];
    Unk_ListView m_view;
};

struct Unk_ListNature {
    u8 pad_0[0x66];
    u8 m_pane;
    u8 pad_67[9];
};

extern "C" {
u32 f_DllPokeList_0000028C(const void* pokemon);
u32 f_DllPokeList_000004F4(void* pokemon, u32 species);
u32 f_DllPokeList_000004FC(void* pokemon);
void f_DllPokeList_00000504(void* pokemon, u32 form);
void f_DllPokeList_0000050C(void* dex, void* pokemon, u32 a);
u32 f_DllPokeList_00000514(void* pokemon);
void* f_DllPokeList_00009A60(Unk_ListState* state, u32 number);
}

//! DllPokeList:0x00006F90 f_DllPokeList_00006F90 set=fpreg
static bool UpdateForm(Unk_ListOperator* self, void* pokemon) {
    u32 species = f_DllPokeList_0000028C(pokemon);
    Unk_ListBook* state = static_cast<Unk_ListBook*>(self->m_state);
    u32 form = f_DllPokeList_000004F4(pokemon, species);
    if (f_DllPokeList_000004FC(pokemon) != form) {
        f_DllPokeList_00000504(pokemon, form);
        f_DllPokeList_0000050C(state->m_dex, pokemon, 1);
        if (f_DllPokeList_00000514(pokemon) != 0x289) {
            return true;
        }
    }
    return false;
}

// puts the pokemon at a chosen place into its right form; the place + 1, or 0
static u32 FixForm(Unk_ListOperator* self, u32 slot) {
    u32 place = self->m_state->m_slots[slot];
    void* pokemon = f_DllPokeList_00009A60(self->m_state, place);
    if (UpdateForm(self, pokemon)) {
        return place + 1;
    }
    return 0;
}

extern "C" u32 f_DllPokeList_00006F90(Unk_ListOperator* self, u32 from, u32 to) {
    u32 first = FixForm(self, from);
    u32 second = FixForm(self, to);
    return first | second << 8;
}
