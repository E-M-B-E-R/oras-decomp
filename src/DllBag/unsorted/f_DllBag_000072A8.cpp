// file: src/main/unsorted/f_DllBag_000072A8.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// app::bag::MainSystem vtable slot 3; the veneer leads to code.bin 0x00463990.
void f_DllBag_00000580(void* a0, u32 a1, u32 a2, u32 a3);

struct Unk_BagMainSub {
    u8 pad_0[0x30];
    void* m_30;
};

struct Unk_BagMainSystem {
    u8 pad_0[8];
    Unk_BagMainSub* m_8;
    u8 pad_C[0x30];
    u32 m_3C;
};

//! DllBag:0x000072A8 f_DllBag_000072A8
// the second argument is a slot parameter this method does not use; the third and fourth are passed on
void f_DllBag_000072A8(Unk_BagMainSystem* self, u32, u32 a2, u32 a3) {
    f_DllBag_00000580(self->m_8->m_30, self->m_3C, a2, a3);
}
