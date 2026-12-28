// file: src/main/unsorted/sub_00500860__0x00500860.cpp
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

extern Unk_BssVec4f data_00630314;
//! 0x00500860 sub_00500860
void sub_00500860() {
    data_00630314.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
