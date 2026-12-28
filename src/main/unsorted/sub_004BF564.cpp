// file: src/main/unsorted/sub_004BF564__0x004BF564.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x004BF564 sub_004BF564
struct Unk_Coefficients {
    s16 v[5];
};
extern "C" const Unk_Coefficients data_005BA314[];
extern "C" void sub_004BF564(void* self, u32 type, Unk_Coefficients* out, f32 value) {
    s32 index = static_cast<s32>(value * 96.0f);
    if (index > 96) {
        index = 96;
    } else if (index < 0) {
        index = 0;
    }
    *out = data_005BA314[index];
}
