// file: src/main/unsorted/sub_00438194__0x00438194.cpp
// The same shape as 0x00437FD4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00438194 sub_00438194
struct Unk_Child { u8 pad_0[0x1B8]; u32 m_value; };
struct Unk_Owner { u8 pad_0[0x18]; Unk_Child* m_child; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_00438194(Unk_Owner* self) {
    if (self->m_child == 0) {
        sub_0014EA9C(0, 0, 0);
        if (self->m_child == 0) {
            return 0;
        }
    }
    return self->m_child->m_value;
}
