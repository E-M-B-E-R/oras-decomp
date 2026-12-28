// file: src/main/unsorted/f_DllSangoZukan_000271BC__DllSangoZukan_0x000271BC.cpp
#include "types.h"

// The Pokedex's reel of pictures and icons. Class names are the game's where known; every other name is a guess.

//! DllSangoZukan:0x000271BC f_DllSangoZukan_000271BC set=fpreg
struct Unk_Entry {
    u16 number;
    u16 form;
};
struct Unk_ReelData {
    u8 unk_0[0x28];
    void* unk_28;
    u8 unk_2C[0x3A];
    s16 count;
    Unk_Entry entries[0x2DA];
    s16 position;
};
struct Unk_LoaderSetup {
    void* heap;
    void* unk_4;
    void* unk_8;
    u32 count;
    void* unk_10;
};
struct Unk_Slot {
    void* view;
    u32 unk_4;
    s32 index;
    f32 place;
    u8 used;
    s32 target;
};
struct Unk_Reel {
    void* vtable;
    u8 step;
    void* heap;
    void* unk_C;
    void* unk_10;
    Unk_ReelData* data;
    u32 unk_18;
    void* loader;
    Unk_Slot slots[3];
    u8 unk_68[0xC0];
    f32 position;
    s32 direction;
    u32 unk_130;
    s16 count;
    Unk_Entry* entries;
};
extern "C" void* f_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" void f_DllSangoZukan_0001177C(Unk_Reel* me, Unk_Entry* entry, s32 a, s32 b, void* view);
inline void* operator new(u32 size, void* heap) throw() { return f_DllSangoZukan_00000210(size, heap); }
struct t_DllSangoZukan_00028414 {
    t_DllSangoZukan_00028414(const Unk_LoaderSetup& setup);
    u8 unk_0[0x24];
};
static Unk_Entry* EntryAt(Unk_Reel* me, s32 number) {
    if (me->count < number) return 0;
    return &me->entries[number - 1];
}
static void Turn(Unk_Slot& slot, u8 at) {
    slot.target = at;
    slot.index = at;
}
static void Head(Unk_Reel* me, s32 way) {
    me->position = 1.0f;
    me->direction = way;
}
static void MakeLoader(Unk_Reel* me, u32 count) {
    Unk_LoaderSetup setup;
    setup.heap = me->heap;
    setup.unk_4 = me->unk_C;
    setup.unk_8 = me->unk_10;
    setup.count = count;
    setup.unk_10 = me->data->unk_28;
    me->loader = new (me->heap) t_DllSangoZukan_00028414(setup);
}
extern "C" u32 f_DllSangoZukan_000271BC(Unk_Reel* me) {
    MakeLoader(me, 6);
    me->count = me->data->count;
    me->entries = me->data->entries;
    Unk_Entry* entry = 0;
    if (me->count >= 1) entry = me->entries;
    f_DllSangoZukan_0001177C(me, entry, 0, 0, me->slots[0].view);
    Turn(me->slots[0], 0);
    me->slots[0].place = 1.0f;
    me->slots[0].used = entry != 0;
    entry = EntryAt(me, 2);
    f_DllSangoZukan_0001177C(me, entry, 1, 1, me->slots[1].view);
    me->slots[1].target = 1;
    me->slots[1].index = 1;
    me->slots[1].place = 0.0f;
    me->slots[1].used = entry != 0;
    entry = EntryAt(me, 3);
    f_DllSangoZukan_0001177C(me, entry, 2, 2, me->slots[2].view);
    me->slots[2].target = 2;
    me->slots[2].index = 2;
    me->slots[2].place = -1.0f;
    me->slots[2].used = entry != 0;
    Head(me, 1);
    me->position = me->data->position;
    me->step = (me->step + 1) % 12;
    return 0;
}
