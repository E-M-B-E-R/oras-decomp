// file: src/main/unsorted/sub_001E98B8__0x001E98B8.cpp
// The same shape as 0x001E9370 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x001E98B8 sub_001E98B8
struct SixSlots { u8 unk_0[0x10]; void* m_slots[6]; };
extern "C" void* sub_001E98B8(const SixSlots* me, s32 index) {
    if (index < 6) {
        return me->m_slots[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
