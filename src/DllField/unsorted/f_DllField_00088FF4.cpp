// file: src/main/unsorted/f_DllField_00088FF4__DllField_0x00088FF4.cpp
// The same shape as DllField:0x000881B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x00088FF4 f_DllField_00088FF4
struct Unk_Timer { f32 m_length; f32 m_value; };
struct Unk_Owner { u8 m_on; Unk_Timer m_timer; };
extern "C" void f_DllField_00000FA8(Unk_Timer* timer, f32 value);
static f32 Max(f32 a, f32 b) { return a > b ? a : b; }
static void SetLength(Unk_Timer* timer, f32 length) {
    timer->m_length = length;
    timer->m_length = Max(length, 0.01f);
    f_DllField_00000FA8(timer, timer->m_value);
}
extern "C" void f_DllField_00088FF4(Unk_Owner* self, f32 length) {
    SetLength(&self->m_timer, length);
    self->m_on = 0;
}
