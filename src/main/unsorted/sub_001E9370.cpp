// file: src/main/unsorted/sub_001E9370__0x001E9370.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x001E9370 sub_001E9370
struct SixSlots { u8 unk_0[0x58]; void* m_slots[6]; };
extern "C" void* sub_001E9370(const SixSlots* me, s32 index) {
    if (index < 6) {
        return me->m_slots[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
