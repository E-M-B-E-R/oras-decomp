// file: src/main/unsorted/f_DllPCMenu_00001AE0__DllPCMenu_0x00001AE0.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x00001AE0 f_DllPCMenu_00001AE0 set=fpreg
struct Unk_Screen { u8 pad_0[8]; void* m_layout; };
extern "C" const u32 data_DllPCMenu_00003190[6];
extern "C" void f_DllPCMenu_00000260(void*, u32, u32, u32);
extern "C" void f_DllPCMenu_00000380(void*, u32, u32, u32);
extern "C" void f_DllPCMenu_00001AE0(Unk_Screen* me, u32 shown) {
    for (u32 i = 0; i < 6; i++) {
        f_DllPCMenu_00000260(me->m_layout, 1, data_DllPCMenu_00003190[i], shown);
    }
    if (shown) {
        for (u32 i = 0; i < 6; i++) {
            f_DllPCMenu_00000380(me->m_layout, 1, data_DllPCMenu_00003190[i], 1);
        }
    }
}
