// file: src/main/unsorted/sub_00465740__0x00465740.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00465740 sub_00465740
struct Unk_Part { u8 pad_0[0x260]; bool m_on; };
struct Unk_Save { u8 pad_0[0x1C8D4]; Unk_Part m_part; };
extern "C" void sub_00465740(Unk_Save* me) { Unk_Part* part = &me->m_part; part->m_on = true; }
