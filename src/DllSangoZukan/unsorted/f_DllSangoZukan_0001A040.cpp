// file: src/main/unsorted/f_DllSangoZukan_0001A040__DllSangoZukan_0x0001A040.cpp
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
Z_Pane* f_DllSangoZukan_000002E0(void* layout, u32 pane);
void* f_DllSangoZukan_00000AA0(void* layout, u32 pane);
void* f_DllSangoZukan_000005D8(void* loader, Z_Textures* textures);
void f_DllSangoZukan_00000640(Z_TextureInfo* info, void* textures, u32 index);
void f_DllSangoZukan_00018F08(void* pane, u32 slot, Z_TextureInfo* info);
}

struct Z_IconScreen {
    u8 pad_0[0x18];
    void* loader;
    Z_Layout* layout;
};

//! DllSangoZukan:0x0001A040 f_DllSangoZukan_0001A040 set=fpreg
static inline void SetIcon(Z_IconScreen* me, void* pane, u32 slot, u32 index) {
    Z_TextureInfo info;
    f_DllSangoZukan_00000640(&info, f_DllSangoZukan_000005D8(me->loader, me->layout->textures), index);
    f_DllSangoZukan_00018F08(pane, slot, &info);
}

extern "C" void f_DllSangoZukan_0001A040(Z_IconScreen* me, void* layout, u32 id, u32 slot, u32 kind) {
    void* pane = f_DllSangoZukan_00000AA0(layout, id);
    switch (kind) {
    case 0:
        f_DllSangoZukan_000002E0(layout, id)->SetVisible(true);
        SetIcon(me, pane, slot, 0xD);
        break;
    case 1:
        f_DllSangoZukan_000002E0(layout, id)->SetVisible(true);
        SetIcon(me, pane, slot, 0xE);
        break;
    default:
        f_DllSangoZukan_000002E0(layout, id)->SetVisible(false);
        break;
    }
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
