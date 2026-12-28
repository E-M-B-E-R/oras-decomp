// file: src/main/unsorted/f_DllPokeList_00007250__DllPokeList_0x00007250.cpp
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
void f_DllPokeList_00000264(u32, u32, u32);
}

//! DllPokeList:0x00007250 f_DllPokeList_00007250
extern "C" u32 f_DllPokeList_00000454(void*, void*, u32);
static inline u8 Number(const Unk_ListState* state, u32 at) {
    if (at >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        at = 0;
    }
    return state->unk_43[at];
}
static inline u32 Clip(u32 at) {
    if (at >= 6) {
        f_DllPokeList_00000264(0, 0, 0);
        at = 0;
    }
    return at;
}
static inline bool Ready(Unk_ListView* view, u32 at) {
    u32 row = Clip(at);
    return f_DllPokeList_00000454(view->unk_14, f_DllPokeList_000001A4(view->unk_3C->unk_C, 0), data_DllPokeList_000116E8[row].unk_67) != 0;
}
static inline bool Both(Unk_ListMenu* menu, Unk_ListState* state, u32 from, u32 to) {
    u32 second = Number(state, to);
    Unk_ListMenu* me = menu;
    u32 first = Number(state, from);
    return Ready(me->unk_24, second) && Ready(me->unk_24, first);
}
extern "C" bool f_DllPokeList_00007250(Unk_ListMenu* menu) {
    Unk_ListState* state = menu->unk_1C;
    return Both(menu, state, state->unk_40[0], state->unk_40[1]);
}
