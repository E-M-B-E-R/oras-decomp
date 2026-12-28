// file: src/main/unsorted/f_DllLiveCup_0000107C__DllLiveCup_0x0000107C.cpp
// The same shape as DllBattleMatch:0x00001818 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_MatchView {
    u8 pad_0[0x28];
    u32 unk_40[3];
    u32 m_frames;
    u8 pad_50[0xC];
    void* unk_5C;
    u8 pad_60[0x6C];
    void* m_back;
    u8 m_backShown;
};

void* f_DllLiveCup_00000258(Unk_MatchView* a);
bool f_DllLiveCup_00000298(void* a);
void f_DllLiveCup_000002A0(void* a);
void f_DllLiveCup_000002A8(Unk_MatchView* a);
void f_DllLiveCup_000002B0(void* a);
//! DllLiveCup:0x0000107C f_DllLiveCup_0000107C
void f_DllLiveCup_0000107C(Unk_MatchView* self) {
    if (self->m_back != 0 && !f_DllLiveCup_00000298(self->m_back) && self->m_backShown == 1) {
        f_DllLiveCup_000002A0(self->m_back);
    }
    f_DllLiveCup_000002A8(self);
    f_DllLiveCup_000002B0(f_DllLiveCup_00000258(self));
}
