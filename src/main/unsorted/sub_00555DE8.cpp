// file: src/main/unsorted/sub_00555DE8__0x00555DE8.cpp
// The same code as 0x0018D0C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00555DE8 sub_00555DE8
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
extern "C" void sub_00555DE8(Unk_Tree* self, Unk_Node* node) {
    while (node != 0) {
        sub_00555DE8(self, node->m_right);
        Unk_Node* old = node;
        node = node->m_left;
        Release(self, old);
    }
}
