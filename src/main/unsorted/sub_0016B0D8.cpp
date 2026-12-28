// file: src/main/unsorted/sub_0016B0D8__0x0016B0D8.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0016B0D8 sub_0016B0D8
struct Unk_Reader { u32 unk_0; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_0016B0D8(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 2)) {
        return 0x40;
    }
    return value;
}
