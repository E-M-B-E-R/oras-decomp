// file: src/main/unsorted/f_DllPokeList_00005014__DllPokeList_0x00005014.cpp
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
extern const Unk_ListColors data_DllPokeList_00012170;
void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
void f_DllPokeList_000003F4(void* touch);
bool f_DllPokeList_000003FC(void* touch);
u32 f_DllPokeList_00000404(void* touch);
void* f_DllPokeList_000004DC(void* touch);
u32 f_DllPokeList_000004E4(void* cursor);
u32 f_DllPokeList_000074FC(Unk_ListInput* self, u32 button, Unk_ListInput::Step* next, bool* flag);
void f_DllPokeList_00007944(Unk_ListInput* self, u32 place);
void f_DllPokeList_00008A40(Unk_ListInput* self);
void f_DllPokeList_00008C88(Unk_ListInput* self, Unk_ListColors* colors);
}

//! DllPokeList:0x00005014 f_DllPokeList_00005014 set=fpreg
static inline void Reset(Unk_ListInput* self, Unk_ListInput::Step next, u32 step) {
    f_DllPokeList_00008A40(self);
    self->m_next = next;
    self->m_step = step;
}

static bool Moved(Unk_ListInput* self, u8 place) {
    u8 now = self->m_place;
    return now != place;
}

static void Select(Unk_ListInput* self, u8 place) {
    if (Moved(self, place)) {
        f_DllPokeList_00007944(self, place);
        self->m_place = place;
    }
}

// what the pressed button does; it may name the next step
static inline u32 Press(Unk_ListInput* self, u8 button) {
    Unk_ListInput::Step next = 0;
    u32 result = f_DllPokeList_000074FC(self, button, &next, &self->unk_36);
    if (next != 0) {
        Reset(self, next, 0);
    }
    return result;
}

extern "C" u32 f_DllPokeList_00005014(Unk_ListInput* self) {
    switch (self->m_step) {
    case 0:
        {
            Unk_ListColors colors = data_DllPokeList_00012170;
            f_DllPokeList_00008C88(self, &colors);
        }
        self->m_place = f_DllPokeList_000004E4(f_DllPokeList_000004DC(self->m_touch));
        f_DllPokeList_00007944(self, self->m_place);
        self->m_step++;
        return 0;
    case 1: {
        f_DllPokeList_000003F4(self->m_touch);
        if (f_DllPokeList_000003FC(self->m_touch)) {
            return Press(self, f_DllPokeList_00000404(self->m_touch));
        }
        Select(self, f_DllPokeList_000004E4(f_DllPokeList_000004DC(self->m_touch)));
        return 0;
    }
    }
    f_DllPokeList_00000264(0, 0, 0);
    return 1;
}
