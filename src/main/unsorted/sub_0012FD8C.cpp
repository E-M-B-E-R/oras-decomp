// file: src/main/unsorted/sub_0012FD8C__0x0012FD8C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0012FD8C sub_0012FD8C
struct Unk_Part { u8 pad_0[0x15]; u8 unk_15_0 : 1; u8 unk_15_1 : 2; u8 unk_15_3 : 5; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" u32 sub_0012FD8C(void* pokemon) {
    sub_00168E3C(pokemon);
    u32 value = reinterpret_cast<Unk_Part*>(sub_0016BC00(pokemon, 0))->unk_15_1;
    sub_00168DCC(pokemon);
    return value;
}
