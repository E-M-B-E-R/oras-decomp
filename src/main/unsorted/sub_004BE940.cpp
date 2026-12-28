// file: src/main/unsorted/sub_004BE940__0x004BE940.cpp
// The same code as 0x0032900C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004BE940 sub_004BE940
struct Unk_Bits { u32 slots : 2; u32 parts : 2; u32 rest : 28; };
struct Unk_Sizes { u8 pad_0[0x2C]; Unk_Bits bits; u32 unk_30; u32 base; };
static u32 Size(const Unk_Sizes* self) { return self->bits.slots * 32 + self->bits.parts * 20; }
static u32 Add(u32 b, u32 a) { return a + b; }
extern "C" u32 sub_004BE940(const Unk_Sizes* self) { return Add(self->base, Size(self)); }
