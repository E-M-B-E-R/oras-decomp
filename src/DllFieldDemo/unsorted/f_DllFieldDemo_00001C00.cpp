// file: src/main/unsorted/f_DllFieldDemo_00001C00__DllFieldDemo_0x00001C00.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};
struct Unk_Save {
    u8 pad_0[0x1fde0];
    u32 unk_1FDE0;
};
struct Unk_SaveOwner {
    Unk_Save* unk_0;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* unk_1C;
};

//! DllFieldDemo:0x00001C00 f_DllFieldDemo_00001C00
class Unk_Owned {
public:
    virtual ~Unk_Owned();
    u8 unk_4[0x34];
    void* scene;
};
struct Unk_Demo {
    u8 unk_0[0xC];
    Unk_Owned* renderer;
    void* system;
    u8 unk_14[0x18];
    void* target;
    Unk_Owned* camera;
    u8 unk_34[0x80];
    Unk_Owned* model;
    void* effects;
};
extern "C" {
void f_DllFieldDemo_00000450(Unk_Owned*, u32, void*);
void f_DllFieldDemo_000004E8(void*);
void* f_DllFieldDemo_000004F0(void*);
void f_DllFieldDemo_000001B8(void*);
void f_DllFieldDemo_000004F8(void*, Unk_Owned*);
void f_DllFieldDemo_00000500(void*);
void* f_DllFieldDemo_00000508(void*);
void f_DllFieldDemo_00000510(Unk_Owned*);
void f_DllFieldDemo_00000518(void*);
void f_DllFieldDemo_00000520(Unk_Owned*);
void f_DllFieldDemo_00000528(Unk_Owned*);
void f_DllFieldDemo_00000530(Unk_Owned*);
void f_DllFieldDemo_00000538(Unk_Owned*);
void f_DllFieldDemo_00000540(Unk_Owned*);
}
extern "C" void f_DllFieldDemo_00001C00(Unk_Demo* me) {
    f_DllFieldDemo_00000450(me->renderer, 1, me->target);
    f_DllFieldDemo_000004E8(me->effects);
    if (me->effects != 0) {
        f_DllFieldDemo_000001B8(f_DllFieldDemo_000004F0(me->effects));
    }
    f_DllFieldDemo_000004F8(me->renderer->scene, me->camera);
    if (me->camera != 0) {
        delete me->camera;
        me->camera = 0;
    }
    f_DllFieldDemo_00000500(me->system);
    if (me->system != 0) {
        f_DllFieldDemo_000001B8(f_DllFieldDemo_00000508(me->system));
    }
    f_DllFieldDemo_00000510(me->renderer);
    f_DllFieldDemo_00000518(me->renderer->scene);
    f_DllFieldDemo_00000520(me->renderer);
    f_DllFieldDemo_00000528(me->renderer);
    f_DllFieldDemo_00000530(me->model);
    f_DllFieldDemo_00000538(me->model);
    if (me->model != 0) {
        delete me->model;
        me->model = 0;
    }
    f_DllFieldDemo_00000540(me->renderer);
    delete me->renderer;
}
