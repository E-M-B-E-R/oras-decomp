// file: src/main/unsorted/f_DllHologramMail_00002BB4__DllHologramMail_0x00002BB4.cpp
// The same shape as DllHologramMail:0x0000CC2C with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void f_DllHologramMail_000003B8(void* a0, u32 a1, s32 a2);
}

//! DllHologramMail:0x00002BB4 f_DllHologramMail_00002BB4
struct Unk_View { u8 pad_0[0xA0]; void* unk_2C; };
extern "C" bool f_DllHologramMail_00002BB4(Unk_View* self) {
    if (self->unk_2C != 0) {
        f_DllHologramMail_000003B8(self->unk_2C, 0, -1);
    }
    return true;
}
