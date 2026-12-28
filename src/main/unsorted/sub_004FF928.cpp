// file: src/main/unsorted/sub_004FF928__0x004FF928.cpp
// The same code as DllBackGround:0x00004640, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_BssVec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 a, f32 b, f32 c, f32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern Unk_BssVec4f data_00630AE0;
//! 0x004FF928 sub_004FF928
void sub_004FF928() {
    data_00630AE0.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
