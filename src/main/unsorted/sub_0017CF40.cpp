// file: src/main/unsorted/sub_0017CF40__0x0017CF40.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0017CF40 sub_0017CF40
struct Unk_Reader { u8 unk_0[0x8]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 key);
extern "C" u32 sub_0017CF40(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 1)) {
        return 0;
    }
    return value;
}
