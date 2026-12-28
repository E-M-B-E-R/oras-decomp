// file: src/main/unsorted/sub_001C1668__0x001C1668.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001C1668 sub_001C1668
struct Unk_Entry { u8 unk_0[0x4]; };
extern "C" Unk_Entry data_0062AC34[2];
extern "C" void sub_001FC3A0(Unk_Entry* entry);
extern "C" void sub_0010028C(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_001C1668() { sub_0010028C(data_0062AC34, sub_001FC3A0, sizeof(Unk_Entry), 2); }
