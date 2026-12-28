// file: src/main/unsorted/sub_0045D834__0x0045D834.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
u32 sub_00120E24(void* self, u32 kind);
}

//! 0x0045D834 sub_0045D834
struct Unk_Self { u8 pad_0[0x18]; u8 unk_18; };
extern "C" u32 sub_0045D834(Unk_Self* self, u8* out) {
    if (sub_00120E24(self, 5) == 0) {
        return 0;
    }
    *out = self->unk_18;
    return 1;
}
