// file: src/main/unsorted/sub_00349C00__0x00349C00.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00349C00 sub_00349C00
struct Unk_Fade { u8 pad_0[0xA8]; u8 m_A8; u8 m_A9; u8 pad_AA[0x1E]; f32 m_time; u8 m_CC; };
static void SetOn(Unk_Fade* self, u8 on) { self->m_A8 = on; }
extern "C" void sub_00349C00(Unk_Fade* self) {
    self->m_time = 0.0f;
    self->m_A9 = 0;
    self->m_CC = 0;
    SetOn(self, 1);
}
