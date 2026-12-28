// file: src/main/unsorted/f_DllPorocCase_00004220__DllPorocCase_0x00004220.cpp
#include "types.h"

// A method of the view that picks a poroc. The class name is the game's; all other names are guesses.

struct Unk_Row {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};

struct Unk_Tables {
    Unk_Row rows[12];
    u32 panes[12];
};

struct Unk_Poroc {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
};

struct Unk_Case {
    Unk_Poroc porocs[128];
    u8 count;
};

extern "C" {
void f_DllPorocCase_000006F4(u32, u32, u32, u32);
}

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void Choose(u32 pane, s32 index);

    u8 unk_4[0x7C];
    Unk_Case* unk_80;
    u8 unk_84[4];
    void* unk_88;
    u8 unk_8C[0x34];
    s32 unk_C0;
    u8 unk_C4[0x19];
    u8 unk_DD;
};

//! DllPorocCase:0x00004220 f_DllPorocCase_00004220
extern "C" void f_DllPorocCase_00004220(Unk_View* view, u32 place, s32 index) {
    u8 state;
    if (view->unk_C0 != index) {
        view->Choose(place, index);
        f_DllPorocCase_000006F4(0x60004, 0, 0xFFFFFFFF, 0);
        if (index >= 0) {
            return;
        }
        state = 2;
    } else if (index >= 0) {
        f_DllPorocCase_000006F4(0x60001, 0, 0xFFFFFFFF, 0);
        state = 1;
    } else {
        state = 2;
    }
    view->unk_DD = state;
}
