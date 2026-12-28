// file: src/main/unsorted/f_DllBag_0000F298__DllBag_0x0000F298.cpp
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
void f_DllBag_00000268(u32, u32, s32, u32);
void f_DllBag_000004B8(void*);
u32 f_DllBag_000004F0(void*);
}

//! DllBag:0x0000F298 f_DllBag_0000F298
extern "C" u32 f_DllBag_0000F298(Unk_BagStep* step) {
    Unk_BagWork* work = step->work;
    f_DllBag_000004B8(work->message);
    Unk_BagRoot* root = work->root;
    u32 key = f_DllBag_000004F0(root->menu);
    if (root->mode == 1) {
        if (key != 4) {
            return 0x20;
        }
        f_DllBag_00000268(0x60000, 0, -1, 0);
    } else if (key != 0) {
        return 0x20;
    }
    return 0x1f;
}
