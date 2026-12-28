// file: src/main/unsorted/f_DllVSDemo_00002A0C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_MainView2A0C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u32, u32);
};

struct Unk_MainView2A0C {
    u8 unk_0[0x7C];
    Unk_MainView2A0C_Obj* m_p;
    bool f_DllVSDemo_00002A0C(u32 a1, u32 a2);
};

// passes its arguments on to virtual slot 6 of the member at +0x7c; true when there is none
//! DllVSDemo:0x00002A0C f_DllVSDemo_00002A0C
bool Unk_MainView2A0C::f_DllVSDemo_00002A0C(u32 a1, u32 a2) {
    if (m_p == 0) {
        return true;
    }
    return m_p->vf6(a1, a2);
}
