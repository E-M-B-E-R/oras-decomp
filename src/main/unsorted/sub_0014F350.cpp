// file: src/main/unsorted/sub_0014F350__0x0014F350.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0014F350 sub_0014F350
struct Unk_Part { u8 pad_0[0xD]; u8 unk_D_0 : 1; u8 unk_D_1 : 1; u8 unk_D_2 : 6; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_0014F350(void* pokemon, bool value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC00(pokemon, 1))->unk_D_1 = value;
    sub_00168DCC(pokemon);
}
