// file: src/main/unsorted/f_DllPokeList_000047BC__DllPokeList_0x000047BC.cpp
#include "types.h"

// The pokemon list's first two steps. All names are guesses.

class Unk_ListMenu;
typedef u32 (Unk_ListMenu::*Unk_ListStep)();

struct Unk_ListColors {
    f32 unk_0[8];
};

class Unk_ListMenu {
public:
    virtual ~Unk_ListMenu();
    u8 pad_4[0xC];
    void* m_buttons;
    u8 pad_14[0x22];
    bool unk_36;
    Unk_ListStep m_step;
    u32 m_state;
    u8 m_at;
};

extern "C" {
extern const Unk_ListColors data_DllPokeList_00012250;
void f_DllPokeList_00000264(u32, u32, u32);
void f_DllPokeList_00008C88(Unk_ListMenu*, const Unk_ListColors*);
void* f_DllPokeList_000004DC(void*);
u32 f_DllPokeList_000004E4(void*);
void f_DllPokeList_00007944(Unk_ListMenu*, u8);
void f_DllPokeList_000003F4(void*);
bool f_DllPokeList_000003FC(void*);
u32 f_DllPokeList_00000404(void*);
u32 f_DllPokeList_000074FC(Unk_ListMenu*, u8, Unk_ListStep*, bool*);
void f_DllPokeList_00008A40(Unk_ListMenu*);
}

//! DllPokeList:0x000047BC f_DllPokeList_000047BC set=fpreg
static inline u8 GetAt(Unk_ListMenu* menu) {
    return f_DllPokeList_000004E4(f_DllPokeList_000004DC(menu->m_buttons));
}

static inline void SetColors(Unk_ListMenu* menu) {
    Unk_ListColors colors = data_DllPokeList_00012250;
    f_DllPokeList_00008C88(menu, &colors);
}

static void Move(Unk_ListMenu* menu, u8 at) {
    if (menu->m_at != at) {
        f_DllPokeList_00007944(menu, at);
        menu->m_at = at;
    }
}

static void SetStep(Unk_ListMenu* menu, Unk_ListStep step, u32 state) {
    f_DllPokeList_00008A40(menu);
    menu->m_step = step;
    menu->m_state = state;
}

static u32 Choose(Unk_ListMenu* menu, u8 button) {
    Unk_ListStep step = 0;
    u32 result = f_DllPokeList_000074FC(menu, button, &step, &menu->unk_36);
    if (step != 0) {
        SetStep(menu, step, 0);
    }
    return result;
}

extern "C" u32 f_DllPokeList_000047BC(Unk_ListMenu* menu) {
    switch (menu->m_state) {
    case 0: {
        SetColors(menu);
        menu->m_at = GetAt(menu);
        f_DllPokeList_00007944(menu, menu->m_at);
        menu->m_state++;
        return 0;
    }
    case 1: {
        f_DllPokeList_000003F4(menu->m_buttons);
        if (f_DllPokeList_000003FC(menu->m_buttons)) {
            return Choose(menu, f_DllPokeList_00000404(menu->m_buttons));
        }
        u8 at = GetAt(menu);
        Move(menu, at);
        return 0;
    }
    }
    f_DllPokeList_00000264(0, 0, 0);
    return 1;
}
