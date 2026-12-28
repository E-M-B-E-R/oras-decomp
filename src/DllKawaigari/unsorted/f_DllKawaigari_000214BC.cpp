// file: src/main/unsorted/f_DllKawaigari_000214BC__DllKawaigari_0x000214BC.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllKawaigari:0x000214BC f_DllKawaigari_000214BC set=fpreg
extern "C" u32 f_DllKawaigari_000214BC(s32* values, s32 count) {
    if (count >= 2) {
        s32 last = values[0];
        s32 sum = values[1] + last;
        values[0] = sum / 2;
        s32 i;
        for (i = 2; i < count; i++) {
            sum += values[i];
            s32 now = values[i - 1];
            values[i - 1] = sum / 3;
            sum -= last;
            last = now;
        }
        values[i - 1] = sum / 2;
    }
    return 0;
}
