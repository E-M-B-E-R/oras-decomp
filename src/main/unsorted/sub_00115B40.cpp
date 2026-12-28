// file: src/main/unsorted/sub_00115B40__0x00115B40.cpp
// The same shape as 0x001159D0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00115B40 sub_00115B40
struct Unk_Self { u8 pad_0[0x18]; u8 unk_18; };
extern "C" u32 sub_00120E24(void* self, u32 kind);
extern "C" void sub_00120E94(void* self);
extern "C" u32 sub_00115B40(Unk_Self* self, u8* out) {
    if (sub_00120E24(self, 4) == 0) {
        return 0;
    }
    sub_00120E94(self);
    *out = self->unk_18;
    return 1;
}
