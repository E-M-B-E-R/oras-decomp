// file: src/main/unsorted/f_DllFriendEntry_000023B0__DllFriendEntry_0x000023B0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllFriendEntry:0x000023B0 f_DllFriendEntry_000023B0
struct Unk_View { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(void*); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9(); };
struct Unk_Work { u8 pad_0[8]; Unk_View* unk_8; Unk_View* unk_C; u8 pad_10[0x1C]; u8 m_step; };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* m_work; };
extern "C" void f_DllFriendEntry_000023B0(Unk_Proc* self) {
    Unk_Work* work = self->m_work;
    if (work->m_step < 2) {
        return;
    }
    if (work->unk_8 != 0) {
        work->unk_8->Vf9();
    }
    if (work->unk_C != 0) {
        work->unk_C->Vf9();
    }
}
