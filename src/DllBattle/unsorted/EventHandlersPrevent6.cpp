#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void Keep(s32* work, u8 pokemon, u32 stat) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(3) != pokemon &&
        f_DllBattle_00071668(0x20) == stat && static_cast<s32>(f_DllBattle_00071668(0x21)) < 0) {
        *work = f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CE304 f_DllBattle_000CE304
extern "C" void f_DllBattle_000CE304(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Keep(work, pokemon, 1);
}
