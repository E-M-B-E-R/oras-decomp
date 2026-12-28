// file: src/main/unsorted/sub_00344328__0x00344328.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00344328 sub_00344328
struct Unk_View { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(void*); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9(); };
struct Unk_Work { u32 unk_0; Unk_View* unk_4; u8 pad_8[0x38]; void* unk_40; u8 pad_44[0xF8]; void* unk_13C; };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* m_work; };
extern "C" void sub_0033E120(void* view);
extern "C" void sub_00344328(Unk_Proc* self) {
    Unk_Work* work = self->m_work;
    if (work->unk_13C != 0) {
        sub_0033E120(work->unk_13C);
    }
    if (work->unk_4 != 0) {
        work->unk_4->Vf4(work->unk_40);
    }
}
