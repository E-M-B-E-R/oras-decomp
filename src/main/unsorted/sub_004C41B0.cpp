// file: src/main/unsorted/sub_004C41B0__0x004C41B0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004C41B0 sub_004C41B0
struct Unk_Source { virtual void vf0(); virtual void vf1(); virtual s32 vf2(); };
struct Unk_Scaled { u8 unk_0[0x24]; f32 m_scale; u8 unk_28[0x14]; Unk_Source* m_source; };
extern "C" f32 sub_004C41B0(Unk_Scaled* scaled) {
    return scaled->m_source->vf2() * scaled->m_scale;
}
