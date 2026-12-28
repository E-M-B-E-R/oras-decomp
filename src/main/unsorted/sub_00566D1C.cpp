// file: src/main/unsorted/sub_00566D1C__0x00566D1C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x00566D1C sub_00566D1C
struct t_00205618 { ~t_00205618(); u32 m_0; };
struct Unk_Pair { u32 key[4]; t_00205618 value; };
struct Unk_Node { u32 unk_0; u32 unk_4; Unk_Node* m_left; Unk_Node* m_right; Unk_Pair m_pair; };
struct Unk_Tree { u32 unk_0; Unk_Node* m_free; };
static inline void Release(Unk_Tree* self, Unk_Node* node) {
    Unk_Node* next = self->m_free;
    Unk_Pair* pair = &node->m_pair;
    node->m_right = next;
    pair->~Unk_Pair();
    self->m_free = node;
}
extern "C" void sub_00566D1C(Unk_Tree* self, Unk_Node* node) {
    while (node != 0) {
        sub_00566D1C(self, node->m_right);
        Unk_Node* old = node;
        node = node->m_left;
        Release(self, old);
    }
}
