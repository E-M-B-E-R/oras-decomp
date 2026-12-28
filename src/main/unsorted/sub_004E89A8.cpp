// file: src/main/unsorted/sub_004E89A8__0x004E89A8.cpp
// The same shape as 0x004E897C with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x004E89A8 sub_004E89A8
struct WideSlot { void* m_item; u32 unk_4; };
struct WideSlots { u8 unk_0[0x4D4]; WideSlot m_slots[14]; };
extern "C" void* sub_004E89A8(const WideSlots* me, u32 index) {
    if (index < 14) {
        return me->m_slots[index].m_item;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
