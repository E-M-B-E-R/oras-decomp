// file: src/main/unsorted/sub_003D1EAC__0x003D1EAC.cpp
// The same shape as 0x003D1B7C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D1EAC sub_003D1EAC
struct Unk_Flags { u32 unk_0; u32 bits; };
extern "C" bool sub_003D1EAC(const Unk_Flags* self) { if (self->bits & 0x40) return false; return true; }
