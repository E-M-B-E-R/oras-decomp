// file: src/main/unsorted/sub_0052FA08__0x0052FA08.cpp
// The same code as 0x0052F998, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052FA08 sub_0052FA08
struct Unk_State { u8 pad_0[6]; u8 m_6; u32 m_8; };
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0052FA08(void* self, u32 a1, const Unk_State* state, u32 a3, u32 a4, void* message) {
    sub_001797E4(message, &state->m_6, sizeof(state->m_6));
    sub_001797E4(message, &state->m_8, sizeof(state->m_8));
}
