// file: src/main/unsorted/f_DllSangoZukan_00010704__DllSangoZukan_0x00010704.cpp
#include "types.h"

// The map, data and process of the Pokedex. All names are guesses.

struct Z_MapPane;

struct Z_MapView {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
};

struct Z_MapCursor {
    u8 pad_0[0x37];
    bool shown;
    u8 pad_38[0xD];
    bool busy;
};

struct Z_Entry {
    u16 species;
    u16 form : 6;
    u16 rest : 10;
};

struct Z_MapOwner {
    void* device;
    u8 pad_4[0x40];
    Z_MapCursor* cursor;
    u8 pad_48[4];
    u32 mode;
    u8 pad_50[0x10];
    u32 choice;
    u8 pad_64[4];
    Z_Entry entries[0x2DA];
    s16 selected;
    u8 pad_BD2[0x2A];
    u32 zoomed;
};

struct Z_Map {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0xC];
    Z_MapOwner* owner;
    u8 pad_1C[0x10];
    void* layout;
    u8 pad_30[0xF4];
    u32 page;
    u8 pad_128[4];
    Z_MapView* view;
    u8 pad_130[8];
    bool drawn;
    bool pressed;
    u8 pad_13A[2];
    u32 unk_13C;
    u8 pad_140[0x1C];
    u32 state;
    u32 step;
    u8 pad_164[4];
    bool found;
    u8 pad_169[0xB];
    u32 unk_174;

    void Next() { step++; }
    void SetState(u32 next) {
        step = 0;
        state = next;
        unk_8 = 0;
    }
};

extern "C" {
}



struct Z_Heap;

extern "C" void* f_DllSangoZukan_00000210(u32 size, Z_Heap* heap);

inline void* operator new(u32 size, Z_Heap* heap) throw() {
    return f_DllSangoZukan_00000210(size, heap);
}

struct Z_Save {
    u8 pad_0[0x13648];
    u8 dex[4];
};

struct Z_SaveRoot {
    Z_Save* save;
};

extern "C" {
u32 f_DllSangoZukan_00000648();
void f_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
u32 f_DllSangoZukan_00000928(void* dex, u32 a, u32 language, u32 b);
u32 f_DllSangoZukan_00000930(void* dex, u32 language, u32 a);
bool f_DllSangoZukan_00000938(void* dex, u32 a, u32 language, u32 b);
u32 f_DllSangoZukan_00000940(void* dex, u32 a);
u32 f_DllSangoZukan_00000948(void* dex);
bool f_DllSangoZukan_00000950(void* dex, u32 a);
}

struct t_DllSangoZukan_00000920 {
    u8 pad_0[0xC];
    u32 language;
    u8 pad_10[0x10E0];
    t_DllSangoZukan_00000920(u32 kind, void* dex, Z_Heap* heap, u32 a, u32 b);
};

struct Z_Data {
    void* vtable;
    u8 step;
    u8 pad_5[3];
    Z_Heap* heap;
    u8 pad_C[0xC];
    Z_SaveRoot* root;
    u8 pad_1C[4];
    u32 size;
    u8 pad_24[4];
    s32 count;
    u32 local_max;
    u32 local_seen;
    u32 local_caught;
    bool local_done;
    u32 all_max;
    u32 all_seen;
    u32 all_caught;
    bool all_done;
    t_DllSangoZukan_00000920* list;
};


struct t_DllSangoZukan_00000218 {
    u8 pad_0[0xC];
    t_DllSangoZukan_00000218(Z_Heap* heap);
};

struct Z_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;

    Z_Color(f32 ar, f32 ag, f32 ab, f32 aa) : r(ar), g(ag), b(ab), a(aa) {}
};

struct Z_Game {
    u8 pad_0[0x1C];
    Z_SaveRoot* root;
};

struct Z_ProcInput {
    u8 pad_0[0x14];
    Z_Game* game;
};

struct Z_ProcArgs {
    u8 kind;
    u8 pad_1[0xF];
    void* pokemon;
};

struct Z_ProcParent {
    u8 pad_0[0xC00];
    u32 done;
};

struct Z_Proc {
    u8 pad_0[0x1C];
    Z_ProcInput* input;
    Z_Heap* heap;
    Z_Heap* device_heap;
    t_DllSangoZukan_00000218* allocator;
    t_DllSangoZukan_00000218* device_allocator;
    u8 parts[0x18];
    u32 unk_48;
    u32 unk_4C;
    u32 unk_50;
    Z_Game* game;
    Z_SaveRoot* root;
    Z_ProcArgs* args;
    s32 variant;
    u32 unk_64;
    u8 unk_68;
    u8 pad_69[7];
    u32 unk_70;
    u32 unk_74;
    u32 unk_78;
    u8 pad_7C[0x50];
    Z_ProcParent* parent;
    u8 pad_D0[0x11];
    bool is_new;
};

extern "C" {
}


//! DllSangoZukan:0x00010704 f_DllSangoZukan_00010704
static void Make(Z_Data* me, void* dex) {
    me->list = new (me->heap) t_DllSangoZukan_00000920(f_DllSangoZukan_00000648(), dex, me->heap, 1, 1);
}

static void Count(Z_Data* me) {
    me->count = me->size / 2888;
    if (me->count > 180) {
        f_DllSangoZukan_000002B0(0, 0, 0);
    }
}

extern "C" u32 f_DllSangoZukan_00010704(Z_Data* me) {
    void* dex = me->root->save->dex;
    Make(me, dex);
    Count(me);
    Z_SaveRoot* root = me->root;
    t_DllSangoZukan_00000920* list = me->list;
    void* save = root->save->dex;
    u32 language = list->language;
    me->local_max = 211;
    me->local_seen = f_DllSangoZukan_00000928(save, 1, language, 0);
    me->local_caught = f_DllSangoZukan_00000930(save, language, 1);
    me->local_done = f_DllSangoZukan_00000938(save, 1, language, 0);
    me->all_max = 721;
    me->all_seen = f_DllSangoZukan_00000940(save, 0);
    me->all_caught = f_DllSangoZukan_00000948(save);
    me->all_done = f_DllSangoZukan_00000950(save, 0);
    me->step = (me->step + 1) % 12;
    return 0;
}
