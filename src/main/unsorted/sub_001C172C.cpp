// file: src/main/unsorted/sub_001C172C__0x001C172C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001C172C sub_001C172C
struct Unk_Entry { u8 unk_0[0xC]; };
extern "C" Unk_Entry data_0066E88C[16];
extern "C" void sub_002C5E10(Unk_Entry* entry);
extern "C" void sub_0010028C(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_001C172C() { sub_0010028C(data_0066E88C, sub_002C5E10, sizeof(Unk_Entry), 16); }
