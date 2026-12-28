// file: src/main/unsorted/sub_004C6854__0x004C6854.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x004C6854 sub_004C6854
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x28]; Unk_Words3 place; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
extern "C" void sub_004C6854(void* self, void* owner, u32 id, Unk_Words3* out) {
    Unk_Node* node = sub_004C9138(owner, id);
    if (node != 0) {
        *out = node->place;
    }
}
