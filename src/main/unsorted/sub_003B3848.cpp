// file: src/main/unsorted/sub_003B3848__0x003B3848.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x003B3848 sub_003B3848
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_00176E84(void* pokemon, u32 part);
struct Unk_Part { u8 pad_0[0x30]; u16 unk_30; };
extern "C" void sub_003B3848(void* pokemon, u16 value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_00176E84(pokemon, 1))->unk_30 = value;
    sub_00168DCC(pokemon);
}
