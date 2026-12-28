// file: src/main/unsorted/f_DllPssMainMenu_00002050__DllPssMainMenu_0x00002050.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPssMainMenu:0x00002050 f_DllPssMainMenu_00002050
struct Unk_View { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(void*); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9(); };
struct Unk_Work { u32 unk_0; Unk_View* unk_4; u8 pad_8[0x1C]; u8 m_step; u8 pad_25[3]; void* unk_28; u8 pad_2C[0x1C]; Unk_View* unk_48; Unk_View* unk_4C; u8 pad_50[0x3C]; Unk_View* unk_8C; };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* m_work; };
extern "C" void f_DllPssMainMenu_00002050(Unk_Proc* self) {
    Unk_Work* work = self->m_work;
    if (work->m_step == 6 || work->m_step == 7) {
        return;
    }
    if (work->unk_4 != 0) {
        work->unk_4->Vf9();
    }
    if (work->unk_48 != 0) {
        work->unk_48->Vf4(work->unk_28);
    } else if (work->unk_8C != 0) {
        work->unk_8C->Vf4(work->unk_28);
    } else if (work->unk_4C != 0) {
        work->unk_4C->Vf4(work->unk_28);
    }
}
