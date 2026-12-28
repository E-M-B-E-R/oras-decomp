// file: src/main/unsorted/f_DllPoke3Select_00001474__DllPoke3Select_0x00001474.cpp
#include "types.h"

// The names are guesses.
struct Unk_Entry {
    u16 number;
    u8 form;
};

struct Unk_Slot {
    u8 pad_0[0xC];
    u16 number;
    u8 pad_E[0x5E];
    void* layout;
    u8 pad_70[0xC];
    u8 state;
};

struct Unk_LowerView {
    u8 pad_0[0x7C];
    void* entries;
    u8 pad_80[4];
    Unk_Slot* slots[26];
    u32 selected;
};

struct Unk_View {
    u8 pad_0[0x7C];
    Unk_LowerView* lower;
    u8 pad_80[0xC];
    u32 selected;
};

extern "C" {
u32 f_DllPoke3Select_000002EC(u32, u32, u32);
}

//! DllPoke3Select:0x00001474 f_DllPoke3Select_00001474
struct Unk_PickView {
    u8 pad_0[0xB4];
    u32 cursor;  // 3: nothing is picked
};

extern "C" {
void f_DllPoke3Select_00002A40(Unk_PickView*, u32);
void f_DllPoke3Select_000028F0(Unk_PickView*, u32);
}

extern "C" bool f_DllPoke3Select_00001474(Unk_PickView* view, u32 keys) {
    if (f_DllPoke3Select_000002EC(keys, 0x10, 0)) {
        if (view->cursor == 3) {
            f_DllPoke3Select_000028F0(view, 1);
        } else {
            f_DllPoke3Select_00002A40(view, view->cursor);
        }
        return false;
    }
    if (f_DllPoke3Select_000002EC(keys, 1, 0)) {
        if (view->cursor == 3) {
            f_DllPoke3Select_000028F0(view, 1);
        } else if (view->cursor != 0) {
            f_DllPoke3Select_000028F0(view, view->cursor - 1);
        }
        return false;
    }
    if (f_DllPoke3Select_000002EC(keys, 2, 0)) {
        if (view->cursor == 3) {
            f_DllPoke3Select_000028F0(view, 1);
        } else if (view->cursor < 2) {
            f_DllPoke3Select_000028F0(view, view->cursor + 1);
        }
        return false;
    }
    return true;
}
