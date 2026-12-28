// file: src/main/unsorted/sub_0045E2C4__0x0045E2C4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x0045E2C4 sub_0045E2C4
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Table { u8 pad_0[0x404]; u16 values[0x20]; };
extern "C" u16* sub_0045E2C4(Unk_Table* self, u32 index) {
    if (index >= 0x20) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return &self->values[index];
}
