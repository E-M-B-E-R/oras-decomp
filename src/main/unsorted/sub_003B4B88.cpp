// file: src/main/unsorted/sub_003B4B88__0x003B4B88.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003B4B88 sub_003B4B88
struct Unk_Pokemon { u8 pad_0[0xC]; void* m_core; };
extern "C" u32 sub_004D1604(void*);
extern "C" u32 sub_004D2088(void*);
extern "C" void sub_003B4458(Unk_Pokemon*, u32);
extern "C" void sub_004D1884(void*, u32);
extern "C" void sub_003B4B88(Unk_Pokemon* me) {
    if (sub_004D1604(me->m_core) != 0) { sub_003B4458(me, sub_004D2088(me->m_core)); sub_004D1884(me->m_core, 0); }
}
