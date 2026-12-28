// file: src/main/unsorted/f_DllBattlePartySelect_00001204.cpp
#include "types.h"

void f_DllBattlePartySelect_00000330(u8 *);
u32 f_DllBattlePartySelect_00000338(u32);

// app::battle_party_select::ViewWork vf8
//! DllBattlePartySelect:0x00001204 f_DllBattlePartySelect_00001204
u32 f_DllBattlePartySelect_00001204(u8 *self)
{
    f_DllBattlePartySelect_00000330(self);
    return f_DllBattlePartySelect_00000338(*(u32 *)(self + 0x84));
}
