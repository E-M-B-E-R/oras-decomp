// file: src/main/unsorted/f_DllFieldEventPlayer_00003700__DllFieldEventPlayer_0x00003700.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldEventPlayer:0x00003700 f_DllFieldEventPlayer_00003700 set=fpreg
struct Unk_RideEvent { u8 pad_0[0x1c]; u8 m_direction; u8 pad_1D[3]; void* m_player; };
extern "C" u32 f_DllFieldEventPlayer_000001D8(void*);
static inline void Turn(Unk_RideEvent* self, u32 found, u8 direction, u32 mask) {
    if ((found & ~mask) == 0) {
        self->m_direction = direction;
    } else {
        self->m_direction = 8;
    }
}
extern "C" void f_DllFieldEventPlayer_00003700(Unk_RideEvent* self, void* player, u8 direction, u32 mask) {
    self->m_player = player;
    Turn(self, f_DllFieldEventPlayer_000001D8(player), direction, mask);
}
