// file: src/main/unsorted/sub_004BFC70__0x004BFC70.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004BFC70 sub_004BFC70
struct Unk_Reader { u8 unk_0[0x18]; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 key);
extern "C" u32 sub_004BFC70(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 1)) {
        return 0;
    }
    return value;
}
