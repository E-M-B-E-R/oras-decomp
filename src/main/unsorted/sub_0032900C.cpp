// file: src/main/unsorted/sub_0032900C__0x0032900C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x0032900C sub_0032900C
struct Unk_Bits { u32 slots : 2; u32 parts : 2; u32 rest : 28; };
struct Unk_Sizes { u8 pad_0[0x2C]; Unk_Bits bits; u32 unk_30; u32 base; };
static u32 Size(const Unk_Sizes* self) { return self->bits.slots * 32 + self->bits.parts * 20; }
static u32 Add(u32 b, u32 a) { return a + b; }
extern "C" u32 sub_0032900C(const Unk_Sizes* self) { return Add(self->base, Size(self)); }
