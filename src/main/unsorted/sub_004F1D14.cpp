// file: src/main/unsorted/sub_004F1D14__0x004F1D14.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x004F1D14 sub_004F1D14
struct SoundParam { Vec3Like m_place; Vec3Like m_speed; u32 unk_18; u32 m_value; };
struct SoundActor { u8 unk_0[0xC]; u32 m_value; Vec3Like m_place; Vec3Like m_speed; };
extern "C" void sub_004F1D14(const SoundActor* me, SoundParam* out) {
    out->m_place = me->m_place;
    out->m_speed = me->m_speed;
    out->m_value = me->m_value;
}
