// file: src/main/unsorted/sub_0038A314__0x0038A314.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0038A314 sub_0038A314
struct Unk_State { u32 unk_0; u32 active; u32 unk_8; u32 value; };
struct Unk_StateOwner { u8 pad_0[0x4c]; Unk_State* state; };
extern "C" void sub_0038A314(Unk_StateOwner* self, u32 value) {
    Unk_State* state = self->state;
    if (state->active != 0) state->value = value;
}
