// file: src/main/unsorted/f_DllPokeList_00000FD0__DllPokeList_0x00000FD0.cpp
#include "types.h"

// Steps of the team list. All names are guesses.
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
    u8 unk_54[0x13];
    u8 unk_67;
    u8 unk_68[6];
    u8 unk_6E;
    u8 unk_6F;
};
struct Unk_ListPoint {
    f32 x;
    f32 y;
};
struct Unk_ListArea {
    f32 values[8];
};
struct Unk_ListState {
    u8 unk_0[0x28];
    u8 unk_28[0x18];
    u8 unk_40[3];
    u8 unk_43[8];
};
struct Unk_ListLayout {
    u8 unk_0[0xC];
    u8 unk_C[4];
};
struct Unk_ListView {
    u8 unk_0[0x14];
    u8 unk_14[0x28];
    Unk_ListLayout* unk_3C;
};
struct Unk_ListMenu {
    u8 unk_0[0x1C];
    Unk_ListState* unk_1C;
    u8 unk_20[4];
    Unk_ListView* unk_24;
    u8 unk_28;
    u8 unk_29;
    u8 unk_2A[0xE];
    Unk_ListPoint unk_38;
    u32 unk_40;
};
extern "C" {
extern const Unk_ListRow data_DllPokeList_000116E8[6];
void* f_DllPokeList_000001A4(void*, u32);
void* f_DllPokeList_000001C4(void*);
bool f_DllPokeList_00000284(void*, u32);
}

//! DllPokeList:0x00000FD0 f_DllPokeList_00000FD0 set=fpreg
extern "C" {
void f_DllPokeList_000001CC(void*, void*, u32);
u16 f_DllPokeList_0000028C(void*);
void f_DllPokeList_00000294(void*, void*, u32, u32);
void f_DllPokeList_0000998C(Unk_ListLayout*, u32, void*);
}
extern "C" void f_DllPokeList_00000FD0(Unk_ListLayout* me, u32 index, void* member) {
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
        bool item = f_DllPokeList_0000028C(member) != 0;
        f_DllPokeList_000001CC(view, pane, row.unk_30);
        f_DllPokeList_000001CC(view, pane, row.unk_3C);
        f_DllPokeList_000001CC(view, pane, row.unk_50);
        f_DllPokeList_00000294(view, pane, row.unk_C, item);
        f_DllPokeList_0000998C(me, index, member);
    }
}
