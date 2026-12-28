// file: src/main/unsorted/sub_0014EB68__0x0014EB68.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0014EB68 sub_0014EB68
struct Unk_Root { u8 pad_0[0x14]; void* m_system; };
extern "C" Unk_Root data_00617A04;
extern "C" void sub_001687C0(void*, u32, u32);
static void Pass(void* system, u32 a0, u32 a1) { sub_001687C0(system, a0, a1); }
extern "C" void sub_0014EB68(u32 a0, u32 a1) {
    Pass(data_00617A04.m_system, a0, a1);
}
