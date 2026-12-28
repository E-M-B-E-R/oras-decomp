// file: src/main/unsorted/sub_00448218__0x00448218.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x00448218 sub_00448218
struct Unk_Root { u8 pad_0[0x1C]; u8** m_save; };
struct Unk_Counts { u8 pad_0[0x3B8]; u8 m_count; };
extern "C" Unk_Root* sub_0014E380();
extern "C" void sub_00448218() {
    Unk_Counts* counts = reinterpret_cast<Unk_Counts*>(*sub_0014E380()->m_save + 0x2DC00 + 0x2D8);
    counts->m_count++;
    if (counts->m_count > 99) {
        counts->m_count = 99;
    }
}
