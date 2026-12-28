// file: src/main/unsorted/sub_004CBA34__0x004CBA34.cpp
// The same shape as 0x004CAA1C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004CBA34 sub_004CBA34
struct Unk_Light {
    u8 unk_0[0x8C];
    void* unk_90;
};
extern "C" f32 sub_004CA38C(void*, u32);
extern "C" f32 sub_004CBA34(Unk_Light* self) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA38C(self->unk_90, 0);
}
