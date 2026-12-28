// file: src/main/unsorted/sub_001C1754__0x001C1754.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001C1754 sub_001C1754
struct Unk_Entry { u8 unk_0[0x4]; };
extern "C" Unk_Entry data_00689148[3];
extern "C" void sub_001FC3D4(Unk_Entry* entry);
extern "C" void sub_0010028C(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_001C1754() { sub_0010028C(data_00689148, sub_001FC3D4, sizeof(Unk_Entry), 3); }
