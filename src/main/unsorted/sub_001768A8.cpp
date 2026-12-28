// file: src/main/unsorted/sub_001768A8__0x001768A8.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x001768A8 sub_001768A8
struct Unk_Reader { u8 pad_0[0x14]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_001768A8(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 1)) {
        return 0;
    }
    return value >> 8;
}
