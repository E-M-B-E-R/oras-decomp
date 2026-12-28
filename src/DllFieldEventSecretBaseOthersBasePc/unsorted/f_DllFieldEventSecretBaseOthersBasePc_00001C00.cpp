// file: src/main/unsorted/f_DllFieldEventSecretBaseOthersBasePc_00001C00__DllFieldEventSecretBaseOthersBasePc_0x00001C00.cpp
// The same code as DllFieldEventSecretBaseMyBasePc:0x000060A0, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllFieldEventSecretBaseOthersBasePc:0x00001C00 f_DllFieldEventSecretBaseOthersBasePc_00001C00
struct Unk_Pc { u8 pad_0[0x18]; u32 unk_18; u32 unk_1C; u16 unk_20; u16 unk_22; };
extern "C" void f_DllFieldEventSecretBaseOthersBasePc_00001C00(Unk_Pc* self, u32 a, u32 b, u16 c, u16 d) {
    self->unk_18 = a;
    self->unk_1C = b;
    self->unk_20 = c;
    self->unk_22 = d;
}
