// file: src/main/unsorted/f_DllPokeList_0000D7C0__DllPokeList_0x0000D7C0.cpp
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

//! DllPokeList:0x0000D7C0 f_DllPokeList_0000D7C0
struct Unk_Place {
    f32 x;
    f32 y;
};
struct Unk_Places {
    u8 unk_0[0x170];
    Unk_Place unk_170;
    u8 unk_178[0x30];
    Unk_Place unk_1A8;
};
struct Unk_SwapScreen {
    u8 unk_0[0x90];
    Unk_ListState* unk_90;
    u8 unk_94[0x48];
    u32 unk_DC;
    u8 unk_E0;
    u8 unk_E1[0x3B];
    Unk_Place unk_11C;
    u32 unk_124;
};
extern "C" {
extern const Unk_Places data_DllPokeList_00011000;
void f_DllPokeList_0000073C(u32, u32, u32, u32);
bool f_DllPokeList_00000744();
void f_DllPokeList_00006AF0(Unk_SwapScreen*);
void f_DllPokeList_0000D6CC(Unk_SwapScreen*, void*);
}
static void Go(Unk_SwapScreen* me, Unk_Place place, u8 step) {
    me->unk_11C = place;
    me->unk_124 = step;
}
extern "C" bool f_DllPokeList_0000D7C0(Unk_SwapScreen* me, void* work) {
    switch (me->unk_124) {
    case 0:
        f_DllPokeList_0000073C(2, 0, 8, 0);
        ++me->unk_124;
        return false;
    case 1:
        if (f_DllPokeList_00000744()) {
            ++me->unk_124;
        }
        break;
    case 2:
        f_DllPokeList_00006AF0(me);
        f_DllPokeList_0000D6CC(me, work);
        ++me->unk_124;
        return false;
    case 3:
        me->unk_90->unk_40[2] = me->unk_DC;
        if (me->unk_E0) {
            u16 step = 0;
            Go(me, data_DllPokeList_00011000.unk_1A8, step);
        } else {
            u16 step = 0;
            Go(me, data_DllPokeList_00011000.unk_170, step);
        }
        break;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}
