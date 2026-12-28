// file: src/main/unsorted/sub_0038CFB8__0x0038CFB8.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x0038CFB8 sub_0038CFB8
struct Node12 { u32 unk_0; u32 m_value; u32 unk_8; };
struct NodeOwner { u8 unk_0[0x20]; s16 m_count; u8 unk_22[0xE]; Node12* m_nodes; };
extern "C" void sub_0038CFB8(NodeOwner* me, s32 index, u32 value) {
    if (index >= 0 && index < me->m_count) {
        me->m_nodes[index].m_value = value;
    }
}
