// file: src/main/unsorted/sub_00176828__0x00176828.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x00176828 sub_00176828
struct Unk_Reader { u8 pad_0[0xC]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_00176828(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 1)) {
        return 0x40;
    }
    return value;
}
