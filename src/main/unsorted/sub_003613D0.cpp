// file: src/main/unsorted/sub_003613D0__0x003613D0.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x003613D0 sub_003613D0
struct Unk_Words3 { u32 a, b, c; };
struct Unk_Node { u8 pad_0[0x28]; Unk_Words3 place; u8 pad_34[0x83]; u8 flags; };
extern "C" Unk_Node* sub_004C9138(void* owner, u32 id);
struct Layer { void* layout; u32 unk_4; };
struct Screen { u8 pad_0[0x1c]; Layer* layers; };
static void Set(const Layer* layer, u32 id, const Unk_Words3* place) {
    Unk_Node* node = sub_004C9138(layer->layout, id);
    if (node != 0) {
        node->place = *place;
        node->flags &= 0xCF;
    }
}
extern "C" void sub_003613D0(Screen* me, u32 layer, u32 id, const Unk_Words3* place) {
    Set(&me->layers[layer], id, place);
}
