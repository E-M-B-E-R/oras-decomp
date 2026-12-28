// file: src/main/unsorted/sub_004CB1C8__0x004CB1C8.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! 0x004CB1C8 sub_004CB1C8
struct Unk_Model {
    u8 unk_0[0x90];
    void* unk_90;
};
extern "C" f32 sub_004CA38C(void*, u32);
extern "C" f32 sub_004CB1C8(Unk_Model* self, u32 index) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA38C(self->unk_90, index);
}
