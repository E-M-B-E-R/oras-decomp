// file: src/main/unsorted/f_DllVSDemo_00002A4C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_MainView2A4C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32);
};

struct Unk_MainView2A4C {
    u8 unk_0[0x7C];
    Unk_MainView2A4C_Obj* m_p;
    bool f_DllVSDemo_00002A4C(u32 a1);
};

// passes its arguments on to virtual slot 2 of the member at +0x7c; true when there is none
//! DllVSDemo:0x00002A4C f_DllVSDemo_00002A4C
bool Unk_MainView2A4C::f_DllVSDemo_00002A4C(u32 a1) {
    if (m_p == 0) {
        return true;
    }
    return m_p->vf2(a1);
}
