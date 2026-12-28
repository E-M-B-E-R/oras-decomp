// file: src/main/unsorted/sub_0046546C__0x0046546C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0046546C sub_0046546C
struct Unk_Part { u8 pad_0[0x260]; bool m_on; };
struct Unk_Save { u8 pad_0[0x1C8D4]; Unk_Part m_part; };
extern "C" void sub_0046546C(Unk_Save* me) { Unk_Part* part = &me->m_part; part->m_on = false; }
