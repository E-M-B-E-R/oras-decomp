// file: src/main/unsorted/sub_003FE5DC__0x003FE5DC.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x003FE5DC sub_003FE5DC
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Slots { u8 pad_0[0x5C]; u32 unk_5C[6]; };
extern "C" u32 sub_003FE5DC(Unk_Slots* self, u32 at) {
    if (at >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    return self->unk_5C[at];
}
