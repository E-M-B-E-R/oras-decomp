// file: src/main/unsorted/sub_0032F26C__0x0032F26C.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0032F26C sub_0032F26C
struct Unk_Envelope {
    u8 unk_0[0xC];
    f32 rate;
};
extern "C" void sub_0032F26C(Unk_Envelope* envelope, s32 value) {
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
