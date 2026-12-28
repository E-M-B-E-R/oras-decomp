// file: src/main/unsorted/f_DllPCMenu_00001410__DllPCMenu_0x00001410.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x00001410 f_DllPCMenu_00001410
struct Unk_Screen { u8 pad_0[8]; void* m_layout; };
extern "C" void f_DllPCMenu_00000260(void*, u32, u32, u32);
extern "C" void f_DllPCMenu_00001410(Unk_Screen* me, u32 shown) {
    if (shown) {
        f_DllPCMenu_00000260(me->m_layout, 0, 0x69, 1);
        f_DllPCMenu_00000260(me->m_layout, 0, 0x6B, 1);
    } else {
        f_DllPCMenu_00000260(me->m_layout, 0, 0x69, 0);
        f_DllPCMenu_00000260(me->m_layout, 0, 0x6B, 0);
    }
}
