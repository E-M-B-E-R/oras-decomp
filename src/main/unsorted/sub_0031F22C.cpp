// file: src/main/unsorted/sub_0031F22C__0x0031F22C.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x0031F22C sub_0031F22C
struct Unk_Vec3 { f32 x; f32 y; f32 z; };
static f32 Size(f32 x, f32 y, f32 z) { return x * x + y * y + z * z; }
static f32 Over(f32 x) { return 1.0f / __sqrtf(x); }
extern "C" bool sub_0031F22C(Unk_Vec3* to, const Unk_Vec3* v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 size = Size(x, y, z);
    if (size == 0.0f) {
        return false;
    }
    f32 k = Over(size);
    to->x = x * k;
    to->y = y * k;
    to->z = z * k;
    return true;
}
