// file: src/main/unsorted/sub_00168EF0__0x00168EF0.cpp
// The same shape as 0x00168AB8 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x8]; void* calls; };
extern "C" {
void sub_00168E3C(void* pokemon);
u8* sub_0016BC00(void* pokemon, u32 part);
void sub_00168DCC(void* pokemon);
}

//! 0x00168EF0 sub_00168EF0
struct Unk_Part { u8 pad_0[0x8]; u32 unk_10; };
extern "C" void sub_00168EF0(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Unk_Part*>(sub_0016BC00(pokemon, 1))->unk_10 = value;
    sub_00168DCC(pokemon);
}
