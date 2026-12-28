// file: src/main/unsorted/sub_003D1B7C__0x003D1B7C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
//! 0x003D1B7C sub_003D1B7C
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D1B7C(const Unk_Flags* self) { if (self->bits & 0x20) return false; return true; }
