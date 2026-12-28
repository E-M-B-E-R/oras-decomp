// file: src/main/unsorted/sub_00421DA4__0x00421DA4.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00421DA4 sub_00421DA4
struct Unk_Time { u64 value; };
struct Unk_Timer { u64 unk_0; Unk_Time m_start; u8 pad_10[5]; u8 m_running; };
extern "C" Unk_Time sub_001463DC();
extern "C" void sub_00421DA4(Unk_Timer* me) { me->m_start = sub_001463DC(); me->m_running = 1; }
