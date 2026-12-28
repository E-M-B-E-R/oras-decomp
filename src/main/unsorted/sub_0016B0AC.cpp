// file: src/main/unsorted/sub_0016B0AC__0x0016B0AC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0016B0AC sub_0016B0AC
struct Unk_Reader { u32 unk_0; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_0016B0AC(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 2)) {
        return 0;
    }
    return value >> 8;
}
