// file: src/main/unsorted/sub_003D3E7C__0x003D3E7C.cpp
// The same shape as 0x003D1B7C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D3E7C sub_003D3E7C
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D3E7C(const Unk_Flags* self) { if (self->bits & 0x200) return false; return true; }
