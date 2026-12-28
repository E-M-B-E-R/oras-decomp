// file: src/main/unsorted/sub_003D1ED4__0x003D1ED4.cpp
// The same shape as 0x003D1B7C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D1ED4 sub_003D1ED4
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D1ED4(const Unk_Flags* self) { if (self->bits & 0x100) return false; return true; }
