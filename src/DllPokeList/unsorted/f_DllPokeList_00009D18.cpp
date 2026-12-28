// file: src/main/unsorted/f_DllPokeList_00009D18__DllPokeList_0x00009D18.cpp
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
extern const Unk_ListNature data_DllPokeList_000116E8[6];
void* f_DllPokeList_000001A4(void* a, u32 b);
void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
bool f_DllPokeList_00000454(void* a, void* b, u32 pane);
}

//! DllPokeList:0x00009D18 f_DllPokeList_00009D18 set=fpreg
static u32 GetOrder(Unk_ListState* state, u8 at) {
    u32 place = at;
    if (place >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        place = 0;
    }
    return state->m_order[place];
}

static bool IsShown(Unk_ListDrawer* drawer, u32 number) {
    if (number >= 6) {
        f_DllPokeList_00000264(0, 0, 0);
        number = 0;
    }
    return f_DllPokeList_00000454(drawer->unk_14, f_DllPokeList_000001A4(drawer->m_layout->unk_C, 0),
                                  data_DllPokeList_000116E8[number].m_pane);
}

static bool AreShown(Unk_ListDrawer* drawer, u32 first, u32 second) {
    return IsShown(drawer, first) && IsShown(drawer, second);
}

static bool IsSwapShown(const Unk_ListView* view) {
    Unk_ListState* state = view->m_state;
    Unk_ListDrawer* drawer = view->m_drawer;
    u8 to = state->m_slots[1];
    u8 from = state->m_slots[0];
    u32 first = GetOrder(state, to);
    u32 second = GetOrder(state, from);
    return AreShown(drawer, first, second);
}

extern "C" bool f_DllPokeList_00009D18(Unk_ListOwner* self) {
    return IsSwapShown(&self->m_view);
}
