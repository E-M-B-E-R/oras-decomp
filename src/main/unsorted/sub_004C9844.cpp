// file: src/main/unsorted/sub_004C9844__0x004C9844.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004C9844 sub_004C9844
struct Unk_Leaf { u8 unk_0[0x28]; u32 value; };
struct Unk_Set { u8 unk_0[0x18]; Unk_Leaf** leaves; };
struct Unk_Holder { u8 unk_0[0x30]; Unk_Set* set; };
struct Unk_Owner { u8 unk_0[0x40]; Unk_Holder* holder; };
extern "C" u32 sub_004C9844(Unk_Owner* owner, u32 index) {
    Unk_Holder* holder = owner->holder;
    if (holder != 0) {
        Unk_Leaf* leaf = holder->set->leaves[index];
        if (leaf != 0) {
            return leaf->value;
        }
    }
    return 0;
}
