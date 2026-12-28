// file: src/main/unsorted/f_DllPssMessageWindow_00000B64__DllPssMessageWindow_0x00000B64.cpp
#include "types.h"

// Puts the texts of the rows of a page into its layout and checks that each was found (names are guesses).

//! DllPssMessageWindow:0x00000B64 f_DllPssMessageWindow_00000B64
struct Unk_TextRow {
    u32 text;
    u32 unk_4[4];
    s32 pane;  // -1: the row has none
    u32 unk_18;
};
extern "C" {
void* f_DllPssMessageWindow_00000230(void* view, u32 screen);
u32 f_DllPssMessageWindow_00000238(void* list, u32 id, u32 kind, u32 group, u32 file, u32 text);
void f_DllPssMessageWindow_000001B8(u32, u32, u32);
extern const Unk_TextRow data_DllPssMessageWindow_00002058[];
}
extern "C" void f_DllPssMessageWindow_00000B64(void* view) {
    void* list = f_DllPssMessageWindow_00000230(view, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 2; i++) {
        u32 text = data_DllPssMessageWindow_00002058[i].text;
        if (data_DllPssMessageWindow_00002058[i].pane == -1) {
            first++;
            second++;
            third++;
            fourth++;
            fifth++;
        } else {
            first += f_DllPssMessageWindow_00000238(list, i + 8, 11, 1, 0x47, text);
            second += f_DllPssMessageWindow_00000238(list, i + 10, 9, 1, 0x47, text);
            third += f_DllPssMessageWindow_00000238(list, i + 12, 12, 1, 0x47, text);
            fourth += f_DllPssMessageWindow_00000238(list, i + 14, 8, 1, 0x47, text);
            fifth += f_DllPssMessageWindow_00000238(list, i + 16, 10, 1, 0x47, text);
        }
    }
    if (first != 2 || second != 2 || third != 2 || fourth != 2 || fifth != 2) {
        f_DllPssMessageWindow_000001B8(0, 0, 0);
    }
}
