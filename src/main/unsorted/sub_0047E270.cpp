// file: src/main/unsorted/sub_0047E270__0x0047E270.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0047E270 sub_0047E270
struct Unk_Icon { u8 pad_0[0x18]; void* m_memory; u32 m_size; };
extern "C" void sub_00139DA4(void*);
extern "C" void sub_0047E270(Unk_Icon* me) {
    if (me->m_memory != 0) { sub_00139DA4(me->m_memory); }
    me->m_memory = 0;
    me->m_size = 0;
}
