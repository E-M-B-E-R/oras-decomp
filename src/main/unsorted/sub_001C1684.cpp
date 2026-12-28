// file: src/main/unsorted/sub_001C1684__0x001C1684.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001C1684 sub_001C1684
struct Unk_Entry { u8 unk_0[0x501C]; };
extern "C" Unk_Entry data_00672EA0[4];
extern "C" void sub_00429230(Unk_Entry* entry);
extern "C" void sub_0010028C(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_001C1684() { sub_0010028C(data_00672EA0, sub_00429230, sizeof(Unk_Entry), 4); }
