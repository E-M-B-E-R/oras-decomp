// file: src/main/unsorted/sub_00561A48__0x00561A48.cpp
// The same shape as 0x00557450 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00561A48 sub_00561A48
struct t_0018E2F0 { ~t_0018E2F0(); u32 m_0; };
struct Unk_Pair { u32 key; t_0018E2F0 value; };
struct Unk_Node { u32 unk_0; u32 unk_4; Unk_Node* m_left; Unk_Node* m_right; Unk_Pair m_pair; };
struct Unk_Tree { u32 unk_0; Unk_Node* m_free; };
static inline void Release(Unk_Tree* self, Unk_Node* node) {
    Unk_Node* next = self->m_free;
    Unk_Pair* pair = &node->m_pair;
    node->m_right = next;
    pair->~Unk_Pair();
    self->m_free = node;
}
extern "C" void sub_00561A48(Unk_Tree* self, Unk_Node* node) {
    while (node != 0) {
        sub_00561A48(self, node->m_right);
        Unk_Node* old = node;
        node = node->m_left;
        Release(self, old);
    }
}
