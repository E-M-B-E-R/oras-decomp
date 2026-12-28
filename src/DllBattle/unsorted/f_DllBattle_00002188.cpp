// file: src/main/unsorted/f_DllBattle_00002188.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// fills a run of bytes: (destination, count, value); the veneer leads to code.bin 0x0015EBB0
void f_DllBattle_00000180(void* dst, u32 count, u32 value);

__packed struct Unk_BattleByteRec {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u16 m_5;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_A;
    u8 m_B[2];
};

//! DllBattle:0x00002188 f_DllBattle_00002188
Unk_BattleByteRec* f_DllBattle_00002188(Unk_BattleByteRec* self) {
    self->m_0 = 0;
    self->m_1 = 0;
    self->m_2 = 0;
    self->m_3 = 0;
    self->m_4 = 0x7F;
    self->m_7 = 0x40;
    self->m_8 = 0;
    self->m_9 = 0;
    self->m_A = 0;
    f_DllBattle_00000180(self->m_B, 2, 0xFFFFFFFF);
    self->m_5 = 0;
    return self;
}
