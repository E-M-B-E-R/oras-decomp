// file: src/main/unsorted/sub_004C98D0__0x004C98D0.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x004C98D0 sub_004C98D0
struct Unk_Leaf {
    u8 unk_0[0x10];
    u32 value;
};
struct Unk_Set {
    u8 unk_0[0x6C];
    Unk_Leaf** leaves;
};
struct Unk_Holder {
    u8 unk_0[0x30];
    Unk_Set* set;
};
struct Unk_Owner {
    u8 unk_0[0x40];
    Unk_Holder* holder;
};
extern "C" u32 sub_004C98D0(Unk_Owner* owner, s32 index) {
    if (index >= 0) {
        Unk_Holder* holder = owner->holder;
        if (holder != 0) {
            Unk_Leaf* leaf = holder->set->leaves[index];
            if (leaf != 0) {
                return leaf->value;
            }
        }
    }
    return 0;
}
