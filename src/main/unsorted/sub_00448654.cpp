// file: src/main/unsorted/sub_00448654__0x00448654.cpp
// The same shape as 0x004485B4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00448654 sub_00448654
struct Unk_Root { u8 pad_0[0x1C]; u8** m_save; };
struct Unk_Entry { u16 m_kind; u16 m_value; u8 m_random; u8 pad_5[0x47]; };
extern "C" Unk_Root* sub_0014E380();
extern "C" u32 sub_0010D53C(u32 limit);
extern "C" void sub_00460BD0(u8* list, const Unk_Entry* entry, u32 kind, u32 flag);
extern "C" void sub_00448654(u16 kind, u16 value) {
    u8* list = *sub_0014E380()->m_save + 0x27C00 + 0x2D8;
    Unk_Entry entry;
    entry.m_kind = kind;
    entry.m_value = value;
    entry.m_random = sub_0010D53C(0xFF);
    sub_00460BD0(list, &entry, 9, 0);
}
