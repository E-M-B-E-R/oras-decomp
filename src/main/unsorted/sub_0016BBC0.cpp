// file: src/main/unsorted/sub_0016BBC0__0x0016BBC0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0016BBC0 sub_0016BBC0
struct Unk_Part { u8 pad_0[0x34]; u32 flags; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC7C(void* pokemon, u32 part);
extern "C" u32 sub_0016BBC0(void* pokemon) {
    sub_00168E3C(pokemon);
    u32 value = reinterpret_cast<Unk_Part*>(sub_0016BC7C(pokemon, 0))->flags & 0x1F;
    sub_00168DCC(pokemon);
    return value;
}
