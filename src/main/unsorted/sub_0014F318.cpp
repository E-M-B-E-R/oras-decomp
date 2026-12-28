// file: src/main/unsorted/sub_0014F318__0x0014F318.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0014F318 sub_0014F318
struct Unk_Part { u8 pad_0[0xD]; u8 flag : 1; u8 rest : 7; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_0014F318(void* pokemon, bool value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_0016BC00(pokemon, 1))->flag = value;
    sub_00168DCC(pokemon);
}
