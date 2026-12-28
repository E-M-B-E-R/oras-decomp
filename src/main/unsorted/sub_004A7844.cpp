// file: src/main/unsorted/sub_004A7844__0x004A7844.cpp
// The same code as 0x004A7818, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004A7844 sub_004A7844
struct Unk_Slot { u8 pad_0[8]; void* m_item; };
extern "C" void sub_0011F074(u32 a, u32 b, u32 c);
extern "C" void* sub_004A7844(Unk_Slot* self) {
    if (self->m_item == 0) {
        sub_0011F074(0, 0, 0);
    }
    return self->m_item;
}
