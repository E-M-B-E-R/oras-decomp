// file: src/main/unsorted/sub_004EBFA8__0x004EBFA8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004EBFA8 sub_004EBFA8
struct Unk_Data { u32 unk_0; u32 m_magic; u32 m_low : 1; u32 m_rest : 31; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_004EBFA8(const Unk_Data* data) {
    if (data->m_magic != 0x2F120F17) {
        sub_0011F074(0, 0, 0);
    }
    return data->m_low;
}
