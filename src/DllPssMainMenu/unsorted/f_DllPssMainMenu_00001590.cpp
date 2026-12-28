// file: src/main/unsorted/f_DllPssMainMenu_00001590__DllPssMainMenu_0x00001590.cpp
#include "types.h"

// Puts the texts of the rows of a page into its layout and checks that each was found (names are guesses).

//! DllPssMainMenu:0x00001590 f_DllPssMainMenu_00001590 set=fpreg
struct Unk_TextRow {
    u32 text;
    u32 unk_4[4];
    s32 pane;  // -1: the row has none
    u32 unk_18;
};
extern "C" {
void* f_DllPssMainMenu_00000300(void* view, u32 screen);
u32 f_DllPssMainMenu_00000308(void* list, u32 id, u32 kind, u32 group, u32 file, u32 text);
void f_DllPssMainMenu_00000310(u32, u32, u32);
extern const Unk_TextRow data_DllPssMainMenu_00003000[];
}
extern "C" void f_DllPssMainMenu_00001590(void* view) {
    void* list = f_DllPssMainMenu_00000300(view, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 16; i++) {
        u32 text = data_DllPssMainMenu_00003000[i].text;
        first += f_DllPssMainMenu_00000308(list, i + 7, 5, 1, 0x8C, text);
        second += f_DllPssMainMenu_00000308(list, i + 23, 2, 1, 0x8C, text);
        third += f_DllPssMainMenu_00000308(list, i + 39, 6, 1, 0x8C, text);
        fourth += f_DllPssMainMenu_00000308(list, i + 55, 0, 1, 0x8C, text);
        fifth += f_DllPssMainMenu_00000308(list, i + 71, 4, 1, 0x8C, text);
    }
    u32 last = f_DllPssMainMenu_00000308(list, 0x57, 3, 0xC, 0x8E, 0xFFFF);
    if (!(first == 16 && second == 16 && third == 16 && fourth == 16 && fifth == 16 && last == 0xB)) {
        f_DllPssMainMenu_00000310(0, 0, 0);
    }
}
