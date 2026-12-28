// file: src/main/unsorted/sub_004618CC__0x004618CC.cpp
// The same shape as 0x00461690 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0011F074(u32, u32, u32);
struct Unk_Order { u8 at[4]; };
u32 sub_004CF360(void* out, const void* from, u32 count);
}

//! 0x004618CC sub_004618CC
struct Unk_Save { u8 pad_0[0x2DE]; u16 unk_29A[0x11]; };
struct Unk_Access { Unk_Save* save; };
extern "C" u32 sub_004618CC(Unk_Access* self, u16* out) {
    if (self->save == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_004CF360(out, self->save->unk_29A, 0x11);
}
