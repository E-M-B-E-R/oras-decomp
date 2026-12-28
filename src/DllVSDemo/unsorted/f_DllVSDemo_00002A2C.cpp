// file: src/main/unsorted/f_DllVSDemo_00002A2C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_MainView2A2C_Obj {
    virtual bool vf0(u32, u32);
};

struct Unk_MainView2A2C {
    u8 unk_0[0x7C];
    Unk_MainView2A2C_Obj* m_p;
    bool f_DllVSDemo_00002A2C(u32 a1, u32 a2);
};

// passes its arguments on to virtual slot 0 of the member at +0x7c; true when there is none
//! DllVSDemo:0x00002A2C f_DllVSDemo_00002A2C
bool Unk_MainView2A2C::f_DllVSDemo_00002A2C(u32 a1, u32 a2) {
    if (m_p == 0) {
        return true;
    }
    return m_p->vf0(a1, a2);
}
