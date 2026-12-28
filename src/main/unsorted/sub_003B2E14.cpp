// file: src/main/unsorted/sub_003B2E14__0x003B2E14.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x003B2E14 sub_003B2E14
struct Unk_Part { u8 pad_0[0x34]; u32 unk_34_0 : 30; u32 unk_34_30 : 1; u32 unk_34_31 : 1; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void* sub_0016BC7C(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B2E14(void* pokemon, bool value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC7C(pokemon, 1))->unk_34_30 = value;
    sub_00168DCC(pokemon);
}
