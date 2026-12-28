// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_000060A0__DllFieldEventSecretBaseMyBasePc_0x000060A0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! DllFieldEventSecretBaseMyBasePc:0x000060A0 f_DllFieldEventSecretBaseMyBasePc_000060A0
struct Unk_Pc { u8 pad_0[0x18]; u32 unk_18; u32 unk_1C; u16 unk_20; u16 unk_22; };
extern "C" void f_DllFieldEventSecretBaseMyBasePc_000060A0(Unk_Pc* self, u32 a, u32 b, u16 c, u16 d) {
    self->unk_18 = a;
    self->unk_1C = b;
    self->unk_20 = c;
    self->unk_22 = d;
}
