// file: src/main/unsorted/sub_0034A6DC__0x0034A6DC.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! 0x0034A6DC sub_0034A6DC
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
    s8 shows;

    void Move(u8 on) { moved = on; }

    void SetScale(f32 x, f32 y, f32 z) {
        scale.x = x;
        scale.y = y;
        scale.z = z;
        Move(true);
    }
};
struct Unk_BoxModel {
    u8 unk_0[0x3D];
    s8 shows;
};
extern "C" void sub_00477048(Unk_Model3D* model);
extern "C" void sub_00476980(Unk_Model3D* model, f32 speed);
extern "C" void sub_0046FDF8(Unk_Model3D* model, u32 a, u32 b);
extern "C" void sub_004781C0(Unk_Model3D* model);
static void Show(Unk_Model3D* model, s8 on) {
    model->shows = on;
    sub_00476980(model, on ? 1.0f : 0.5f);
}
static void SetPlace(Unk_Model3D* model, f32 x, f32 y, f32 z) {
    Vec3* place = &model->place;
    place->x = x;
    place->y = y;
    place->z = z;
    model->Move(true);
}
extern "C" void sub_0034A6DC(Unk_BoxModel* me, void* unused, Unk_Model3D* model) {
    sub_00477048(model);
    if (model->shape != 0) {
        model->shape->flags |= 0x10;
    }
    Show(model, me->shows);
    SetPlace(model, 80.0f, -20.0f, -280.0f);
    sub_0046FDF8(model, 0, 0);
    sub_004781C0(model);
    model->SetScale(1.14f, 1.14f, 1.14f);
}
