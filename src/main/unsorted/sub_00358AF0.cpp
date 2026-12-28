// file: src/main/unsorted/sub_00358AF0__0x00358AF0.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00358AF0 sub_00358AF0
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x28]; Unk_Words3 place; u8 pad_34[0x83]; u8 flags; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
struct Screen { u32 unk_0; void* layout; };
extern "C" void sub_00358AF0(Screen* me, u32 id, const Unk_Words3* place) {
    Unk_Node* node = sub_004C9138(me->layout, id);
    if (node != 0) {
        node->place = *place;
        node->flags &= 0xCF;
    }
}
