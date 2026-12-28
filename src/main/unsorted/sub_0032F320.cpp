// file: src/main/unsorted/sub_0032F320__0x0032F320.cpp
// The same shape as 0x0032F26C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0032F320 sub_0032F320
struct Unk_Envelope {
    u8 unk_0[0x8];
    f32 rate;
};
extern "C" void sub_0032F320(Unk_Envelope* envelope, s32 value) {
    f32 rate;
    if (value == 127) {
        rate = 65535.0f;
    } else if (value == 126) {
        rate = 24.0f;
    } else if (value < 50) {
        rate = (f32)(value * 2 + 1) / 128.0f / 5.0f;
    } else {
        rate = 60.0f / (f32)(126 - value) / 5.0f;
    }
    envelope->rate = rate;
}
