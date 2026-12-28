// file: src/main/unsorted/sub_00361A10__0x00361A10.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00361A10 sub_00361A10
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x28]; Unk_Words3 place; u8 pad_34[0x83]; u8 flags; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
struct Layer { void* layout; u32 unk_4; };
struct Screen { u8 pad_0[0x1c]; Layer* layers; };
extern "C" void sub_0014EA9C(u32, u32, u32);
static void Set(const Layer* layer, u32 id, u32 on) {
    Unk_Node* node = sub_004C9138(layer->layout, id);
    if (node != 0) {
        node->flags = (node->flags & 0xFE) | on;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
extern "C" void sub_00361A10(Screen* me, u32 layer, u32 id, bool on) {
    Set(&me->layers[layer], id, on);
}
