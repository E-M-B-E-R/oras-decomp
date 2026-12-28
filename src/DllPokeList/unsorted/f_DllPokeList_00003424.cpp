// file: src/main/unsorted/f_DllPokeList_00003424__DllPokeList_0x00003424.cpp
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

//! DllPokeList:0x00003424 f_DllPokeList_00003424 set=fpreg
struct Unk_ListArea {
    f32 values[8];
};
struct Unk_ListPoint {
    f32 x;
    f32 y;
};
struct Unk_ListPanel {
    u8 pad_0[0xe4];
    void* unk_E4;
};
struct Unk_ListView {
    u8 pad_0[0x3c];
    Unk_ListPanel* unk_3C;
};
struct Unk_ListMenu {
    u8 pad_0[0x24];
    Unk_ListView* unk_24;
    u8 pad_28[0x10];
    u32 unk_38;
    Unk_ListPoint unk_3C;
    u32 unk_44;
};
extern "C" {
extern const Unk_ListPoint data_DllPokeList_000111F8;
extern const Unk_ListArea data_DllPokeList_00012110;
void f_DllPokeList_00000264(u32, u32, u32);
void f_DllPokeList_0000040C(void*, u32);
bool f_DllPokeList_00008378(Unk_ListMenu*);
void f_DllPokeList_000083DC(Unk_ListMenu*, u32, u32, u32);
void f_DllPokeList_00008A40(Unk_ListMenu*);
void f_DllPokeList_00008C88(Unk_ListMenu*, const Unk_ListArea*);
}
static inline void Reset(Unk_ListMenu* menu, const Unk_ListPoint& point, u8 state) {
    f_DllPokeList_00008A40(menu);
    menu->unk_3C = point;
    menu->unk_44 = state;
}
extern "C" bool f_DllPokeList_00003424(Unk_ListMenu* menu) {
    switch (menu->unk_44) {
    case 0:
        {
            Unk_ListArea area = data_DllPokeList_00012110;
            f_DllPokeList_00008C88(menu, &area);
            f_DllPokeList_000083DC(menu, menu->unk_38, 1, 0);
            ++menu->unk_44;
            return false;
        }
    case 1:
        if (f_DllPokeList_00008378(menu)) {
            f_DllPokeList_0000040C(menu->unk_24->unk_3C->unk_E4, 1);
            Unk_ListPoint point = data_DllPokeList_000111F8;
            Reset(menu, point, 0);
        }
        return false;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
}
