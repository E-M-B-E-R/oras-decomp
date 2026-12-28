// file: src/main/unsorted/sub_00448348__0x00448348.cpp
// The same shape as 0x00448218 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00448348 sub_00448348
struct Unk_Root { u8 pad_0[0x1C]; u8** m_save; };
struct Unk_Counts { u8 pad_0[0x3B9]; u8 m_count; };
extern "C" Unk_Root* sub_0014E380();
extern "C" void sub_00448348() {
    Unk_Counts* counts = reinterpret_cast<Unk_Counts*>(*sub_0014E380()->m_save + 0x2DC00 + 0x2D8);
    counts->m_count++;
    if (counts->m_count > 99) {
        counts->m_count = 99;
    }
}
