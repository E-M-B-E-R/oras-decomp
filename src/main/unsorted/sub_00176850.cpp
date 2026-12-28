// file: src/main/unsorted/sub_00176850__0x00176850.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00176850 sub_00176850
struct Unk_Reader { u8 pad_0[0xC]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 count);
extern "C" bool sub_00176850(Unk_Reader* self) {
    u32 value;
    if (sub_0017CFD8(&self->m_source, &value, 1) == 0) { return true; }
    u8 kind = value >> 8;
    return kind != 0;
}
