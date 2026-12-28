// file: src/main/unsorted/sub_004CDB10__0x004CDB10.cpp
// Structure and field names are guesses.
#include "types.h"

//! 0x004CDB10 sub_004CDB10
struct PartValue { u32 m_first; u32 m_second; };
struct PartRow { PartValue m_value; u8 unk_8[0x10]; };
struct Inner { u8 unk_0[0x98]; PartRow m_parts[4]; u8 unk_F8[8]; const PartValue* Get(u32 part) const { return &m_parts[part].m_value; } };
struct Group { u8 unk_0[0x54]; Inner m_inner; };
struct GroupOwner { u8 unk_0[0x30]; Group* m_table; };
extern "C" void sub_004CDB10(const GroupOwner* me, u32 group, u32 part, PartValue* out) {
    const Group* at = &me->m_table[group];
    const Inner* inner = &at->m_inner;
    const PartValue* value = inner->Get(part);
    PartValue copy = *value;
    *out = copy;
}
