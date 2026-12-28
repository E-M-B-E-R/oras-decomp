// file: src/main/unsorted/sub_004EB304__0x004EB304.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004EB304 sub_004EB304
struct Unk_Data { u32 unk_0; u32 m_magic; u32 m_low : 3; u32 m_kind : 3; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_004EB304(const Unk_Data* data) {
    if (data->m_magic != 0x2F120F17) {
        sub_0011F074(0, 0, 0);
    }
    return data->m_kind;
}
