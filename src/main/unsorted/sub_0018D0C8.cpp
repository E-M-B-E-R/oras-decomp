// file: src/main/unsorted/sub_0018D0C8__0x0018D0C8.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0018D0C8 sub_0018D0C8
struct t_0018627C { ~t_0018627C(); u32 m_0; };
struct Unk_Node { u32 unk_0; u32 unk_4; Unk_Node* m_left; Unk_Node* m_right; t_0018627C m_text; };
struct Unk_Tree { u32 unk_0; Unk_Node* m_free; };
static inline void Release(Unk_Tree* self, Unk_Node* node) {
    Unk_Node* next = self->m_free;
    t_0018627C* text = &node->m_text;
    node->m_right = next;
    text->~t_0018627C();
    self->m_free = node;
}
extern "C" void sub_0018D0C8(Unk_Tree* self, Unk_Node* node) {
    while (node != 0) {
        sub_0018D0C8(self, node->m_right);
        Unk_Node* old = node;
        node = node->m_left;
        Release(self, old);
    }
}
