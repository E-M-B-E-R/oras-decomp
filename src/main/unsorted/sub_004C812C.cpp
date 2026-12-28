// file: src/main/unsorted/sub_004C812C__0x004C812C.cpp
// The same shape as 0x00117550 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C812C sub_004C812C
struct PointerSlots { u8 unk_0[0x18]; void* m_slots[3]; };
extern "C" void* sub_004C812C(const PointerSlots* me, u32 index) {
    if (index >= 3) {
        return 0;
    }
    return me->m_slots[index];
}
