// file: src/main/unsorted/sub_001E9834__0x001E9834.cpp
// The same shape as 0x001E9370 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x001E9834 sub_001E9834
struct SixSlots { u8 unk_0[0x88]; void* m_slots[6]; };
extern "C" void* sub_001E9834(const SixSlots* me, s32 index) {
    if (index < 6) {
        return me->m_slots[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
