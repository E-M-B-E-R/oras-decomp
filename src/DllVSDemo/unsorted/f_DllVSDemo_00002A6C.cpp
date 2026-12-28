// file: src/main/unsorted/f_DllVSDemo_00002A6C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// The callees are import veneers into code.bin (0x1DA260, 0x361EB4, 0x11DC44).

extern "C" {
void* f_DllVSDemo_000003B0(void*);
void f_DllVSDemo_000003B8(void*);
void f_DllVSDemo_000003C0(void*, u32, u32);
extern u32 data_0058B8A8;
}

struct Unk_MainView2A6C {
    u8 unk_0[0x5C];
    void* m_5C;
    void f_DllVSDemo_00002A6C();
};

// gets something from this, makes a call on the member at +0x5c, then passes the global value at
// code.bin 0x58B8A8 and 1 to a call on what it got
//! DllVSDemo:0x00002A6C f_DllVSDemo_00002A6C
void Unk_MainView2A6C::f_DllVSDemo_00002A6C() {
    void* p = f_DllVSDemo_000003B0(this);
    f_DllVSDemo_000003B8(m_5C);
    f_DllVSDemo_000003C0(p, data_0058B8A8, 1);
}
