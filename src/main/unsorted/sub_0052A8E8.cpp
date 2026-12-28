// file: src/main/unsorted/sub_0052A8E8__0x0052A8E8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x0052A8E8 sub_0052A8E8
struct Holder { u8 pad_0[0x68]; s32 id; void* data; };
extern "C" void sub_00143668(void* data);
extern "C" void sub_0052A8E8(Holder* me) {
    if (me->data != 0) {
        sub_00143668(me->data);
        me->data = 0;
    }
    me->id = -1;
}
