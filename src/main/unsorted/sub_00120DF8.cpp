// file: src/main/unsorted/sub_00120DF8__0x00120DF8.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x00120DF8 sub_00120DF8
struct Unk_Part { s8 unk_0; s8 unk_1; s8 unk_2; u8 unk_3; s16 unk_4; s16 unk_6; u32 unk_8; Unk_Part* Clear() { unk_0 = -1; unk_1 = -1; unk_2 = -1; unk_3 = 0; unk_4 = -1; unk_6 = -1; unk_8 = 0; return this; } };
struct Unk_State { u8 pad_0[0x9c]; Unk_Part part; };
extern "C" void* sub_00120DF8(Unk_State* self) { self->part.Clear(); return self; }
