// file: src/main/unsorted/sub_004CABFC__0x004CABFC.cpp
// The same code as 0x004CAA1C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004CABFC sub_004CABFC
struct Unk_Light {
    u8 unk_0[0x90];
    void* unk_90;
};
extern "C" f32 sub_004CA344(void*, u32);
extern "C" f32 sub_004CABFC(Unk_Light* self) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA344(self->unk_90, 0);
}
