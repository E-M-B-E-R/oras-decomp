// file: src/main/unsorted/sub_004E5250__0x004E5250.cpp
// The same shape as 0x004E6E80 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E5250 sub_004E5250
struct Unk_Sized { u8 pad_0[8]; u8 m_source[0x5C]; u32 m_shift; };
extern "C" u32 sub_004B2848(void* source);
extern "C" u32 sub_004E5250(Unk_Sized* self) {
    if (self->m_shift != 0) {
        return (sub_004B2848(self->m_source) + (1 << self->m_shift) - 1) >> self->m_shift;
    }
    return sub_004B2848(self->m_source);
}
