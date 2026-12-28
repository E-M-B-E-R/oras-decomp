// file: src/main/unsorted/sub_004FBFB0__0x004FBFB0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004FBFB0 sub_004FBFB0
struct Unk_Entry { u8 unk_0[0x10]; };
extern "C" Unk_Entry data_0068A314[8];
extern "C" void sub_001F7D50(Unk_Entry* entry);
extern "C" void sub_00100184(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_004FBFB0() { sub_00100184(data_0068A314, sub_001F7D50, sizeof(Unk_Entry), 8); }
