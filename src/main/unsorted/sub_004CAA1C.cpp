// file: src/main/unsorted/sub_004CAA1C__0x004CAA1C.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x004CAA1C sub_004CAA1C
struct Unk_Light {
    u8 unk_0[0x90];
    void* unk_90;
};
extern "C" f32 sub_004CA38C(void*, u32);
extern "C" f32 sub_004CAA1C(Unk_Light* self) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA38C(self->unk_90, 0);
}
