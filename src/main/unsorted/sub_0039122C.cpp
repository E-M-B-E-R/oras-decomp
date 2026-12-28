// file: src/main/unsorted/sub_0039122C__0x0039122C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0039122C sub_0039122C
struct Node12 { u32 unk_0; u32 unk_4; u32 m_value; };
struct NodeOwner { u8 unk_0[0x20]; s16 m_count; u8 unk_22[0xE]; Node12* m_nodes; };
extern "C" void sub_0039122C(NodeOwner* me, s32 index, u32 value) {
    if (index >= 0 && index < me->m_count) {
        me->m_nodes[index].m_value = value;
    }
}
