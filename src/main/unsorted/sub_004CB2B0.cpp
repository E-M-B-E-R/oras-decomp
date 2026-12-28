// file: src/main/unsorted/sub_004CB2B0__0x004CB2B0.cpp
// The same code as 0x004CB1C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004CB2B0 sub_004CB2B0
struct Unk_Model {
    u8 unk_0[0x90];
    void* unk_90;
};
extern "C" f32 sub_004CA2B4(void*, u32);
extern "C" f32 sub_004CB2B0(Unk_Model* self, u32 index) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA2B4(self->unk_90, index);
}
