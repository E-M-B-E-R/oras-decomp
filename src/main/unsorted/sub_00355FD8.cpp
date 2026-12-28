// file: src/main/unsorted/sub_00355FD8__0x00355FD8.cpp
// The same shape as 0x0034DA10 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00355FD8 sub_00355FD8
struct Unk_Owner { u8 pad_0[4]; void* m_child; };
extern "C" void sub_0013899C(void* child);
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00355FD8(Unk_Owner* self) {
    if (self->m_child != 0) {
        sub_0013899C(self->m_child);
    }
    if (self->m_child == 0) {
        sub_0014EA9C(0, 0, 0);
    }
}
