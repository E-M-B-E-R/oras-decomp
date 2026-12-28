// file: src/main/unsorted/f_DllColosseum_00004938__DllColosseum_0x00004938.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllColosseum:0x00004938 f_DllColosseum_00004938
struct Unk_GraphicWork {
    u8 pad_0[0x58];
    void* m_heap;
    void* m_layout;
    u8 pad_60[0x24];
    void* unk_84;
};
extern "C" void f_DllColosseum_00000530(void*, void*, u32);
extern "C" void f_DllColosseum_00000538(void*, u32);
extern "C" void f_DllColosseum_00004938(Unk_GraphicWork* self) {
    f_DllColosseum_00000530(self->m_layout, self->m_heap, 0);
    f_DllColosseum_00000530(self->m_layout, self->m_heap, 1);
    f_DllColosseum_00000530(self->m_layout, self->m_heap, 2);
    f_DllColosseum_00000530(self->m_layout, self->m_heap, 3);
    if (self->unk_84 != 0) {
        f_DllColosseum_00000538(self->unk_84, 1);
    }
}
