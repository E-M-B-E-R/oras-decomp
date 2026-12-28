// file: src/main/unsorted/sub_004E9298__0x004E9298.cpp
// The same shape as 0x004E919C with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0011F074(u32, u32, u32);
struct Unk_Order { u8 at[4]; };
u32 sub_003A5F00(void* out, const void* from);
}

//! 0x004E9298 sub_004E9298
struct Unk_Save { u8 pad_0[0x29A]; u16 unk_21A[0x11]; };
struct Unk_Access { Unk_Save* save; };
extern "C" u32 sub_004E9298(Unk_Access* self, void* out) {
    if (self->save == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_003A5F00(out, self->save->unk_21A);
}
