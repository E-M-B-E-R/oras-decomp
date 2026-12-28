// file: src/main/unsorted/sub_004C008C__0x004C008C.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x004C008C sub_004C008C
struct Unk_Coefficients {
    s16 v[5];
};
extern "C" const Unk_Coefficients data_005BABA2[];
extern "C" void sub_004C008C(void* self, u32 type, Unk_Coefficients* out, f32 value) {
    s32 index = static_cast<s32>((2.0f - value) * value * 92.0f);
    if (index > 0x5c) {
        index = 0x5c;
    } else if (index < 0) {
        index = 0;
    }
    *out = data_005BABA2[index];
}
