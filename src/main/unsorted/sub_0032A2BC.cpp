// file: src/main/unsorted/sub_0032A2BC__0x0032A2BC.cpp
// The same shape as 0x0032A0B0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0032A2BC sub_0032A2BC
struct ItemHolder { u8 unk_0[0x288]; void* m_items[4]; };
extern "C" const f32 data_005B0FDC[];
extern "C" void sub_0050C0A8(void* item, f32 value);
extern "C" void sub_0032A2BC(const ItemHolder* me, u32 index, u32 kind) {
    sub_0050C0A8(me->m_items[index], data_005B0FDC[kind]);
}
