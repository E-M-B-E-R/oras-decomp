// file: src/main/unsorted/f_DllPokeList_00005724__DllPokeList_0x00005724.cpp
#include "types.h"
// Steps of the team list. All names are guesses.
struct Unk_ListPoint {
    f32 x;
    f32 y;
};
struct Unk_ListArea {
    f32 values[8];
};
struct Unk_ListMenu {
    u8 unk_0[0x38];
    Unk_ListPoint unk_38;
    u32 unk_40;
};
extern "C" {
extern const Unk_ListPoint data_DllPokeList_00011238;
extern const Unk_ListArea data_DllPokeList_00012370;
void f_DllPokeList_00000264(u32, u32, u32);
bool f_DllPokeList_00008378(Unk_ListMenu*);
void f_DllPokeList_000083DC(Unk_ListMenu*, u32, u32, u32);
void f_DllPokeList_00008A40(Unk_ListMenu*);
void f_DllPokeList_00008C88(Unk_ListMenu*, const Unk_ListArea*);
}
//! DllPokeList:0x00005724 f_DllPokeList_00005724 set=fpreg
static inline void Reset(Unk_ListMenu* menu, const Unk_ListPoint& point, u8 state) {
    f_DllPokeList_00008A40(menu);
    menu->unk_38 = point;
    menu->unk_40 = state;
}
extern "C" bool f_DllPokeList_00005724(Unk_ListMenu* menu) {
    switch (menu->unk_40) {
    case 0:
        {
            Unk_ListArea area = data_DllPokeList_00012370;
            f_DllPokeList_00008C88(menu, &area);
            f_DllPokeList_000083DC(menu, 0x4D, 1, 0);
            ++menu->unk_40;
        }
        return false;
    case 1:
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
