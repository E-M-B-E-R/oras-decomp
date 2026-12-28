// file: src/main/unsorted/f_DllSequence_000053BC__DllSequence_0x000053BC.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllSequence:0x000053BC f_DllSequence_000053BC
struct Unk_CommandExPlaySE {
    u8 pad_0[0x2C];
    u32 m_sound;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
};
extern "C" void f_DllSequence_000001D8(void*, u32*, u32);
extern "C" void f_DllSequence_00000220(u32, u32, u32);
extern "C" void f_DllSequence_000053BC(Unk_CommandExPlaySE* self, void* reader) {
    u32 sound;
    f_DllSequence_000001D8(reader, &sound, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
    f_DllSequence_000001D8(reader, &self->unk_40, 1);
    if (sound != 0) {
        self->m_sound = sound;
    } else {
        f_DllSequence_00000220(0, 0, 0);
        self->m_sound = 0xD0038;
    }
}
