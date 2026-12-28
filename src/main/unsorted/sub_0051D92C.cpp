// file: src/main/unsorted/sub_0051D92C__0x0051D92C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;

//! 0x0051D92C sub_0051D92C
struct Unk_Target { u32 unk_0; u32 unk_4; u32 flags; };
struct Unk_TargetOwner { u8 pad_0[0x30]; Unk_Target* target; };
extern "C" u32 sub_0051B748(Unk_TargetOwner* self, u32 a, u32 b);
extern "C" u32 sub_0051D92C(Unk_TargetOwner* self, u32 a, u32 b) {
    Unk_Target* target = self->target;
    u32 result = 0;
    if (target->flags & 4) result = sub_0051B748(self, a, b);
    return result;
}
