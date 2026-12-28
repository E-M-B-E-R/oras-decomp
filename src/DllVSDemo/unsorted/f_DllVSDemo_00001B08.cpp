// file: src/main/unsorted/f_DllVSDemo_00001B08.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// The callees are import veneers into code.bin (0x4C4D44, 0x361324).

extern "C" {
void* f_DllVSDemo_00000230(void*);
bool f_DllVSDemo_000002A0(void*, u32, u32);
}

struct Unk_PokemonListView1B08_Obj {
    virtual void vf0();
};

struct Unk_PokemonListView1B08 {
    u32 unk_0;
    void* m_owner;
    Unk_PokemonListView1B08_Obj* m_obj;
    u32 unk_C;
    u32 m_busy;
    void f_DllVSDemo_00001B08();
};

// while busy, once the lookup from +0x4 reports done, calls slot 0 of the member at +0x8 and clears the flag
//! DllVSDemo:0x00001B08 f_DllVSDemo_00001B08
void Unk_PokemonListView1B08::f_DllVSDemo_00001B08() {
    if (m_busy) {
        if (f_DllVSDemo_000002A0(f_DllVSDemo_00000230(m_owner), 0, 0)) {
            if (m_obj) {
                m_obj->vf0();
            }
            m_busy = 0;
        }
    }
}
