// file: src/main/unsorted/sub_001C1640__0x001C1640.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001C1640 sub_001C1640
struct Unk_Entry { u8 unk_0[0x104]; };
extern "C" Unk_Entry data_006306CC[1];
extern "C" void sub_004043B4(Unk_Entry* entry);
extern "C" void sub_0010028C(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_001C1640() { sub_0010028C(data_006306CC, sub_004043B4, sizeof(Unk_Entry), 1); }
