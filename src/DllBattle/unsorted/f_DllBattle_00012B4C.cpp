// file: src/main/unsorted/f_DllBattle_00012B4C.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// the veneers lead to code.bin 0x0011DA70 and 0x00111AF4 (animation start / set frame, guesses)
void f_DllBattle_000004D0(void*, s32, u32);
void f_DllBattle_000004D8(void*, s32, f32);

struct Unk_BattlePaneOwner {
    u8 pad_0[8];
    void* m_8;
};

//! DllBattle:0x00012B4C f_DllBattle_00012B4C
void f_DllBattle_00012B4C(Unk_BattlePaneOwner* self, s32 anim) {
    f_DllBattle_000004D0(self->m_8, anim, 1);
    f_DllBattle_000004D8(self->m_8, anim, 0.0f);
}
