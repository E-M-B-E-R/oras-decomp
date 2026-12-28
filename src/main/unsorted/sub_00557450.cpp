// file: src/main/unsorted/sub_00557450__0x00557450.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00557450 sub_00557450
struct t_0056E45C { ~t_0056E45C(); u32 m_0; };
struct Unk_Pair { u32 key; t_0056E45C value; };
struct Unk_Node { u32 unk_0; u32 unk_4; Unk_Node* m_left; Unk_Node* m_right; Unk_Pair m_pair; };
struct Unk_Tree { u32 unk_0; Unk_Node* m_free; };
static inline void Release(Unk_Tree* self, Unk_Node* node) {
    Unk_Node* next = self->m_free;
    Unk_Pair* pair = &node->m_pair;
    node->m_right = next;
    pair->~Unk_Pair();
    self->m_free = node;
}
extern "C" void sub_00557450(Unk_Tree* self, Unk_Node* node) {
    while (node != 0) {
        sub_00557450(self, node->m_right);
        Unk_Node* old = node;
        node = node->m_left;
        Release(self, old);
    }
}
