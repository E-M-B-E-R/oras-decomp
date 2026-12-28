// file: src/main/unsorted/sub_003FE640__0x003FE640.cpp
// The same shape as 0x003FE5DC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003FE640 sub_003FE640
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Slots { u8 pad_0[0x44]; u32 unk_5C[6]; };
extern "C" u32 sub_003FE640(Unk_Slots* self, u32 at) {
    if (at >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    return self->unk_5C[at];
}
