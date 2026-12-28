// file: src/main/unsorted/f_DllField_00027D10__DllField_0x00027D10.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! DllField:0x00027D10 f_DllField_00027D10
struct Unk_Mode { u8 a; u8 kind; };
struct Unk_State {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u8 pad_24[0x40];
    u32 unk_64;
    u32 unk_68;
    u32 pad_6C;
    u32 unk_70;
    u32 unk_74;
    u8 pad_78[0x10];
    Unk_Mode mode;
    u8 pad_8A[2];
    u32 unk_8C;
    u32 unk_90;
    u32 unk_94;
    u8 pad_98[8];
    u8 unk_A0;
};
extern "C" void f_DllField_00027D10(Unk_State* state, u32 owner) {
    Unk_Mode& mode = state->mode;
    state->unk_0 = owner;
    state->unk_4 = 0;
    state->unk_8 = 0;
    state->unk_C = 0;
    state->unk_10 = 0;
    state->unk_14 = 0;
    state->unk_18 = 0;
    state->unk_1C = 0;
    state->unk_20 = 0;
    state->unk_64 = 0;
    state->unk_68 = 0;
    state->unk_70 = 0;
    state->unk_74 = 0;
    mode.a = 0;
    mode.kind = 2;
    state->unk_8C = 0;
    state->unk_90 = 0;
    state->unk_94 = 0;
    state->unk_A0 = 0;
}
