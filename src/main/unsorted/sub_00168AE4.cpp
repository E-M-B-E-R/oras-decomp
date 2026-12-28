// file: src/main/unsorted/sub_00168AE4__0x00168AE4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00168AE4 sub_00168AE4
struct Unk_Part { u8 pad_0[0x2D]; u8 level : 7; u8 flag : 1; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168AE4(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_0016BCFC(pokemon, 1))->level = value;
    sub_00168DCC(pokemon);
}
