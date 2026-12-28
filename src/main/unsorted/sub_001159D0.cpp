// file: src/main/unsorted/sub_001159D0__0x001159D0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001159D0 sub_001159D0
struct Unk_Self { u8 pad_0[0x18]; u8 unk_18; };
extern "C" u32 sub_00120E24(void* self, u32 kind);
extern "C" void sub_00120E94(void* self);
extern "C" u32 sub_001159D0(Unk_Self* self, u8* out) {
    if (sub_00120E24(self, 6) == 0) {
        return 0;
    }
    sub_00120E94(self);
    *out = self->unk_18;
    return 1;
}
