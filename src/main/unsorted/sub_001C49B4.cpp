// file: src/main/unsorted/sub_001C49B4__0x001C49B4.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x001C49B4 sub_001C49B4
extern "C" u32 sub_001C4630();
extern "C" u32 sub_001C463C();
extern "C" u32 sub_001C4A04(void*, u32, u32);
extern "C" u32 sub_001C49B4(void* me) { u32 last = sub_001C4630(); return sub_001C4A04(me, sub_001C463C(), last); }
