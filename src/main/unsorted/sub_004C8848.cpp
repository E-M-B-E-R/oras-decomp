// file: src/main/unsorted/sub_004C8848__0x004C8848.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004C8848 sub_004C8848
struct Unk_Inner { u8 pad_0[0xC4]; u32 count; };
struct Unk_Outer { u8 pad_0[0x178]; Unk_Inner* inner; };
extern "C" bool sub_004C8848(const Unk_Outer* self) {
    if (self->inner->count != 0) {
        return false;
    }
    return true;
}
