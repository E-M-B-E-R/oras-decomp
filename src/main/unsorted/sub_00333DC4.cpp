// file: src/main/unsorted/sub_00333DC4__0x00333DC4.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00333DC4 sub_00333DC4
struct Unk_Owner { u8 pad_0[0xC]; u32 unk_C; };
extern "C" u32 sub_001242E0(u32* part);
extern "C" bool sub_00333DC4(Unk_Owner* self) {
    if (sub_001242E0(&self->unk_C) != 0) {
        return false;
    }
    return true;
}
