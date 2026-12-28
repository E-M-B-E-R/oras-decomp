// file: src/main/unsorted/sub_004485B4__0x004485B4.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004485B4 sub_004485B4
struct Unk_Root { u8 pad_0[0x1C]; u8** m_save; };
struct Unk_Entry { u16 m_kind; u16 m_value; u8 m_random; u8 pad_5[0x47]; };
extern "C" Unk_Root* sub_0014E380();
extern "C" u32 sub_0010D53C(u32 limit);
extern "C" void sub_00460BD0(u8* list, const Unk_Entry* entry, u32 kind, u32 flag);
extern "C" void sub_004485B4(u16 kind, u16 value) {
    u8* list = *sub_0014E380()->m_save + 0x27C00 + 0x2D8;
    Unk_Entry entry;
    entry.m_kind = kind;
    entry.m_value = value;
    entry.m_random = sub_0010D53C(0xFF);
    sub_00460BD0(list, &entry, 5, 0);
}
