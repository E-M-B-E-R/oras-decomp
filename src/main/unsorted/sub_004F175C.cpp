// file: src/main/unsorted/sub_004F175C__0x004F175C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004F175C sub_004F175C set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct SaveData { u8 pad_0[0x300]; u32 count; u8 mutex[0xc]; u8 dirty; };
static void Clear(SaveData* me) {
    void* mutex = me->mutex;
    sub_00160294(mutex);
    me->count = 0;
    me->dirty = 0;
    sub_0016035C(mutex);
}
extern "C" void sub_004F175C(u8* second) {
    Clear((SaveData*)(second - 4));
}
