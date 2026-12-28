// file: src/main/unsorted/sub_003D1EC0__0x003D1EC0.cpp
// The same shape as 0x003D1B7C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D1EC0 sub_003D1EC0
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D1EC0(const Unk_Flags* self) { if (self->bits & 0x200) return false; return true; }
