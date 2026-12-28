// file: src/main/unsorted/sub_003E5DD8.cpp
#include "types.h"

u32 sub_00362AA4(u32, u32, u32, u32);
u32 sub_00361A10(u32, u32, u32, u32);
extern "C" u8 data_00587670[];

// guess: shop event state; +0x4 points at the owning call, whose +0x274 is a message window
//! 0x003E5DD8 sub_003E5DD8
void sub_003E5DD8(u8 *a0)
{
    u8 *call = *(u8 **)(a0 + 4);
    sub_00362AA4(*(u32 *)(call + 0x274), 0, 0x3c, (u32)data_00587670);
    sub_00361A10(*(u32 *)(call + 0x274), 0, 0x3e, 0);
}
