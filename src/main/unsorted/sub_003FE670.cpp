// file: src/main/unsorted/sub_003FE670__0x003FE670.cpp
// The same shape as 0x003FE60C with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
extern "C" {
void sub_0014EA9C(u32, u32, u32);
struct Unk_Order { u8 at[4]; };
}

//! 0x003FE670 sub_003FE670 set=fpreg
struct Unk_Slots { u8 pad_0[0x44]; u32 unk_5C[6]; };
extern "C" void sub_003FE670(Unk_Slots* self, u32 at, u32 value) {
    if (at >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    self->unk_5C[at] = value;
}
