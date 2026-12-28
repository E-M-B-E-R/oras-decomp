// file: src/main/unsorted/sub_004E9D74__0x004E9D74.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E9D74 sub_004E9D74
struct Unk_Data { u8 pad_0[0x3D4]; u16 m_value; };
struct Unk_Access { u32 unk_0; Unk_Data* data; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u16 sub_004E9D74(Unk_Access* self) {
    if (self->data == 0) {
        sub_0011F074(0, 0, 0);
    }
    return self->data->m_value;
}
