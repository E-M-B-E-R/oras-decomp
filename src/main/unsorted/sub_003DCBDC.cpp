// file: src/main/unsorted/sub_003DCBDC.cpp
#include "types.h"

// Shows the game-over message with the two values the message work answers;
// names and types are guesses.
u32 sub_0012FA94(void* work, u32 index);
void sub_0012ABCC(void* window, void* work, u32 a2, u32 a3, u32 a4, u32 a5);

struct Unk_GameOverMessage {
    u8 pad_0[0x2c];
    void* m_work;    // +0x2C
    u8 pad_30[4];
    void* m_window;  // +0x34
};

//! 0x003DCBDC sub_003DCBDC
void sub_003DCBDC(Unk_GameOverMessage* self) {
    u32 a = sub_0012FA94(self->m_work, 2);
    u32 b = sub_0012FA94(self->m_work, 0);
    sub_0012ABCC(self->m_window, self->m_work, 0, b, a, 0xFFFF);
}
