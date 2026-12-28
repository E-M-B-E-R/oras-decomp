// file: src/main/unsorted/sub_0051E250__0x0051E250.cpp
// The same shape as 0x0051D92C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0051E250 sub_0051E250
struct Unk_Target { u32 unk_0; u32 unk_4; u32 flags; };
struct Unk_TargetOwner { u8 pad_0[0x30]; Unk_Target* target; };
extern "C" u32 sub_0051B748(Unk_TargetOwner* self, u32 a, u32 b);
extern "C" u32 sub_0051E250(Unk_TargetOwner* self, u32 a, u32 b) {
    Unk_Target* target = self->target;
    u32 result = 0;
    if (target->flags & 131072) result = sub_0051B748(self, a, b);
    return result;
}
