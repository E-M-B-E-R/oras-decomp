// file: src/main/unsorted/sub_0052ECF0__0x0052ECF0.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0052ECF0 sub_0052ECF0
struct Unk_Cell { u8 pad_0[0x80]; u32 unk_80; };
extern const char data_00599394[];
extern "C" void sub_001788F4(const char* file, u32 line, u32 error, u32 extra);
extern "C" bool sub_0052ECF0(void* self, Unk_Cell* cell, const u32* key) {
    if (key == &cell->unk_80) {
        return false;
    }
    if (key == 0) {
        return true;
    }
    sub_001788F4(data_00599394, 0x105, 0xE0000016, 0);
    return false;
}
