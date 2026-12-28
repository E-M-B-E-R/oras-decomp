// file: src/main/unsorted/sub_0032AE00__0x0032AE00.cpp
// The same shape as 0x004F1D14 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
//! 0x0032AE00 sub_0032AE00
struct SoundParam { Vec3Like m_place; Vec3Like m_speed; u32 unk_18; u32 m_value; };
struct SoundActor { u8 unk_0[0x64]; u32 m_value; Vec3Like m_place; Vec3Like m_speed; };
extern "C" void sub_0032AE00(const SoundActor* me, SoundParam* out) {
    out->m_place = me->m_place;
    out->m_speed = me->m_speed;
    out->m_value = me->m_value;
}
