// file: src/main/unsorted/sub_004BFC90__0x004BFC90.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x004BFC90 sub_004BFC90
struct Unk_Reader { u8 pad_0[0x18]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_004BFC90(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 0)) {
        return 1;
    }
    return value;
}
