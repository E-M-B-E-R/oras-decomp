// file: src/main/unsorted/sub_0044CBAC__0x0044CBAC.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x0044CBAC sub_0044CBAC
struct Unk_System {
    u32 unk_0;
    void* m_player;
};
struct Unk_Root {
    u8 pad_0[0x10];
    Unk_System* m_system;
};
extern "C" Unk_Root data_005F4F88;
extern "C" void sub_00111E88(void*, u32, u32);
static void Play(Unk_System* system, u32 a0, u32 a1) {
    sub_00111E88(system->m_player, a0, a1);
}
extern "C" void sub_0044CBAC(u32 a0, u32 a1) {
    Play(data_005F4F88.m_system, a0, a1);
}
