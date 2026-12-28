// file: src/main/unsorted/sub_00117550__0x00117550.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x00117550 sub_00117550
struct PointerSlots { u8 unk_0[0x24]; void* m_slots[3]; };
extern "C" void* sub_00117550(const PointerSlots* me, u32 index) {
    if (index >= 3) {
        return 0;
    }
    return me->m_slots[index];
}
