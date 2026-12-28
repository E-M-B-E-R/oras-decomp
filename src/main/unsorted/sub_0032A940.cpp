// file: src/main/unsorted/sub_0032A940__0x0032A940.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0032A940 sub_0032A940
struct Unk_Link;
struct Unk_Node { u32 unk_0; u32 unk_4; Unk_Link* m_link; };
struct Unk_Link { Unk_Node* m_node; };
extern "C" u32 sub_0032EE58(Unk_Node* node);
extern "C" void sub_0032A8FC(Unk_Node* node);
static inline void Join(Unk_Link* link) {
    if (sub_0032EE58(link->m_node) != 0) {
        sub_0032A8FC(link->m_node);
    }
    link->m_node->m_link = link;
}
extern "C" void sub_0032A940(Unk_Link* link, Unk_Node* node) {
    link->m_node = node;
    Join(link);
}
