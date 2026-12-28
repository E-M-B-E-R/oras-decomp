// file: src/main/unsorted/sub_0016B5D0__0x0016B5D0.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0016B5D0 sub_0016B5D0
struct Unk_Pair { u32 unk_0; u32 m_first; u32 m_second; };
struct Unk_Source { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual Unk_Pair* vf4(); };
struct Unk_Owner { u32 unk_0; u8 m_kind; u8 pad_5[7]; u8 m_flag; u8 pad_D[0xF]; Unk_Source* m_source; };
extern "C" u32 sub_0016B5D0(Unk_Owner* self) {
    if (self->m_kind == 1 || (self->m_kind == 2 && self->m_flag == 1)) {
        return self->m_source->vf4()->m_first;
    }
    return self->m_source->vf4()->m_second;
}
