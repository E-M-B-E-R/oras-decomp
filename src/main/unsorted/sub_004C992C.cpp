// file: src/main/unsorted/sub_004C992C__0x004C992C.cpp
// The same shape as 0x004C98D0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C992C sub_004C992C
struct Unk_Leaf {
    u8 unk_0[0x10];
    u32 value;
};
struct Unk_Set {
    u8 unk_0[0x78];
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
extern "C" u32 sub_004C992C(Unk_Owner* owner, s32 index) {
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
