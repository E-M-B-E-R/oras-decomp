// file: src/main/unsorted/sub_004616D4__0x004616D4.cpp
// The same shape as 0x004615F8 with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0011F074(u32, u32, u32);
struct Unk_Order { u8 at[4]; };
u32 sub_004CF360(void* out, const void* from, u32 count);
}

//! 0x004616D4 sub_004616D4
struct Unk_Save { u8 pad_0[0x278]; u16 unk_234[0x11]; };
struct Unk_Access { Unk_Save* save; };
extern "C" u32 sub_004616D4(Unk_Access* self, u16* out) {
    if (self->save == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_004CF360(out, self->save->unk_234, 0x11);
}
