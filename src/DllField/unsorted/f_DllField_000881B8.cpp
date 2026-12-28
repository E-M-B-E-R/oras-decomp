// file: src/main/unsorted/f_DllField_000881B8__DllField_0x000881B8.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! DllField:0x000881B8 f_DllField_000881B8
struct Unk_Timer { f32 m_length; f32 m_value; };
struct Unk_Owner { u8 m_on; Unk_Timer m_timer; };
extern "C" void f_DllField_00000FA8(Unk_Timer* timer, f32 value);
static f32 Max(f32 a, f32 b) { return a > b ? a : b; }
static void SetLength(Unk_Timer* timer, f32 length) {
    timer->m_length = length;
    timer->m_length = Max(length, 0.01f);
    f_DllField_00000FA8(timer, timer->m_value);
}
extern "C" void f_DllField_000881B8(Unk_Owner* self, f32 length) {
    SetLength(&self->m_timer, length);
    self->m_on = 1;
}
