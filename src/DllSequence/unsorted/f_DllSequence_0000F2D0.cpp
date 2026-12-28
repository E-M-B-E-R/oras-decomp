// file: src/main/unsorted/f_DllSequence_0000F2D0__DllSequence_0x0000F2D0.cpp
// The same code as DllSequence:0x0000E270, for other callees and data; type and field names are guesses.
#include "types.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3& operator+=(const Vec3& b) {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
    Vec3& operator-=(const Vec3& b) {
        x -= b.x;
        y -= b.y;
        z -= b.z;
        return *this;
    }
    Vec3& operator*=(f32 n) {
        x *= n;
        y *= n;
        z *= n;
        return *this;
    }
    Vec3& operator/=(f32 n) {
        return *this *= 1.0f / n;
    }
};

inline Vec3 operator*(const Vec3& v, f32 n) {
    Vec3 result;
    result.x = v.x * n;
    result.y = v.y * n;
    result.z = v.z * n;
    return result;
}

inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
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

class Unk_Target {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void SetPlace(const Vec3* at);
    virtual void SetAim(const Vec3* at);
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void GetPlace(Vec3* at);
    u8 unk_4[0x224];
    Vec3 place;
};
struct Unk_Entry {
    Unk_Target* a;
    Unk_Target* b;
    Unk_Target* c;
    Unk_Target* d;
    Unk_Target* e;
    Unk_Target* f;
};
struct Unk_Sequence {
    u8 unk_0[0x10];
    Unk_Target* camera;
    u8 unk_14[0x2C4];
    s32 now;
};
struct Unk_Move {
    u8 unk_0[0xC];
    Unk_Sequence* sequence;
    Unk_Entry* entries;
    u8 unk_14[4];
    u32 index;
    s32 from;
    s32 to;
    u8 unk_24[8];
    Vec3 goal;
    Vec3 step;
    Vec3 start;
};
//! DllSequence:0x0000F2D0 f_DllSequence_0000F2D0 set=fpreg
extern "C" void f_DllSequence_0000F2D0(Unk_Move* me) {
    if (me->from != me->to) {
        Unk_Entry* const& entries = me->entries;
        u32 index = me->index;
        entries[index].b->GetPlace(&me->start);
        me->step = (me->goal - me->start) / static_cast<f32>(me->to - me->from);
    }
}
