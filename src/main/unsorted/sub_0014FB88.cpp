// file: src/main/unsorted/sub_0014FB88__0x0014FB88.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0014FB88 sub_0014FB88
struct Unk_Part { u8 pad_0[0x1A]; u16 moves[4]; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC7C(void* pokemon, u32 part);
extern "C" void sub_0014FB88(void* pokemon, u32 at, u32 value) {
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_0016BC7C(pokemon, 1))->moves[at] = value;
    sub_00168DCC(pokemon);
}
