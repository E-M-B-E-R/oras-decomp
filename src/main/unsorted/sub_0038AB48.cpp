// file: src/main/unsorted/sub_0038AB48__0x0038AB48.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0038AB48 sub_0038AB48
struct Unk_State { u32 unk_0; u32 active; u32 unk_8[3]; u32 value; };
struct Unk_StateOwner { u8 pad_0[0x4c]; Unk_State* state; };
extern "C" void sub_0038AB48(Unk_StateOwner* self, u32 value) {
    Unk_State* state = self->state;
    if (state->active != 0) state->value = value;
}
