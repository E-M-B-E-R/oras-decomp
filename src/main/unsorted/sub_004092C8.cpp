// file: src/main/unsorted/sub_004092C8__0x004092C8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004092C8 sub_004092C8
struct Unk_Flags { u8 pad_0[0x15C]; u32 bits; };
extern "C" bool sub_004092C8(const Unk_Flags* self, u32 at) { return (self->bits & (1 << at)) != 0; }
