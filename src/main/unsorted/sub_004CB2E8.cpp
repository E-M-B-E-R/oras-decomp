// file: src/main/unsorted/sub_004CB2E8__0x004CB2E8.cpp
// The same code as 0x004CB1C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004CB2E8 sub_004CB2E8
struct Unk_Model {
    u8 unk_0[0x90];
    void* unk_90;
};
extern "C" f32 sub_004CA344(void*, u32);
extern "C" f32 sub_004CB2E8(Unk_Model* self, u32 index) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA344(self->unk_90, index);
}
