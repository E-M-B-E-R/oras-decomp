// file: src/main/unsorted/f_DllSangoZukan_0001F700__DllSangoZukan_0x0001F700.cpp
#include "types.h"

// Parts of the Pokedex screens. All names are guesses.

struct Z_Pane {
    u8 pad_0[0xB7];
    u8 flags;

    void SetVisible(bool visible) { flags = (flags & 0xFE) | visible; }
    bool IsVisible() const { return flags & 1; }
};

struct Z_TextureInfo {
    u32 words[5];
};

struct Z_Textures;

struct Z_Layout {
    u8 pad_0[0x30];
    Z_Textures* textures;
};

extern "C" {
void* f_DllSangoZukan_000004E0(void* a);
void* f_DllSangoZukan_000004E8(void* a, u32 b);
u32 f_DllSangoZukan_000004F0(void* a, void* b);
void f_DllSangoZukan_00000500(void* a, void* b, u32 c, u32 d, u32 e);
void f_DllSangoZukan_00000CB0(void* a);
void f_DllSangoZukan_000004F8(void* a, f32 frame);
}


struct Z_InfoOwner {
    u8 pad_0[8];
    void* renderer;
    u8 pad_C[0x40];
    u32 mode;
    u8 pad_50[4];
    bool found;
    bool skipped;
};

struct Z_InfoModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Draw(void* renderer, u32 a);
};

struct Z_InfoMotion {
    u8 pad_0[0x18];
    void* target;
    u8 pad_1C[0x10];
    f32 frame;
};

struct Z_Step {
    u32 kind;
    u32 step;
};

struct Z_Info {
    void* vtable;
    u8 step;
    u8 pad_5[0x13];
    Z_InfoOwner* owner;
    u8 pad_1C[0x18];
    void* lower;
    u8 pad_38[4];
    void* upper;
    Z_Pane* lower_pane;
    u8 pad_44[4];
    Z_Pane* upper_pane;
    u8 pad_4C[0x5FC];
    void* unk_648;
    u8 pad_64C[0x10];
    u32 state;
    Z_Step unk_660;
    u8 pad_668[0xC];
    Z_Step unk_674;
    u32 unk_67C;
    u8 pad_680[0x18];
    Z_InfoModel* model;
    u8 pad_69C[0x10];
    Z_InfoMotion* motion;
};

//! DllSangoZukan:0x0001F700 f_DllSangoZukan_0001F700
extern "C" void f_DllSangoZukan_0001F700(Z_Info* me) {
    void* targets = f_DllSangoZukan_000004E0(me->owner->renderer);
    u32 left = f_DllSangoZukan_000004F0(targets, f_DllSangoZukan_000004E8(me->owner->renderer, 0));
    u32 right = f_DllSangoZukan_000004F0(targets, f_DllSangoZukan_000004E8(me->owner->renderer, 2));
    u32 bottom = f_DllSangoZukan_000004F0(targets, f_DllSangoZukan_000004E8(me->owner->renderer, 1));
    if (me->upper != 0 && me->upper_pane->IsVisible()) {
        f_DllSangoZukan_00000500(me->upper, me->owner->renderer, 1, bottom, 0);
    }
    if (me->lower != 0 && me->lower_pane->IsVisible()) {
        f_DllSangoZukan_00000500(me->lower, me->owner->renderer, 0, left, right);
    }
    if (me->unk_648 != 0) {
        f_DllSangoZukan_00000CB0(me->unk_648);
    }
    if (me->step == 5 && me->model != 0) {
        me->model->Draw(me->owner->renderer, 0);
    }
    Z_InfoMotion* motion = me->motion;
    if (motion != 0 && motion->target != 0) {
        f_DllSangoZukan_000004F8(motion->target, motion->frame);
    }
}
