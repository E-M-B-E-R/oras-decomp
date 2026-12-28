// file: src/main/unsorted/sub_00176808__0x00176808.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00176808 sub_00176808
struct Unk_Reader { u8 unk_0[0xC]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 key);
extern "C" u32 sub_00176808(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 0)) {
        return 0;
    }
    return value;
}
