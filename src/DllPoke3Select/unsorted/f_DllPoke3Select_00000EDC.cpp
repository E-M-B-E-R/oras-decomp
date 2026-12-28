// file: src/main/unsorted/f_DllPoke3Select_00000EDC__DllPoke3Select_0x00000EDC.cpp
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
void f_DllPoke3Select_000001D4(u32, u32, u32);
void f_DllPoke3Select_0000024C(void*, u32, u32);
void f_DllPoke3Select_00000254(void*, u32);
const Unk_Entry* f_DllPoke3Select_00002E0C(void*, u32);
void f_DllPoke3Select_0000025C(u32, u32, u32, u32, u32);
}

//! DllPoke3Select:0x00000EDC f_DllPoke3Select_00000EDC
extern "C" void f_DllPoke3Select_00000EDC(Unk_View* view, u32 index) {
    Unk_LowerView* lower = view->lower;
    Unk_Slot* slot = lower->slots[index];
    if (slot->state != 0) {
        f_DllPoke3Select_000001D4(0, 0, 0);
    }
    f_DllPoke3Select_0000024C(slot->layout, slot->number == 0xFC ? 0xC : 0xB, 0);
    f_DllPoke3Select_00000254(slot->layout, 0);
    slot->state = 2;
    const Unk_Entry* entry = f_DllPoke3Select_00002E0C(lower->entries, lower->selected);
    f_DllPoke3Select_0000025C(0, entry->number, entry->form, 3, 0);
    lower->selected = index;
    view->selected = index;
}
