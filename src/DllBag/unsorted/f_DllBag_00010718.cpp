// file: src/main/unsorted/f_DllBag_00010718__DllBag_0x00010718.cpp
#include "types.h"

// Steps of the bag screen: each does its part and says which step is next. All names are guesses.

struct Unk_BagRoot {
    void* unk_0;
    u8 pad_4[4];
    void* menu;
    u8 pad_C[8];
    u8 mode;
    u8 pad_15[0x43];
    void* cursor;
};
struct Unk_BagWork {
    Unk_BagRoot* root;
    u8 pad_4[0x28];
    u8 waiting;
    u8 pad_2D[0x1f];
    u16 item;
    u8 pad_4E[2];
    u32 count;
    u32 pocket;
    void* name;
    u8 pad_5C[0xd4];
    void* message;
};
struct Unk_BagResult {
    u8 pad_0[0x42];
    u16 chosen;
};
struct Unk_BagState {
    Unk_BagResult* result;
    u8 pad_4[0x30];
    u32 last;
    u8 pad_38[4];
    u32 next;
    u8 pad_40[4];
    u32 timer;
};
struct Unk_BagInput {
    void* unk_0;
};
struct Unk_BagStep {
    u8 pad_0[8];
    Unk_BagState state;
    Unk_BagInput* input;
    u8 pad_54[4];
    Unk_BagWork* work;
    u32 after;
};
struct Unk_BagRow {
    u32 pane;
    u8 pad_4[0x24];
};

extern "C" {
extern const Unk_BagRow data_DllBag_000153A4[6];
void f_DllBag_000001E8(void*, u32, u32, u32);
void f_DllBag_00009D10(Unk_BagStep*, u16);
void f_DllBag_0000AAC0(Unk_BagStep*, u32);
}

//! DllBag:0x00010718 f_DllBag_00010718
extern "C" u32 f_DllBag_00010718(Unk_BagStep* step) {
    f_DllBag_00009D10(step, step->work->item);
    Unk_BagWork* work = step->work;
    for (u32 i = 0; i < 6; i++) {
        f_DllBag_000001E8(work->root->menu, 1, data_DllBag_000153A4[i].pane, 0);
    }
    f_DllBag_0000AAC0(step, 0);
    return 0x10;
}
