// file: src/main/unsorted/f_DllFieldEventSkatePipe_00000D0C.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern u32 f_DllFieldEventSkatePipe_00000180(void* a0);                           // code.bin 0x4E41D8
extern void f_DllFieldEventSkatePipe_00000220(u32 id, u32 a1, s32 a2, u32 a3);    // code.bin 0x44FC88, a guess: starts a sound

struct Unk_WaterFlow {
    u8 unk_0[0x20];
    void* m_20;
    u8 unk_24[0xC];
    u32 m_30;
};

// when idle and the check passes, starts a sound and answers true
//! DllFieldEventSkatePipe:0x00000D0C f_DllFieldEventSkatePipe_00000D0C
bool f_DllFieldEventSkatePipe_00000D0C(Unk_WaterFlow* self) {
    bool result = false;
    if (self->m_30 == 0 && f_DllFieldEventSkatePipe_00000180(self->m_20)) {
        f_DllFieldEventSkatePipe_00000220(0xA0001, 0, -1, 0);
        result = true;
    }
    return result;
}
