// file: src/main/unsorted/sub_00365234__0x00365234.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x00365234 sub_00365234
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x28]; Unk_Words3 place; u8 pad_34[0x83]; u8 flags; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
extern "C" void sub_00365234(void* self, void* owner, u32 id, const Unk_Words3* place) {
    Unk_Node* node = sub_004C9138(owner, id);
    if (node != 0) {
        node->place = *place;
        node->flags &= 0xCF;
    }
}
