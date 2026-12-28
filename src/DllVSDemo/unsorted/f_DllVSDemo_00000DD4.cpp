// file: src/main/unsorted/f_DllVSDemo_00000DD4.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void* f_DllVSDemo_00000230(void* a0);                 // code.bin 0x004C4D44
void* f_DllVSDemo_00000268(void* a0);                 // code.bin 0x004C4E08
void f_DllVSDemo_00000280(void* a0, void* a1, u32 a2); // code.bin 0x003630E8

struct Unk_VSDemo_DD4 {  // a guess: app::vs_demo::BattleAfterView
    u32 unk_0;
    void* m_4;
};

// does the same thing with 2, 3 and 4
//! DllVSDemo:0x00000DD4 f_DllVSDemo_00000DD4
void f_DllVSDemo_00000DD4(Unk_VSDemo_DD4* p) {
    void* a = f_DllVSDemo_00000230(p->m_4);
    void* b = f_DllVSDemo_00000268(p->m_4);
    f_DllVSDemo_00000280(a, b, 2);
    f_DllVSDemo_00000280(a, b, 3);
    f_DllVSDemo_00000280(a, b, 4);
}
