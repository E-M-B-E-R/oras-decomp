// file: src/main/unsorted/f_DllVSDemo_0000220C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void* f_DllVSDemo_00000268(void* a0);         // code.bin 0x004C4E08
bool f_DllVSDemo_00000270(void* a0);          // code.bin 0x004C893C
void f_DllVSDemo_00000278(void* a0, bool a1); // code.bin 0x003718C8

struct Unk_VSDemo_220C {  // a guess: app::vs_demo::BattleBeforeView
    u32 unk_0;
    void* m_4;
    u32 unk_8;
    bool m_C;
};

// starts something once, then answers whether it has finished
//! DllVSDemo:0x0000220C f_DllVSDemo_0000220C
bool f_DllVSDemo_0000220C(Unk_VSDemo_220C* p) {
    void* x = f_DllVSDemo_00000268(p->m_4);
    bool on = true;
    if (!p->m_C) {
        f_DllVSDemo_00000278(x, true);
        p->m_C = on;
    } else if (f_DllVSDemo_00000270(x)) {
        return on;
    }
    return false;
}
