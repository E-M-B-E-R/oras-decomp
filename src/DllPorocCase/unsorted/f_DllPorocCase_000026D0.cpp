// file: src/main/unsorted/f_DllPorocCase_000026D0__DllPorocCase_0x000026D0.cpp
// The same shape as DllSangoIntro:0x0000156C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllPorocCase:0x000026D0 f_DllPorocCase_000026D0
class Unk_Owned {
public:
    virtual ~Unk_Owned();
    u8 unk_4[0x34];
    void* scene;
};
struct Unk_Intro {
    u8 unk_0[0xC];
    Unk_Owned* renderer;
    void* system;
    u8 unk_14[0x18];
    void* target;
    Unk_Owned* camera;
    u8 unk_34[0x80];
    Unk_Owned* model;
};
extern "C" {
void f_DllPorocCase_000003DC(Unk_Owned*, u32, void*);
void f_DllPorocCase_0000045C(void*, Unk_Owned*);
void f_DllPorocCase_00000464(void*);
void* f_DllPorocCase_0000046C(void*);
void f_DllPorocCase_00000184(void*);
void f_DllPorocCase_00000474(Unk_Owned*);
void f_DllPorocCase_0000047C(void*);
void f_DllPorocCase_00000484(Unk_Owned*);
void f_DllPorocCase_0000048C(Unk_Owned*);
void f_DllPorocCase_00000494(Unk_Owned*);
void f_DllPorocCase_0000049C(Unk_Owned*);
void f_DllPorocCase_000004A4(Unk_Owned*);
}
extern "C" void f_DllPorocCase_000026D0(Unk_Intro* me) {
    f_DllPorocCase_000003DC(me->renderer, 2, me->target);
    f_DllPorocCase_0000045C(me->renderer->scene, me->camera);
    if (me->camera != 0) {
        delete me->camera;
        me->camera = 0;
    }
    f_DllPorocCase_00000464(me->system);
    if (me->system != 0) {
        f_DllPorocCase_00000184(f_DllPorocCase_0000046C(me->system));
    }
    f_DllPorocCase_00000474(me->renderer);
    f_DllPorocCase_0000047C(me->renderer->scene);
    f_DllPorocCase_00000484(me->renderer);
    f_DllPorocCase_0000048C(me->renderer);
    f_DllPorocCase_00000494(me->model);
    f_DllPorocCase_0000049C(me->model);
    if (me->model != 0) {
        delete me->model;
        me->model = 0;
    }
    f_DllPorocCase_000004A4(me->renderer);
    delete me->renderer;
}
