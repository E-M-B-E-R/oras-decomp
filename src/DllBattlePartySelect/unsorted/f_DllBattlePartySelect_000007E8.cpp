// file: src/main/unsorted/f_DllBattlePartySelect_000007E8__DllBattlePartySelect_0x000007E8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllBattlePartySelect:0x000007E8 f_DllBattlePartySelect_000007E8
struct Unk_PartySelectSave {
    u8 unk_0[0x3994];
    u8 m_flags[4];
};
struct Unk_PartySelectGame {
    Unk_PartySelectSave* m_save;
};
struct Unk_PartySelectView {
    u8 unk_0[0x8F];
    bool unk_8F;
};
struct Unk_PartySelectResult {
    u8 unk_0;
    bool unk_1;
};
struct Unk_PartySelectSystem {
    u32 unk_0;
    Unk_PartySelectView* m_view;
    u8 unk_8[0x18];
    Unk_PartySelectGame* m_game;
    Unk_PartySelectResult* m_result;
    u8 unk_28;
    bool m_end;
};
extern "C" u32 f_DllBattlePartySelect_00000220(void* flags, u32 index);
extern "C" void f_DllBattlePartySelect_00000210(Unk_PartySelectView* view, u32 a, u32 b, u32 c);
extern "C" void f_DllBattlePartySelect_00000190(Unk_PartySelectView* view, u32 on);
extern "C" void f_DllBattlePartySelect_000007E8(Unk_PartySelectSystem* self) {
    if (f_DllBattlePartySelect_00000220(self->m_game->m_save->m_flags, 3) != 0) {
        Unk_PartySelectView* view = self->m_view;
        f_DllBattlePartySelect_00000210(view, 1, 3, 31);
        view->unk_8F = false;
        return;
    }
    self->m_result->unk_1 = true;
    f_DllBattlePartySelect_00000190(self->m_view, 0);
    self->m_end = true;
    f_DllBattlePartySelect_00000190(self->m_view, 0);
}
