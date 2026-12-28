// file: src/main/unsorted/sub_004BFDFC__0x004BFDFC.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x004BFDFC sub_004BFDFC
struct Unk_Coefficients {
    s16 v[5];
};
extern "C" const Unk_Coefficients data_005BA6DE[];
extern "C" void sub_004BFDFC(void* self, u32 type, Unk_Coefficients* out, f32 value) {
    s32 index = static_cast<s32>((2.0f - value) * value * 121.0f);
    if (index > 121) {
        index = 121;
    } else if (index < 0) {
        index = 0;
    }
    *out = data_005BA6DE[index];
}
