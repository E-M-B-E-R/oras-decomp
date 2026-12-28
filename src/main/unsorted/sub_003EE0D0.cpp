// file: src/main/unsorted/sub_003EE0D0__0x003EE0D0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x003EE0D0 sub_003EE0D0
struct Unk_Range { f32 m_width; f32 m_height; u8 unk_8[0xC]; f32 m_half; f32 m_last; };
extern "C" void sub_003EE0D0(Unk_Range* range, f32 width, f32 height) {
    range->m_width = width;
    range->m_height = height;
    range->m_half = width * 0.5f;
    range->m_last = -1.0f;
}
