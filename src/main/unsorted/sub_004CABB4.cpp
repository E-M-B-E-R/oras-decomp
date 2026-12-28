// file: src/main/unsorted/sub_004CABB4__0x004CABB4.cpp
// The same code as 0x004CAA1C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004CABB4 sub_004CABB4
struct Unk_Light {
    u8 unk_0[0x90];
    void* unk_90;
};
extern "C" f32 sub_004CA2FC(void*, u32);
extern "C" f32 sub_004CABB4(Unk_Light* self) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA2FC(self->unk_90, 0);
}
