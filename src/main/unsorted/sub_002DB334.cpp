// file: src/main/unsorted/sub_002DB334__0x002DB334.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x002DB334 sub_002DB334
struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
static f32 Size(f32 x, f32 y, f32 z) {
    return x * x + y * y + z * z;
}
static f32 Over(f32 x) {
    return 1.0f / __sqrtf(x);
}
extern "C" void sub_002DB334(Unk_Vec3* to, const Unk_Vec3* v, const Unk_Vec3* other) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 size = Size(x, y, z);
    if (size == 0.0f) {
        *to = *other;
        return;
    }
    f32 k = Over(size);
    to->x = x * k;
    to->y = y * k;
    to->z = z * k;
}
