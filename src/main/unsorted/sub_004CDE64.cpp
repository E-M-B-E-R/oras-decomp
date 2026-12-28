// file: src/main/unsorted/sub_004CDE64__0x004CDE64.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004CDE64 sub_004CDE64
struct PartValue { u32 m_first; u32 m_second; };
struct PartRow { u8 unk_0[0xC]; PartValue m_value; u32 unk_14; };
struct Inner { u8 unk_0[0x98]; PartRow m_parts[4]; u8 unk_F8[8]; const PartValue* Get(u32 part) const { return &m_parts[part].m_value; } };
struct Group { u8 unk_0[0x54]; Inner m_inner; };
struct GroupOwner { u8 unk_0[0x30]; Group* m_table; };
extern "C" void sub_004CDE64(const GroupOwner* me, u32 group, u32 part, PartValue* out) {
    const Group* at = &me->m_table[group];
    const Inner* inner = &at->m_inner;
    const PartValue* value = inner->Get(part);
    PartValue copy = *value;
    *out = copy;
}
