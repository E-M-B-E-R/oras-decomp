// file: src/main/unsorted/sub_004C00F0__0x004C00F0.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x004C00F0 sub_004C00F0
struct Unk_Coefficients {
    s16 v[5];
};
extern "C" const Unk_Coefficients data_005BAF44[];
extern "C" void sub_004C00F0(void* self, u32 type, Unk_Coefficients* out, f32 value) {
    s32 index = static_cast<s32>((2.0f - value) * value * 92.0f);
    if (index > 92) {
        index = 92;
    } else if (index < 0) {
        index = 0;
    }
    *out = data_005BAF44[index];
}
