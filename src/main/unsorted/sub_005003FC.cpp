// file: src/main/unsorted/sub_005003FC__0x005003FC.cpp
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

extern Unk_BssVec4f data_0062FA40;
//! 0x005003FC sub_005003FC
void sub_005003FC() {
    data_0062FA40.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
