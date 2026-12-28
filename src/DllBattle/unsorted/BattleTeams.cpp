#include "DllBattle/BattleAreas.h"

// The teams of a battle: empty ones, and what is kept of a side (guesses).

struct Unk_Teams {
    void* game;
    u8 unk_4[0x70];
    void* parts[4];
    void* list[24];
    u8 which;
    u8 unk_E5[0x3];
    u8 other[4];
};

extern "C" void f_DllBattle_00073D28(u8* sides);

//! DllBattle:0x00073F8C f_DllBattle_00073F8C
extern "C" void f_DllBattle_00073F8C(Unk_Teams* me, void* game, u8 which) {
    me->game = game;
    me->which = which;
    me->other[0] = which;
    f_DllBattle_00073D28(me->other);
    for (s32 i = 0; i < 24; i++) {
        me->list[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        me->parts[i] = 0;
    }
}

static void Fill(Unk_Battle* me, u32 i, void* party) {
    void* heap = me->heap;
    Unk_Area* area = &me->areas[i];
    area->made = new (heap) t_DllBattle_00000760();
    f_DllBattle_00000768(area->made, party);
    area->unk_28 = 0;
    f_DllBattle_00072F84(me, area, heap);
}

static u32 Slot(const Unk_Battle* me, u32 i) {
    u32 mine = me->mine;
    if (mine == i) {
        return 0;
    }
    if ((mine & 1) == (i & 1)) {
        return 2;
    }
    return i <= 1 ? 1 : 3;
}

//! DllBattle:0x00072D10 f_DllBattle_00072D10
extern "C" void f_DllBattle_00072D10(Unk_Battle* me, u32 i) {
    Unk_TeamSetup* setup = me->setup;
    u32 slot = Slot(me, i);
    void* party = setup->parties[slot];
    if (party != 0) {
        Fill(me, i, party);
    } else {
        f_DllBattle_00072DC0(me, &me->areas[i], setup->others[slot]);
    }
}
