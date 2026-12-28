// file: src/main/unsorted/sub_0014F388__0x0014F388.cpp
// The same shape as 0x0014F350 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0014F388 sub_0014F388
struct Unk_Part { u8 pad_0[0xD]; u8 unk_D_0 : 2; u8 unk_D_1 : 1; u8 unk_D_2 : 6; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_0014F388(void* pokemon, bool value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC00(pokemon, 1))->unk_D_1 = value;
    sub_00168DCC(pokemon);
}
