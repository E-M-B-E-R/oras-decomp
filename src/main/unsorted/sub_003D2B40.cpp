// file: src/main/unsorted/sub_003D2B40__0x003D2B40.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x003D2B40 sub_003D2B40
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D2B40(const Unk_Flags* self, u32 at) { return (self->bits & (1 << at)) != 0; }
