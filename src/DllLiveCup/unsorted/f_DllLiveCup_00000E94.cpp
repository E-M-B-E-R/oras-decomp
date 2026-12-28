// file: src/main/unsorted/f_DllLiveCup_00000E94__DllLiveCup_0x00000E94.cpp
// The same shape as DllBattleMatch:0x00001608 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_MatchView {
    u8 pad_0[0x40];
    u32 unk_40[3];
    u32 m_frames;
    u8 pad_50[0xC];
    void* unk_5C;
    u8 pad_60[0x54];
    void* m_back;
    u8 m_backShown;
};

void* f_DllLiveCup_00000210(Unk_MatchView* a);
void f_DllLiveCup_00000250(void* a, void* b, u32 c);
void* f_DllLiveCup_00000258(Unk_MatchView* a);
void f_DllLiveCup_00000260(void* a, u32 b);
void f_DllLiveCup_00000268(void* a, u32 b);
//! DllLiveCup:0x00000E94 f_DllLiveCup_00000E94
void f_DllLiveCup_00000E94(Unk_MatchView* self) {
    f_DllLiveCup_00000250(self->unk_5C, f_DllLiveCup_00000210(self), 0);
    f_DllLiveCup_00000250(self->unk_5C, f_DllLiveCup_00000210(self), 1);
    f_DllLiveCup_00000260(f_DllLiveCup_00000258(self), 1);
    if (self->m_back != 0 && self->m_backShown == 1) {
        f_DllLiveCup_00000268(self->m_back, 1);
    }
}
