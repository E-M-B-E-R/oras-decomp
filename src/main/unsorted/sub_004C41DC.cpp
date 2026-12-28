// file: src/main/unsorted/sub_004C41DC__0x004C41DC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C41DC sub_004C41DC
struct Unk_Source { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual s32 vf4(); };
struct Unk_Scaled { u8 unk_0[0x28]; f32 m_scale; u8 unk_2C[0x10]; Unk_Source* m_source; };
extern "C" f32 sub_004C41DC(Unk_Scaled* scaled) {
    return scaled->m_source->vf4() * scaled->m_scale;
}
