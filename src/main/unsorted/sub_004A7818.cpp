// file: src/main/unsorted/sub_004A7818__0x004A7818.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004A7818 sub_004A7818
struct Unk_Slot { u8 pad_0[8]; void* m_item; };
extern "C" void sub_0011F074(u32 a, u32 b, u32 c);
extern "C" void* sub_004A7818(Unk_Slot* self) {
    if (self->m_item == 0) {
        sub_0011F074(0, 0, 0);
    }
    return self->m_item;
}
