// file: src/main/unsorted/sub_0048D054__0x0048D054.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0048D054 sub_0048D054
class Unk_Owned { public: virtual ~Unk_Owned(); };
struct Unk_Holder { u32 unk_0; Unk_Owned* m_4; Unk_Owned* m_8; };
extern "C" void* sub_0014E380();
extern "C" void* sub_00117514(void* system);
extern "C" void sub_0010AA20(void* target, u32 kind, f32 r, f32 g, f32 b, f32 a);
extern "C" void sub_0048D054(Unk_Holder* self) {
    if (self->m_8 != 0) {
        delete self->m_8;
        self->m_8 = 0;
    }
    if (self->m_4 != 0) {
        delete self->m_4;
        self->m_4 = 0;
    }
    sub_0010AA20(sub_00117514(sub_0014E380()), 0, 0.0f, 0.0f, 0.0f, 1.0f);
}
