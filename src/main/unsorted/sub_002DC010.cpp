// file: src/main/unsorted/sub_002DC010__0x002DC010.cpp
// The same code as DllField:0x00083DC8, for other callees and data; type and field names are guesses.
#include "types.h"

struct Vec3_83DC8 {
    f32 x;
    f32 y;
    f32 z;
};
//! 0x002DC010 sub_002DC010 set=fpreg
extern "C" Vec3_83DC8* sub_002DC010(Vec3_83DC8* out, const Vec3_83DC8* a, const Vec3_83DC8* b) {
    Vec3_83DC8 t;
    t.x = (a->y * b->z) - (a->z * b->y);
    t.y = (a->z * b->x) - (a->x * b->z);
    t.z = (a->x * b->y) - (a->y * b->x);
    out->x = t.x;
    out->y = t.y;
    out->z = t.z;
    return out;
}
