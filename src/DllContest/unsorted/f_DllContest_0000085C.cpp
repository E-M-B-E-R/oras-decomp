// file: src/main/unsorted/f_DllContest_0000085C__DllContest_0x0000085C.cpp
// The same code as DllBattle:0x000134E8, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllContest:0x0000085C f_DllContest_0000085C
struct Unk_Object { u8 pad_0[0x34]; f32 m_scale[3]; u8 pad_40[0xC]; u8 m_changed; };
extern "C" void f_DllContest_0000085C(Unk_Object* self, f32 scale) {
    for (s32 i = 0; i < 3; i++) {
        self->m_scale[i] = scale;
    }
    self->m_changed = 1;
}
