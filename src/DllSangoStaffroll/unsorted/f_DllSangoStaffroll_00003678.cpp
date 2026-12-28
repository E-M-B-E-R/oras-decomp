// file: src/main/unsorted/f_DllSangoStaffroll_00003678__DllSangoStaffroll_0x00003678.cpp
// The same code as DllSangoIntro:0x0000156C, for other callees and data; type and field names are guesses.
#include "types.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllSangoStaffroll:0x00003678 f_DllSangoStaffroll_00003678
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
void f_DllSangoStaffroll_000002E0(Unk_Owned*, u32, void*);
void f_DllSangoStaffroll_00000570(void*, Unk_Owned*);
void f_DllSangoStaffroll_00000578(void*);
void* f_DllSangoStaffroll_00000580(void*);
void f_DllSangoStaffroll_00000428(void*);
void f_DllSangoStaffroll_00000588(Unk_Owned*);
void f_DllSangoStaffroll_00000590(void*);
void f_DllSangoStaffroll_00000598(Unk_Owned*);
void f_DllSangoStaffroll_000005A0(Unk_Owned*);
void f_DllSangoStaffroll_000005A8(Unk_Owned*);
void f_DllSangoStaffroll_000005B0(Unk_Owned*);
void f_DllSangoStaffroll_000005B8(Unk_Owned*);
}
extern "C" void f_DllSangoStaffroll_00003678(Unk_Intro* me) {
    f_DllSangoStaffroll_000002E0(me->renderer, 1, me->target);
    f_DllSangoStaffroll_00000570(me->renderer->scene, me->camera);
    if (me->camera != 0) {
        delete me->camera;
        me->camera = 0;
    }
    f_DllSangoStaffroll_00000578(me->system);
    if (me->system != 0) {
        f_DllSangoStaffroll_00000428(f_DllSangoStaffroll_00000580(me->system));
    }
    f_DllSangoStaffroll_00000588(me->renderer);
    f_DllSangoStaffroll_00000590(me->renderer->scene);
    f_DllSangoStaffroll_00000598(me->renderer);
    f_DllSangoStaffroll_000005A0(me->renderer);
    f_DllSangoStaffroll_000005A8(me->model);
    f_DllSangoStaffroll_000005B0(me->model);
    if (me->model != 0) {
        delete me->model;
        me->model = 0;
    }
    f_DllSangoStaffroll_000005B8(me->renderer);
    delete me->renderer;
}
