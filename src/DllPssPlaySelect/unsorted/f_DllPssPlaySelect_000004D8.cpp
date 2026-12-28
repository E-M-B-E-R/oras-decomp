// file: src/main/unsorted/f_DllPssPlaySelect_000004D8__DllPssPlaySelect_0x000004D8.cpp
#include "types.h"

// Puts the texts of the rows of a page into its layout and checks that each was found (names are guesses).

//! DllPssPlaySelect:0x000004D8 f_DllPssPlaySelect_000004D8 set=fpreg
struct Unk_TextRow {
    u32 text;
    u32 unk_4[4];
    s32 pane;  // -1: the row has none
    u32 unk_18;
};
extern "C" {
void* f_DllPssPlaySelect_000001D8(void* view, u32 screen);
u32 f_DllPssPlaySelect_000001E0(void* list, u32 id, u32 kind, u32 group, u32 file, u32 text);
void f_DllPssPlaySelect_000001E8(u32, u32, u32);
extern const Unk_TextRow data_DllPssPlaySelect_00002000[];
extern const u32 data_DllPssPlaySelect_000020C0[];
}
extern "C" void f_DllPssPlaySelect_000004D8(void* view) {
    void* list = f_DllPssPlaySelect_000001D8(view, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 6; i++) {
        u32 text = data_DllPssPlaySelect_00002000[i].text;
        first += f_DllPssPlaySelect_000001E0(list, i + 8, 4, 1, data_DllPssPlaySelect_000020C0[i], text);
        second += f_DllPssPlaySelect_000001E0(list, i + 14, 1, 1, data_DllPssPlaySelect_000020C0[i], text);
        third += f_DllPssPlaySelect_000001E0(list, i + 20, 5, 1, data_DllPssPlaySelect_000020C0[i], text);
        fourth += f_DllPssPlaySelect_000001E0(list, i + 26, 0, 1, data_DllPssPlaySelect_000020C0[i], text);
        fifth += f_DllPssPlaySelect_000001E0(list, i + 32, 3, 1, data_DllPssPlaySelect_000020C0[i], text);
    }
    if (!(first == 6 && second == 6 && third == 6 && fourth == 6 && fifth == 6)) {
        f_DllPssPlaySelect_000001E8(0, 0, 0);
    }
}
