// file: src/main/unsorted/sub_00365C1C__0x00365C1C.cpp
// The same shape as 0x00365234 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00365C1C sub_00365C1C
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x34]; Unk_Words3 place; u8 pad_34[0x77]; u8 flags; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
extern "C" void sub_00365C1C(void* self, void* owner, u32 id, const Unk_Words3* place) {
    Unk_Node* node = sub_004C9138(owner, id);
    if (node != 0) {
        node->place = *place;
        node->flags &= 0xCF;
    }
}
