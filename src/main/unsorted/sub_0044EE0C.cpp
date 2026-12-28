// file: src/main/unsorted/sub_0044EE0C__0x0044EE0C.cpp
// The same code as 0x0044CBAC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0044EE0C sub_0044EE0C
struct Unk_System {
    u32 unk_0;
    void* m_player;
};
struct Unk_Root {
    u8 pad_0[0x10];
    Unk_System* m_system;
};
extern "C" Unk_Root data_005F4F88;
extern "C" void sub_003A5418(void*, u32, u32);
static void Play(Unk_System* system, u32 a0, u32 a1) {
    sub_003A5418(system->m_player, a0, a1);
}
extern "C" void sub_0044EE0C(u32 a0, u32 a1) {
    Play(data_005F4F88.m_system, a0, a1);
}
