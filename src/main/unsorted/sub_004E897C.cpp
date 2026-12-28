// file: src/main/unsorted/sub_004E897C__0x004E897C.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x004E897C sub_004E897C
struct WideSlot { void* m_item; u32 unk_4; };
struct WideSlots { u8 unk_0[0x4D8]; WideSlot m_slots[14]; };
extern "C" void* sub_004E897C(const WideSlots* me, u32 index) {
    if (index < 14) {
        return me->m_slots[index].m_item;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
