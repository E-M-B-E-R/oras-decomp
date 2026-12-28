// file: src/main/unsorted/_ZN9xy_system8sequence16Command3DMoveAbs3vf8Ev__DllSequence_0x000057E0.cpp
#include "types.h"

// Class names are the game's; fields and other names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

inline Vec3 operator*(const Vec3& v, f32 n) {
    Vec3 result;
    result.x = v.x * n;
    result.y = v.y * n;
    result.z = v.z * n;
    return result;
}

inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}

inline Vec3 operator/(const Vec3& v, f32 n) {
    return v * (1.0f / n);
}


//! DllSequence:0x000057E0 _ZN9xy_system8sequence16Command3DMoveAbs3vf8Ev
extern "C" void f_DllSequence_00000350(u8 index, Vec3* place);
namespace xy_system {
namespace sequence {
class Command3DMoveAbs {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 pad_4[0x14];
    u32 index;
    s32 from;
    s32 to;
    u8 pad_24[8];
    Vec3 goal;
    Vec3 step;
    Vec3 start;
};
void Command3DMoveAbs::vf8() {
    if (from != to) {
        f_DllSequence_00000350(index, &start);
        step = (goal - start) / static_cast<f32>(to - from);
    }
}
}
}
