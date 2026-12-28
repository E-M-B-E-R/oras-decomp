// file: src/main/unsorted/sub_003EE7DC__0x003EE7DC.cpp
// The same shape as 0x003EE0D0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003EE7DC sub_003EE7DC
struct Unk_Range { f32 m_width; f32 m_height; u8 unk_8[0x14]; f32 m_half; f32 m_last; };
extern "C" void sub_003EE7DC(Unk_Range* range, f32 width, f32 height) {
    range->m_width = width;
    range->m_height = height;
    range->m_half = width * 0.5f;
    range->m_last = -1.0f;
}
