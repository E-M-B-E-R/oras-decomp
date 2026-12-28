// file: src/main/unsorted/sub_003A7FB4__0x003A7FB4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x003A7FB4 sub_003A7FB4
struct Unk_Node { u32 unk_0; u32 unk_4; u16 unk_8; u32 unk_C; };
static void SetId(Unk_Node* node, u16 id) { node->unk_8 = id; }
extern "C" void sub_003A7FB4(Unk_Node* node) {
    node->unk_0 = 0;
    node->unk_4 = 2;
    SetId(node, 0xFFFF);
    node->unk_C = 0;
}
