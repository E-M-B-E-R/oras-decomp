// file: src/main/unsorted/sub_00168B20__0x00168B20.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00168B20 sub_00168B20
struct Unk_Part { u8 pad_0[0x34]; u32 first : 5; u32 rest : 27; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC7C(void* pokemon, u32 part);
extern "C" void sub_00168B20(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_0016BC7C(pokemon, 1))->first = value;
    sub_00168DCC(pokemon);
}
