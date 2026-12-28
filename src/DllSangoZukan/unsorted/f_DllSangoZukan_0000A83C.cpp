// file: src/main/unsorted/f_DllSangoZukan_0000A83C__DllSangoZukan_0x0000A83C.cpp
#include "types.h"
#include "Unk_Vector3.h"

// Resources of the Pokedex screens. All names are guesses.

struct Z_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* GetAllocator();
};

extern "C" void* f_DllSangoZukan_00000210(u32 size, Z_Heap* heap);

inline void* operator new(u32 size, Z_Heap* heap) throw() {
    return f_DllSangoZukan_00000210(size, heap);
}

struct t_DllSangoZukan_00000270 {
    u8 pad_0[0x4C];
    t_DllSangoZukan_00000270();
};

struct Z_ModelSetup {
    u32 vertices;
    u32 commands;

    Z_ModelSetup(u32 a, u32 b) : vertices(a), commands(b) {}
};

struct t_DllSangoZukan_00000290 {
    void* unk_0;
    u32 unk_4;
    t_DllSangoZukan_00000290();
};

struct t_DllSangoZukan_00000298 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Setup(u32 a, u32 b, t_DllSangoZukan_00000270* resource, u32 c, t_DllSangoZukan_00000290* setup);
    u8 pad_4[0x15C];
    t_DllSangoZukan_00000298();
};

struct Z_Pair {
    u32 a;
    u32 b;
};

struct Z_SaveRoot {
    void* save;
};

struct Z_ResOwner {
    u8 pad_0[0x10];
    Z_SaveRoot* root;
};

struct Z_Res3d {
    void* vtable;
    u8 step;
    u8 pad_5[3];
    Z_Heap* heap;
    void* device_heap;
    u32 unk_10;
    u32 unk_14;
    Z_ResOwner* owner;
    void* file;
    u32 file_id;
    void* buffer;
    void* binary;
    void* resource;
    t_DllSangoZukan_00000270* container;
    t_DllSangoZukan_00000298* model;
};

extern "C" {
}


struct Z_TextureInfo {
    u32 words[5];
};

struct Z_ArcFile {
    u8 pad_0[0x78];
};

struct Z_Textures;

struct Z_Layout {
    u8 pad_0[0x30];
    Z_Textures* textures;
};

struct Z_CommonRes {
    void* vtable;
    u8 step;
    u8 pad_5[3];
    Z_Heap* heap;
    u8 pad_C[8];
    void* memory;
    void* loader;
    Z_Layout* layout;
    void* layouts[7];
    void* unk_3C;
    void* unk_40;
    Z_TextureInfo infos[3];
    Z_TextureInfo last;
    u8 language;
};

extern "C" {
void f_DllSangoZukan_00000628(Z_ArcFile* file, Z_Heap* heap, u32 id, u32 a);
void* f_DllSangoZukan_00000630(void* loader, void* memory, Z_ArcFile* file, u32 a, u32 b, u32 c);
void f_DllSangoZukan_00000638(Z_ArcFile* file);
void* f_DllSangoZukan_000005D8(void* loader, Z_Textures* textures);
void f_DllSangoZukan_00000640(Z_TextureInfo* info, void* textures, u32 index);
}


//! DllSangoZukan:0x0000A83C f_DllSangoZukan_0000A83C
extern "C" u32 f_DllSangoZukan_0000A83C(Z_CommonRes* me) {
    {
        Z_ArcFile file;
        f_DllSangoZukan_00000628(&file, me->heap, 0xD4, 1);
        me->layouts[me->language] = f_DllSangoZukan_00000630(me->loader, me->memory, &file, 0, 1, 0);
        f_DllSangoZukan_00000638(&file);
    }
    {
        Z_ArcFile file;
        f_DllSangoZukan_00000628(&file, me->heap, 0x60, 1);
        me->unk_3C = f_DllSangoZukan_00000630(me->loader, me->memory, &file, 0, 1, 0);
        f_DllSangoZukan_00000638(&file);
    }
    {
        Z_ArcFile file;
        f_DllSangoZukan_00000628(&file, me->heap, 0xEB, 1);
        me->unk_40 = f_DllSangoZukan_00000630(me->loader, me->memory, &file, 0, 1, 0);
        f_DllSangoZukan_00000638(&file);
    }
    for (s32 i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            {
                Z_Textures* list = me->layout->textures;
                Z_TextureInfo info;
                f_DllSangoZukan_00000640(&info, f_DllSangoZukan_000005D8(me->loader, list), 0xD);
                me->infos[0] = info;
            }
            break;
        case 1:
            {
                Z_Textures* list = me->layout->textures;
                Z_TextureInfo info;
                f_DllSangoZukan_00000640(&info, f_DllSangoZukan_000005D8(me->loader, list), 0xE);
                me->infos[1] = info;
            }
            break;
        }
    }
    {
        Z_Textures* list = me->layout->textures;
        Z_TextureInfo info;
        f_DllSangoZukan_00000640(&info, f_DllSangoZukan_000005D8(me->loader, list), 0x20);
        me->last = info;
    }
    me->step = (me->step + 1) % 12;
    return 0;
}
