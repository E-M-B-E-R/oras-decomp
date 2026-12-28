// file: src/main/unsorted/sub_003E7AD8.cpp
#include "types.h"

u32 sub_00363334(u32, u32, u32, u32);
u32 sub_00361A10(u32, u32, u32, u32);

// guess: shop event state; +0x4 points at the owning call, whose +0x274 is a message window
//! 0x003E7AD8 sub_003E7AD8 set=fpreg
void sub_003E7AD8(u8 *a0)
{
    u8 *call = *(u8 **)(a0 + 4);
    sub_00363334(*(u32 *)(call + 0x274), 0, 7, 0);
    sub_00361A10(*(u32 *)(call + 0x274), 0, 0x65, 0);
    sub_00361A10(*(u32 *)(*(u8 **)(a0 + 4) + 0x274), 0, 0x71, 0);
}
