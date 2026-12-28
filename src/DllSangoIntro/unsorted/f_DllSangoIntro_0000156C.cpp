// file: src/main/unsorted/f_DllSangoIntro_0000156C__DllSangoIntro_0x0000156C.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllSangoIntro:0x0000156C f_DllSangoIntro_0000156C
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
void f_DllSangoIntro_000002B8(Unk_Owned*, u32, void*);
void f_DllSangoIntro_00000338(void*, Unk_Owned*);
void f_DllSangoIntro_00000340(void*);
void* f_DllSangoIntro_00000348(void*);
void f_DllSangoIntro_00000350(void*);
void f_DllSangoIntro_00000358(Unk_Owned*);
void f_DllSangoIntro_00000360(void*);
void f_DllSangoIntro_00000368(Unk_Owned*);
void f_DllSangoIntro_00000370(Unk_Owned*);
void f_DllSangoIntro_00000378(Unk_Owned*);
void f_DllSangoIntro_00000380(Unk_Owned*);
void f_DllSangoIntro_00000388(Unk_Owned*);
}
extern "C" void f_DllSangoIntro_0000156C(Unk_Intro* me) {
    f_DllSangoIntro_000002B8(me->renderer, 1, me->target);
    f_DllSangoIntro_00000338(me->renderer->scene, me->camera);
    if (me->camera != 0) {
        delete me->camera;
        me->camera = 0;
    }
    f_DllSangoIntro_00000340(me->system);
    if (me->system != 0) {
        f_DllSangoIntro_00000350(f_DllSangoIntro_00000348(me->system));
    }
    f_DllSangoIntro_00000358(me->renderer);
    f_DllSangoIntro_00000360(me->renderer->scene);
    f_DllSangoIntro_00000368(me->renderer);
    f_DllSangoIntro_00000370(me->renderer);
    f_DllSangoIntro_00000378(me->model);
    f_DllSangoIntro_00000380(me->model);
    if (me->model != 0) {
        delete me->model;
        me->model = 0;
    }
    f_DllSangoIntro_00000388(me->renderer);
    delete me->renderer;
}
