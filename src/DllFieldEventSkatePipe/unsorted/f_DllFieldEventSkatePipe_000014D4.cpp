// file: src/main/unsorted/f_DllFieldEventSkatePipe_000014D4__DllFieldEventSkatePipe_0x000014D4.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllFieldEventSkatePipe:0x000014D4 f_DllFieldEventSkatePipe_000014D4
struct Unk_SteppingStone {
    u8 unk_0[0x20];
    void* m_player;
    u8 unk_24[0xC];
    u8 m_direction;
    u16 m_count;
};
extern "C" u32 f_DllFieldEventSkatePipe_00000180(void* player);
extern "C" u32 f_DllFieldEventSkatePipe_00000188(void* player);
extern "C" void f_DllFieldEventSkatePipe_000002F8(void* player, u32 flag);
extern "C" void f_DllFieldEventSkatePipe_00000300(void* player, u32 flag);
extern "C" void f_DllFieldEventSkatePipe_00000308(void* player, u32 direction);
extern "C" void f_DllFieldEventSkatePipe_00000310(void* player, u32 flag);
extern "C" void f_DllFieldEventSkatePipe_00000318(void* player, u32 motion, u32 direction);
extern "C" u32 f_DllFieldEventSkatePipe_000014D4(Unk_SteppingStone* self) {
    if (f_DllFieldEventSkatePipe_00000180(self->m_player) == 0) {
        return 0;
    }
    f_DllFieldEventSkatePipe_00000308(self->m_player, self->m_direction);
    f_DllFieldEventSkatePipe_00000310(self->m_player, 0x800);
    f_DllFieldEventSkatePipe_000002F8(self->m_player, 0x800);
    f_DllFieldEventSkatePipe_00000300(self->m_player, 0);
    f_DllFieldEventSkatePipe_00000310(self->m_player, 0x800);
    f_DllFieldEventSkatePipe_00000318(self->m_player, 0x62, f_DllFieldEventSkatePipe_00000188(self->m_player));
    self->m_count++;
    return 1;
}
