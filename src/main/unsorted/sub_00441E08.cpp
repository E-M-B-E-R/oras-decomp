// file: src/main/unsorted/sub_00441E08__0x00441E08.cpp
// The same shape as 0x00441D6C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00441E08 sub_00441E08 set=fpreg
struct Unk_Vec4 { f32 x, y, z, w; };
struct Unk_Owner { u8 pad_0[0x8]; Unk_Vec4 m_start; Unk_Vec4 m_end; u32 m_steps; u32 m_active; u8 m_loop; };
extern "C" void sub_00441E08(Unk_Owner* self, const Unk_Vec4* start, u32 steps, const Unk_Vec4* end, u8 loop) {
    self->m_start = *start;
    self->m_end = *end;
    self->m_active = 1;
    self->m_steps = steps;
    self->m_loop = loop;
}
