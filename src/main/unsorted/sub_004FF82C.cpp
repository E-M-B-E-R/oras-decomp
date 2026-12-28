// file: src/main/unsorted/sub_004FF82C__0x004FF82C.cpp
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

extern Unk_BssVec4f data_0062FBB8;
//! 0x004FF82C sub_004FF82C
void sub_004FF82C() {
    data_0062FBB8.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
