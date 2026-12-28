// file: src/main/unsorted/f_DllHologramMail_0000CC2C__DllHologramMail_0x0000CC2C.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void f_DllHologramMail_000003B8(void* a0, u32 a1, s32 a2);
}

//! DllHologramMail:0x0000CC2C f_DllHologramMail_0000CC2C
struct Unk_View { u8 pad_0[0x2C]; void* unk_2C; };
extern "C" bool f_DllHologramMail_0000CC2C(Unk_View* self) {
    if (self->unk_2C != 0) {
        f_DllHologramMail_000003B8(self->unk_2C, 0, -1);
    }
    return true;
}
