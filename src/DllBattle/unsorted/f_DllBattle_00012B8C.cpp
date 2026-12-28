// file: src/main/unsorted/f_DllBattle_00012B8C.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// the veneers lead to code.bin 0x0011DA70 and 0x00111AF4 (animation start / set frame, guesses)
void f_DllBattle_000004D0(void*, s32, u32);
void f_DllBattle_000004D8(void*, s32, f32);

struct Unk_BattlePaneOwner {
    u8 pad_0[8];
    void* m_8;
};

//! DllBattle:0x00012B8C f_DllBattle_00012B8C
void f_DllBattle_00012B8C(Unk_BattlePaneOwner* self, s32 anim, u32 frame) {
    f_DllBattle_000004D8(self->m_8, anim, (f32)frame);
}
