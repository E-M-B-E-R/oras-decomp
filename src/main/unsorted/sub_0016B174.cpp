// file: src/main/unsorted/sub_0016B174__0x0016B174.cpp
// The same shape as 0x0016B0D8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0016B174 sub_0016B174
struct Unk_Reader { u32 unk_0; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_0016B174(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 1)) {
        return 0x60;
    }
    return value;
}
