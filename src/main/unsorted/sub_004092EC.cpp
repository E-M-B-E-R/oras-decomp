// file: src/main/unsorted/sub_004092EC__0x004092EC.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004092EC sub_004092EC
struct Unk_Owner { u8 pad_0[0x162]; u8 m_kind; };
extern "C" u32 sub_004D2D84(u32, u32);
extern "C" void sub_004092EC(Unk_Owner* me, u32 a1, u32 a2) { me->m_kind = sub_004D2D84(a1, a2); }
