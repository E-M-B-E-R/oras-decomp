// file: src/main/unsorted/sub_001C1604__0x001C1604.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001C1604 sub_001C1604
struct Unk_Entry { u8 unk_0[0x528]; };
extern Unk_Entry data_0066C8B0[4];
extern "C" void sub_003B69A0(Unk_Entry* entry);
extern "C" void sub_0010028C(Unk_Entry* first, void (*make)(Unk_Entry*), u32 size, u32 count);
extern "C" void sub_001C1604() { sub_0010028C(data_0066C8B0, sub_003B69A0, sizeof(Unk_Entry), 4); }
