// file: src/main/unsorted/sub_00310028__0x00310028.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00310028 sub_00310028 set=fpreg
struct Unk_Pair {
    f32 x, y;
};
struct Unk_Pane {
    u8 unk_0[0x10];
    Unk_Pair size;
    u8 unk_18[0xC];
    u8 changed;
};
struct Unk_Holder {
    Unk_Pane* pane;
};
static inline void Set(Unk_Pane* pane, f32 x, f32 y) {
    Unk_Pair* to = &pane->size;
    to->x = x;
    to->y = y;
}
static void SetSize(Unk_Pane* pane, Unk_Holder* holder, f32 x, f32 y) {
    Unk_Pane* mine = pane;
    const Unk_Pair* at = &pane->size;
    if (at->x == x && at->y == y) {
        return;
    }
    Set(mine, x, y);
    holder->pane->changed = 1;
}
extern "C" void sub_00310028(Unk_Holder* holder, const Unk_Pair* size) {
    SetSize(holder->pane, holder, size->x, size->y);
}
