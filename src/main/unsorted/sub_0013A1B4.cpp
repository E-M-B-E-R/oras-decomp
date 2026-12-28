// file: src/main/unsorted/sub_0013A1B4__0x0013A1B4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0013A1B4 sub_0013A1B4
struct Unk_Part { u8 pad_0[0x34]; u32 unk_34_0 : 31; u32 unk_34_31 : 1; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void* sub_0016BC7C(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_0013A1B4(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC7C(pokemon, 1))->unk_34_31 = value;
    sub_00168DCC(pokemon);
}
