// file: src/main/unsorted/sub_0011C318__0x0011C318.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x0011C318 sub_0011C318
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
struct Unk_Owner { u32 unk_0; u32 lock[3]; u32 list; };
extern "C" u32 sub_001284C4(u32* list);
extern "C" u32 sub_0011C318(Unk_Owner* me) {
    void* lock = me->lock;
    sub_00160294(lock);
    u32 result = sub_001284C4(&me->list);
    sub_0016035C(lock);
    return result;
}
