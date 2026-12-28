// file: src/main/unsorted/sub_00168D10__0x00168D10.cpp
// The same shape as 0x00168B5C with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void sub_00168E3C(void* pokemon);
void* sub_0016BC7C(void* pokemon, u32 part);
void sub_00168DCC(void* pokemon);
}

//! 0x00168D10 sub_00168D10
struct Unk_Part { u8 pad_0[0x34]; u32 unk_34_0 : 25; u32 unk_34_15 : 5; u32 unk_34_20 : 12; };
extern "C" void sub_00168D10(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC7C(pokemon, 1))->unk_34_15 = value;
    sub_00168DCC(pokemon);
}
