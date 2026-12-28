// file: src/main/unsorted/f_DllVSDemo_00001AC4.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// The callees are import veneers into code.bin (0x4C4D44, 0x4C4E08, 0x3630E8).

extern "C" {
void* f_DllVSDemo_00000230(void*);
u32 f_DllVSDemo_00000268(void*);
void f_DllVSDemo_00000280(void*, u32, u32);
}

struct Unk_PokemonListView1AC4 {
    u32 unk_0;
    void* m_owner;
    void f_DllVSDemo_00001AC4();
};

// looks up two things from the member at +0x4 and passes them to the same call with 0 then 1
//! DllVSDemo:0x00001AC4 f_DllVSDemo_00001AC4
void Unk_PokemonListView1AC4::f_DllVSDemo_00001AC4() {
    void* a = f_DllVSDemo_00000230(m_owner);
    u32 b = f_DllVSDemo_00000268(m_owner);
    f_DllVSDemo_00000280(a, b, 0);
    f_DllVSDemo_00000280(a, b, 1);
}
