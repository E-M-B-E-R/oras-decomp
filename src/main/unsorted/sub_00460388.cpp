// file: src/main/unsorted/sub_00460388__0x00460388.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x00460388 sub_00460388
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
struct Unk_Owner { u8 pad_0[0x300]; u32 value; u32 lock[3]; };
extern "C" u32 sub_00460388(Unk_Owner* me) {
    void* lock = me->lock;
    sub_00160294(lock);
    u32 result = me->value;
    sub_0016035C(lock);
    return result;
}
