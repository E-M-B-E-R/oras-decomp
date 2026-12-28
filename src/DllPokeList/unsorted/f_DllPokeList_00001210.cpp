// file: src/main/unsorted/f_DllPokeList_00001210__DllPokeList_0x00001210.cpp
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

//! DllPokeList:0x00001210 f_DllPokeList_00001210 set=fpreg
struct Unk_ListRow {
    u8 unk_0[0xC];
    u32 unk_C;
    u8 unk_10[4];
    u32 unk_14;
    u8 unk_18[8];
    u32 unk_20;
    u32 unk_24;
    u8 unk_28[8];
    u32 unk_30;
    u8 unk_34[8];
    u32 unk_3C;
    u8 unk_40[0x10];
    u32 unk_50;
    u8 unk_54[0x12];
    u8 unk_66;
    u8 unk_67;
    u8 unk_68[8];
};
struct Unk_ListLayout {
    u8 unk_0[0xC];
    u8 unk_C[4];
};
extern "C" {
extern const Unk_ListRow data_DllPokeList_000116E8[];
void* f_DllPokeList_000001A4(void*, u32);
void* f_DllPokeList_000001C4(void*);
bool f_DllPokeList_00000284(void*, u32);
void f_DllPokeList_000001CC(void*, void*, u32);
void f_DllPokeList_0000029C(void*, void*, u32);
void f_DllPokeList_000002A4(void*, void*, u8);
void f_DllPokeList_0000998C(Unk_ListLayout*, u32, void*);
}
extern "C" void f_DllPokeList_00001210(Unk_ListLayout* me, u32 index, void* member) {
    void* pane = f_DllPokeList_000001A4(me->unk_C, 0);
    void* view = f_DllPokeList_000001C4(me->unk_C);
    bool egg = f_DllPokeList_00000284(member, 2);
    const Unk_ListRow* rows = data_DllPokeList_000116E8;
    const Unk_ListRow& row = rows[index];
    if (egg) {
        f_DllPokeList_000001CC(view, pane, row.unk_20);
        f_DllPokeList_000001CC(view, pane, row.unk_14);
        f_DllPokeList_000001CC(view, pane, row.unk_30);
        f_DllPokeList_000001CC(view, pane, row.unk_24);
        f_DllPokeList_000001CC(view, pane, row.unk_C);
        f_DllPokeList_000001CC(view, pane, row.unk_3C);
    } else {
        f_DllPokeList_0000029C(view, pane, row.unk_30);
        f_DllPokeList_0000029C(view, pane, row.unk_24);
        f_DllPokeList_000001CC(view, pane, row.unk_C);
        f_DllPokeList_000001CC(view, pane, row.unk_50);
        f_DllPokeList_0000029C(view, pane, row.unk_3C);
        f_DllPokeList_000002A4(view, pane, row.unk_66);
        f_DllPokeList_000002A4(view, pane, row.unk_67);
        f_DllPokeList_0000998C(me, index, member);
    }
}
