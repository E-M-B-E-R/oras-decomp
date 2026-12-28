// file: src/main/unsorted/sub_0052F764__0x0052F764.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! 0x0052F764 sub_0052F764
struct Unk_State { u8 pad_0[6]; u8 m_6; u8 m_7; };
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0052F764(void* self, u32 a1, const Unk_State* state, u32 a3, u32 a4, void* message) {
    sub_001797E4(message, &state->m_6, sizeof(state->m_6));
    sub_001797E4(message, &state->m_7, sizeof(state->m_7));
}
