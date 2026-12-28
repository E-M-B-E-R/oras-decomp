// file: src/main/unsorted/sub_004E6EC0__0x004E6EC0.cpp
// The same code as 0x004E6E80, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004E6EC0 sub_004E6EC0
struct Unk_Sized { u8 pad_0[8]; u8 m_source[0x60]; u32 m_shift; };
extern "C" u32 sub_004B2878(void* source);
extern "C" u32 sub_004E6EC0(Unk_Sized* self) {
    if (self->m_shift != 0) {
        return (sub_004B2878(self->m_source) + (1 << self->m_shift) - 1) >> self->m_shift;
    }
    return sub_004B2878(self->m_source);
}
