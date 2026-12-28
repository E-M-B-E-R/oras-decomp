// file: src/main/unsorted/sub_004C6C44__0x004C6C44.cpp
// The same shape as 0x004C6854 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C6C44 sub_004C6C44
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x34]; Unk_Words3 place; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
extern "C" void sub_004C6C44(void* self, void* owner, u32 id, Unk_Words3* out) {
    Unk_Node* node = sub_004C9138(owner, id);
    if (node != 0) {
        *out = node->place;
    }
}
