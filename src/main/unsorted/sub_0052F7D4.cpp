// file: src/main/unsorted/sub_0052F7D4__0x0052F7D4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x0052F7D4 sub_0052F7D4
struct Unk_State { u8 pad_0[6]; u8 m_6; u16 m_8; };
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0052F7D4(void* self, u32 a1, const Unk_State* state, u32 a3, u32 a4, void* message) {
    sub_001797E4(message, &state->m_6, sizeof(state->m_6));
    sub_001797E4(message, &state->m_8, sizeof(state->m_8));
}
