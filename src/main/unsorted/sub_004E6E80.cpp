// file: src/main/unsorted/sub_004E6E80__0x004E6E80.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E6E80 sub_004E6E80
struct Unk_Sized { u8 pad_0[8]; u8 m_source[0x60]; u32 m_shift; };
extern "C" u32 sub_004B2848(void* source);
extern "C" u32 sub_004E6E80(Unk_Sized* self) {
    if (self->m_shift != 0) {
        return (sub_004B2848(self->m_source) + (1 << self->m_shift) - 1) >> self->m_shift;
    }
    return sub_004B2848(self->m_source);
}
