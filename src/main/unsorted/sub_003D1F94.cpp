// file: src/main/unsorted/sub_003D1F94__0x003D1F94.cpp
// The same shape as 0x003D1B7C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D1F94 sub_003D1F94
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D1F94(const Unk_Flags* self) { if (self->bits & 0x10) return false; return true; }
