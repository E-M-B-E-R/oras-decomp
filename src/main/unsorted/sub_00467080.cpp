// file: src/main/unsorted/sub_00467080__0x00467080.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00467080 sub_00467080
struct Unk_Info { u8 pad_0[0x150]; u8 m_used : 1; u8 m_kind : 7; u8 pad_151[2]; u8 m_153; };
extern "C" void sub_00467080(Unk_Info* me, u32 kind, u8 value) { me->m_kind = kind; me->m_153 = value; }
