// file: src/main/unsorted/sub_0032A0B0__0x0032A0B0.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x0032A0B0 sub_0032A0B0
struct ItemHolder { u8 unk_0[0x270]; void* m_items[4]; };
extern "C" const f32 data_005B0FDC[];
extern "C" void sub_0050C0A8(void* item, f32 value);
extern "C" void sub_0032A0B0(const ItemHolder* me, u32 index, u32 kind) {
    sub_0050C0A8(me->m_items[index], data_005B0FDC[kind]);
}
