// file: src/main/unsorted/sub_004C72C8__0x004C72C8.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x004C72C8 sub_004C72C8
struct Unk_Two { u8 pad_0[0xC]; u32 unk_C; u32 unk_10[2]; u32 unk_18; };
extern "C" bool sub_004C72C8(const Unk_Two* self) { return (self->unk_C | self->unk_18) == 0; }
