// file: src/main/unsorted/f_DllPssMessageWindow_00001894__DllPssMessageWindow_0x00001894.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPssMessageWindow:0x00001894 f_DllPssMessageWindow_00001894
struct Unk_View { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(void*); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9(); };
struct Unk_Work { u32 unk_0; Unk_View* unk_4; void* unk_8; u8 pad_C[0x1C]; u8 m_step; };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* m_work; };
extern "C" void f_DllPssMessageWindow_00000390(void* window, u32 on);
extern "C" void f_DllPssMessageWindow_00001894(Unk_Proc* self) {
    Unk_Work* work = self->m_work;
    if (work->m_step == 3 || work->m_step == 4) {
        return;
    }
    if (work->unk_4 != 0) {
        work->unk_4->Vf9();
    }
    if (work->unk_8 != 0) {
        f_DllPssMessageWindow_00000390(work->unk_8, 1);
    }
}
