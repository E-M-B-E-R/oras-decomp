// file: src/main/unsorted/f_DllBag_000101F0__DllBag_0x000101F0.cpp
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
u32 f_DllBag_000008D0(void*, u32, u32);
void f_DllBag_0000A55C(Unk_BagStep*);
void f_DllBag_0000A608(Unk_BagRoot*, u32, u32);
void f_DllBag_0000A710(Unk_BagRoot*, u32*, u32, u16, u32);
}

//! DllBag:0x000101F0 f_DllBag_000101F0
extern "C" u32 f_DllBag_000101F0(Unk_BagStep* step) {
    if (f_DllBag_000008D0(step->work->root->menu, 2, 0x16) == 0) {
        return 0x16;
    }
    Unk_BagWork* work = step->work;
    f_DllBag_0000A710(work->root, &step->after, 2, work->item, work->count);
    f_DllBag_0000A608(work->root, 0, 0);
    f_DllBag_0000A55C(step);
    return 0x18;
}
