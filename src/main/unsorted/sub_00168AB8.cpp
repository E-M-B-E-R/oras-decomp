// file: src/main/unsorted/sub_00168AB8__0x00168AB8.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void sub_00168E3C(void* pokemon);
u8* sub_0016BC00(void* pokemon, u32 part);
void sub_00168DCC(void* pokemon);
}

//! 0x00168AB8 sub_00168AB8
struct Unk_Part { u8 pad_0[0x10]; u32 unk_10; };
extern "C" void sub_00168AB8(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_0016BC00(pokemon, 1))->unk_10 = value;
    sub_00168DCC(pokemon);
}
