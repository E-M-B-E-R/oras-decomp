// file: src/main/unsorted/f_DllBattlePartySelect_000011C8.cpp
#include "types.h"

void f_DllBattlePartySelect_00000320(u32, u32, u32);
u32 f_DllBattlePartySelect_00000328(u32, u32, u32);

// app::battle_party_select::ViewWork vf9
//! DllBattlePartySelect:0x000011C8 f_DllBattlePartySelect_000011C8
u32 f_DllBattlePartySelect_000011C8(u8 *self)
{
    f_DllBattlePartySelect_00000320(*(u32 *)(self + 0x5C), *(u32 *)(self + 0x58), 0);
    f_DllBattlePartySelect_00000320(*(u32 *)(self + 0x5C), *(u32 *)(self + 0x58), 1);
    return f_DllBattlePartySelect_00000328(*(u32 *)(self + 0x84), *(u32 *)(self + 0x58), 1);
}
