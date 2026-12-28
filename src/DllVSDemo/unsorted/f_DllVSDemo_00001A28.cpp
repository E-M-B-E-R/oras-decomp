// file: src/main/unsorted/f_DllVSDemo_00001A28.cpp
#include "types.h"

// Sets two layers to opaque black; names and types are guesses.
struct Unk_Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

// import veneer to code.bin 0x00371478
void f_DllVSDemo_00000330(u32 layer, const Unk_Color4f* color);

//! DllVSDemo:0x00001A28 f_DllVSDemo_00001A28
void f_DllVSDemo_00001A28() {
    Unk_Color4f color;
    color.r = 0.0f;
    color.g = 0.0f;
    color.b = 0.0f;
    color.a = 1.0f;
    f_DllVSDemo_00000330(0, &color);
    f_DllVSDemo_00000330(1, &color);
}
