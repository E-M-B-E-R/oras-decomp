// file: src/main/unsorted/sub_004C2260__0x004C2260.cpp
// The same code as 0x0016B0D8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004C2260 sub_004C2260
struct Unk_Reader { u32 unk_0; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_004C2260(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 2)) {
        return 0x40;
    }
    return value;
}
