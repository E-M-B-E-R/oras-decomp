// file: src/main/unsorted/f_DllTradeDemo_00000C0C__DllTradeDemo_0x00000C0C.cpp
#include "types.h"

// Classes known only by the address of a constructor are called after it. Every other name is a guess.

//! DllTradeDemo:0x00000C0C f_DllTradeDemo_00000C0C set=fpreg
struct Unk_Heap;
struct Unk_Pair {
    u32 a;
    u32 b;
};
struct Unk_Param {
    u32 unk_0;
    Unk_Heap* heap;
    Unk_Heap* work;
    u32 archive;
    u32 file;
};
struct Unk_Holder {
    u8 pad_0[4];
    u32 unk_4;
};
struct Unk_Shaders {
    u8 pad_0[8];
    Unk_Holder* holder;
};
struct Unk_Root {
    u8 pad_0[0x1C];
    Unk_Shaders* shaders;
};
struct Unk_Common {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x2C];
    void* unk_38;
};
struct Unk_Start {
    Unk_Heap* heap;
    u32 archive;
    u32 file;
    void* unk_C;
    void* unk_10;
    void* camera;
    u32 unk_18;
    u32 unk_1C;
    u32 count;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    void* unk_38;
    u32 unk_3C;
};
struct Unk_Scene {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    u32 count;
    u8 pad_14[0x10];
    void* unk_24;
    void* unk_28;
    u8 pad_2C[0x20];
    Unk_Heap* unk_4C;
    Unk_Heap* unk_50;
    u8 pad_54[0xA4];
};
class t_DllTradeDemo_000002E0 : public Unk_Scene {
public:
    ~t_DllTradeDemo_000002E0();
};
class t_DllTradeDemo_000002C0 : public t_DllTradeDemo_000002E0 {
public:
    t_DllTradeDemo_000002C0();
};
extern "C" {
void* f_DllTradeDemo_00000270(void*);
u32 f_DllTradeDemo_00000278(void*, u32);
void* f_DllTradeDemo_00000280(void*, u32);
void f_DllTradeDemo_00000288(Unk_Heap*, Unk_Heap*, Unk_Heap*);
Unk_Root* f_DllTradeDemo_00000290();
void* f_DllTradeDemo_00000298(void*, u32);
void* f_DllTradeDemo_00000190(u32 size, Unk_Heap* heap);
void f_DllTradeDemo_000002B0(void*, u32, u32, u32, u32);
void f_DllTradeDemo_000002B8(void*);
void f_DllTradeDemo_000002D0(u32, u32, u32);
void f_DllTradeDemo_000002D8(void*, u32, u32, u32, s32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllTradeDemo_00000190(size, heap);
}
class t_DllTradeDemo_000002A0 {
public:
    t_DllTradeDemo_000002A0();
    u8 pad_0[0x4C];
};
extern "C" void f_DllTradeDemo_000002A8(t_DllTradeDemo_000002A0*, void*);
class t_DllTradeDemo_000002C8 {
public:
    t_DllTradeDemo_000002C8(const Unk_Start&, const Unk_Scene&, u32);
    u8 pad_0[0x1838];
};
struct Unk_Demo {
    const u8* kind;
    t_DllTradeDemo_000002A0* resource;
    void* cameras;
    void* unk_C;
    Unk_Common* common;
    void* unk_14;
    t_DllTradeDemo_000002C8* player;
    u8 unk_1C[0x18];
    void* unk_34;
    u8 unk_38[8];
    void* unk_40;
    u8 pad_44[0xC];
    u8 unk_50[4];
};
static void Play(Unk_Demo* me) {
    u32 sequence = 0;
    const u8* kind = me->kind;
    if (*kind == 0 || *kind == 4) {
        sequence = 0x44;
    } else if (*kind == 1) {
        sequence = 0x43;
    } else if (*kind == 2) {
        sequence = 0x42;
    } else if (*kind == 3) {
        sequence = 0x40;
    } else if (*kind == 5) {
        sequence = 0x41;
    } else {
        f_DllTradeDemo_000002D0(0, 0, 0);
    }
    f_DllTradeDemo_000002D8(me->player, 0xA2, sequence, 0, -1);
}
extern "C" void f_DllTradeDemo_00000C0C(Unk_Demo* me, const Unk_Param* param) {
    void* cameras = f_DllTradeDemo_00000270(me->cameras);
    void* camera = f_DllTradeDemo_00000280(cameras, f_DllTradeDemo_00000278(me->cameras, 0));
    f_DllTradeDemo_00000288(param->heap, param->heap, param->work);
    void* shader = f_DllTradeDemo_00000298(&f_DllTradeDemo_00000290()->shaders->holder->unk_4, 0x23);
    me->resource = new (param->heap) t_DllTradeDemo_000002A0();
    f_DllTradeDemo_000002A8(me->resource, shader);
    f_DllTradeDemo_000002B0(me->resource, param->archive, param->file, 0, 0);
    f_DllTradeDemo_000002B8(me->resource);
    Unk_Start start = {0};
    start.heap = param->heap;
    start.archive = param->archive;
    start.file = param->file;
    start.unk_C = me->common->unk_38;
    start.unk_10 = me->common->unk_8;
    start.camera = camera;
    start.count = 3;
    start.unk_38 = me->unk_C;
    t_DllTradeDemo_000002C0 scene;
    void* first = me->unk_1C;
    void* view = me->unk_38;
    scene.unk_0 = me->unk_14;
    scene.unk_4 = first;
    scene.unk_8 = me->unk_34;
    scene.unk_24 = view;
    scene.unk_28 = me->unk_40;
    scene.unk_C = me->unk_50;
    scene.count = 3;
    scene.unk_4C = param->work;
    scene.unk_50 = param->work;
    me->player = new (param->heap) t_DllTradeDemo_000002C8(start, scene, 0);
    Play(me);
}
