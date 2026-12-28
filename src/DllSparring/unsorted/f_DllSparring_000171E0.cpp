// file: src/main/unsorted/f_DllSparring_000171E0__DllSparring_0x000171E0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllSparring:0x000171E0 f_DllSparring_000171E0
extern "C" void f_DllSparring_00000238(u32, u32, u32);
struct Unk_Data { u8 pad_0[0x344]; s8 m_value; };
struct Unk_Actor { u8 pad_0[0x10]; Unk_Data* m_data; };
extern "C" s32 f_DllSparring_000171E0(Unk_Actor* self) {
    if (self->m_data == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_data != 0) {
        return self->m_data->m_value;
    }
    return 0;
}
