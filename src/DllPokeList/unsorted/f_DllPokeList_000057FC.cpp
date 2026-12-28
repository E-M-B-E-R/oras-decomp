// file: src/main/unsorted/f_DllPokeList_000057FC__DllPokeList_0x000057FC.cpp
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
void f_DllPokeList_00000264(u32, u32, u32);
}

//! DllPokeList:0x000057FC f_DllPokeList_000057FC set=fpreg
extern "C" {
extern const Unk_ListPoint data_DllPokeList_00011238;
extern const Unk_ListArea data_DllPokeList_00012490;
void* f_DllPokeList_0000055C(u32);
u32 f_DllPokeList_00000564(void*, void*);
bool f_DllPokeList_00008378(Unk_ListMenu*);
void f_DllPokeList_000083DC(Unk_ListMenu*, u32, u32, u32);
void f_DllPokeList_00008A40(Unk_ListMenu*);
void f_DllPokeList_00008C88(Unk_ListMenu*, const Unk_ListArea*);
}
static u32 Kind(u32 what, Unk_ListMenu* menu) {
    void* list = menu->unk_1C->unk_28;
    return f_DllPokeList_00000564(list, f_DllPokeList_0000055C(what));
}
static inline void Reset(Unk_ListMenu* menu, const Unk_ListPoint& point, u8 state) {
    f_DllPokeList_00008A40(menu);
    menu->unk_38 = point;
    menu->unk_40 = state;
}
extern "C" bool f_DllPokeList_000057FC(Unk_ListMenu* menu) {
    switch (menu->unk_40) {
    case 0:
        {
            Unk_ListArea area = data_DllPokeList_00012490;
            f_DllPokeList_00008C88(menu, &area);
            ++menu->unk_40;
        }
    case 1:
        f_DllPokeList_000083DC(menu, Kind(0x13, menu) == 5 ? 0x5F : 0x60, 1, 0);
        ++menu->unk_40;
        return false;
    case 2:
        if (f_DllPokeList_00008378(menu)) {
            Unk_ListPoint point = data_DllPokeList_00011238;
            Reset(menu, point, 0);
        }
        return false;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}
