// file: src/main/unsorted/sub_004BF5B8__0x004BF5B8.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x004BF5B8 sub_004BF5B8
struct Unk_Coefficients {
    s16 v[5];
};
extern "C" const Unk_Coefficients data_005B9EB4[];
extern "C" void sub_004BF5B8(void* self, u32 type, Unk_Coefficients* out, f32 value) {
    s32 index = static_cast<s32>(value * 111.0f);
    if (index > 111) {
        index = 111;
    } else if (index < 0) {
        index = 0;
    }
    *out = data_005B9EB4[index];
}
