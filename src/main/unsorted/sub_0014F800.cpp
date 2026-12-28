// file: src/main/unsorted/sub_0014F800__0x0014F800.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0014F800 sub_0014F800
struct Unk_Part { u8 pad_0[0x15]; u8 unk_15_0 : 1; u8 unk_15_1 : 2; u8 unk_15_3 : 5; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_0014F800(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC00(pokemon, 1))->unk_15_1 = value;
    sub_00168DCC(pokemon);
}
