// file: src/main/unsorted/f_DllTownmap_00004240__DllTownmap_0x00004240.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllTownmap:0x00004240 f_DllTownmap_00004240
struct Unk_View { u8 pad_0[0x7C]; bool m_shown; void* m_layout; };
extern "C" u32 f_DllTownmap_00000420(Unk_View* view);
extern "C" void f_DllTownmap_000005B8(void* layout, u32 a, u32 b);
extern "C" void f_DllTownmap_00004240(Unk_View* self) {
    if (self->m_shown) {
        f_DllTownmap_000005B8(self->m_layout, f_DllTownmap_00000420(self), 1);
    }
}
