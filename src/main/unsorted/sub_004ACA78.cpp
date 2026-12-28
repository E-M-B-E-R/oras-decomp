// file: src/main/unsorted/sub_004ACA78__0x004ACA78.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004ACA78 sub_004ACA78
extern "C" const char data_00599D64[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 code, u32 a3);
struct Unk_Ref { void* pointer; };
struct Unk_Holder { u8 pad_0[0xC]; u32 value; void* owner; };
extern "C" u32 sub_004ACA78(const Unk_Holder* me) {
    void* owner = me->owner;
    if (owner == 0) {
        sub_001788F4(data_00599D64, 0x1FB, 0xA0000007, 0);
        return 0;
    } else {
        return me->value;
    }
}
