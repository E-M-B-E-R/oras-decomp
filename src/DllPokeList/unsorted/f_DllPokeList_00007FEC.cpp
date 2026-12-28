// file: src/main/unsorted/f_DllPokeList_00007FEC__DllPokeList_0x00007FEC.cpp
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
    u8 unk_0[0x43];  // from 0x40 on: what each place of the cursor holds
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
void f_DllPokeList_00000264(u32, u32, u32);
}

//! DllPokeList:0x00007FEC f_DllPokeList_00007FEC set=fpreg
extern "C" {
void* f_DllPokeList_000004A4();
bool f_DllPokeList_000004AC(void*, u32, u32);
u32 f_DllPokeList_00007D48(Unk_ListState*, u32);
void* f_DllPokeList_00007D08(Unk_ListState*, u32, u32);
void f_DllPokeList_000002BC(void*, void*, u32, u32, bool);
void f_DllPokeList_000004B4(u32, u32, s32, u32);
}
static inline void Light(Unk_ListView* view, u8 number) {
    Unk_ListLayout* layout = view->unk_3C;
    void* pane = f_DllPokeList_000001A4(layout->unk_C, 0);
    void* screen = f_DllPokeList_000001C4(layout->unk_C);
    if (number >= 6) {
        f_DllPokeList_00000264(0, 0, 0);
        number = 0;
    }
    f_DllPokeList_000002BC(screen, pane, data_DllPokeList_000116E8[number].unk_6E, 1, true);
}
extern "C" bool f_DllPokeList_00007FEC(Unk_ListMenu* menu, u32 which, bool any) {
    u32 index = which;
    void* input = f_DllPokeList_000004A4();
    menu->unk_28 = 0;
    if (f_DllPokeList_000004AC(input, 0x10, 0)) {
    Unk_ListState* state = menu->unk_1C;
    Unk_ListView* view = menu->unk_24;
    u32 place = index + 0x40;
    u8 at = state->unk_0[place];
    if (at <= 5) {
    void* member = f_DllPokeList_00007D08(state, 0, f_DllPokeList_00007D48(state, index));
    if (!any && f_DllPokeList_00000284(member, 2)) {
        return false;
    }
    u8 number = state->unk_43[at];
    Light(view, number);
    f_DllPokeList_000004B4(0x60001, 0, -1, 0);
    menu->unk_29 = number;
    return true;
    }
    }
    return false;
}
