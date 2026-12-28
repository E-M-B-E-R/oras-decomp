// file: src/main/unsorted/sub_004E6218__0x004E6218.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x004E6218 sub_004E6218
struct Unk_Kind { u8 pad_0[0xa]; u8 kind; };
extern "C" u32 sub_004E6218(const Unk_Kind* self) {
    switch (self->kind) {
    case 0: return 0;
    case 1: return 1;
    default: return 2;
    }
}
