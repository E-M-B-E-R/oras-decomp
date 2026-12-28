// file: src/main/unsorted/f_DllTradelist_0000B998__DllTradelist_0x0000B998.cpp
// The same code as DllTradelist:0x0000A0D0, for other callees and data; type and field names are guesses.
#include "types.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
//! DllTradelist:0x0000B998 f_DllTradelist_0000B998 set=fpreg
struct Unk_Shape {
    u8 unk_0[0x140];
    u32 flags;
};
struct Unk_Model3D {
    u8 unk_0[0x20];
    Unk_Shape* shape;
    u8 unk_24[0x204];
    Vec3 place;
    u8 unk_234[0x18];
    Vec3 scale;
    u8 unk_258[0xDF];
    bool moved;
    u8 unk_338[0xBD];
    bool shows;

    void Move(u8 on) { moved = on; }
    void SetPlace(f32 x, f32 y, f32 z) {
        Vec3 at;
        at.x = x;
        at.y = y;
        at.z = z;
        place = at;
        Move(true);
    }
    void SetScale(f32 x, f32 y, f32 z) {
        scale.x = x;
        scale.y = y;
        scale.z = z;
        Move(true);
    }
};
extern "C" void f_DllTradelist_00000670(Unk_Model3D* model);
extern "C" void f_DllTradelist_00000938(Unk_Model3D* model, f32 speed);
extern "C" void f_DllTradelist_00000680(Unk_Model3D* model, u32 a, u32 b);
extern "C" void f_DllTradelist_00000688(Unk_Model3D* model);
static void Show(Unk_Model3D* model, u8 on) {
    model->shows = on;
}
extern "C" void f_DllTradelist_0000B998(void* me, void* unused, Unk_Model3D* model) {
    f_DllTradelist_00000670(model);
    if (model->shape != 0) {
        model->shape->flags |= 0x10;
    }
    u16 on = 1;
    Show(model, on);
    f_DllTradelist_00000938(model, 1.0f);
    model->SetPlace(80.0f, -20.0f, -280.0f);
    f_DllTradelist_00000680(model, 0, 0);
    f_DllTradelist_00000688(model);
    model->SetScale(1.14f, 1.14f, 1.14f);
}
