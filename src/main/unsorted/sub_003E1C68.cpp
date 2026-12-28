// file: src/main/unsorted/sub_003E1C68.cpp
#include "types.h"

// Picks the next step by whether every given value is zero; names are guesses.
struct Unk_EventPssProclink {
    u8 pad_0[0x2c];
    u32 m_step;  // +0x2C
    u8 pad_30[0x2e];
    u8 m_5e;     // +0x5E
};

//! 0x003E1C68 sub_003E1C68
void sub_003E1C68(Unk_EventPssProclink* self, const u32* values, u32 count) {
    bool all_zero = true;
    for (u32 i = 0; i < count; i++) {
        if (values[i] != 0) {
            all_zero = false;
        }
    }
    if (all_zero) {
        self->m_step = 0x22;
    } else {
        self->m_5e = 8;
        self->m_step = 0x23;
    }
}
