// file: src/main/unsorted/sub_0032A96C__0x0032A96C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0032A96C sub_0032A96C
struct Unk_Link;
struct Unk_Node { u32 unk_0; u32 unk_4; u32 unk_8; Unk_Link* m_link; };
struct Unk_Link { Unk_Node* m_node; };
extern "C" u32 sub_0032EE98(Unk_Node* node);
extern "C" void sub_0032EE50(Unk_Node* node);
static inline void Join(Unk_Link* link) {
    if (sub_0032EE98(link->m_node) != 0) {
        sub_0032EE50(link->m_node);
    }
    link->m_node->m_link = link;
}
extern "C" void sub_0032A96C(Unk_Link* link, Unk_Node* node) {
    link->m_node = node;
    Join(link);
}
