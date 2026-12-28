// file: src/main/unsorted/f_DllBox_0001BBAC__DllBox_0x0001BBAC.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_BoxWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_BoxInput {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 unk_20;
    u8 pad_21[0x7];
    Unk_BoxWindow* unk_28;
};

struct Unk_BoxPane {
    u32 id;
    u32 unk_4;
};

struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
};

struct Unk_BoxData {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxWork {
    Unk_BoxView* unk_0;
    Unk_BoxData* unk_4;
    u8 pad_8[0x51E];
    u16 unk_526;
};

struct Unk_BoxMode {
    u8 pad_0[0x24];
    u32 unk_24;
};

struct Unk_BoxState {
    Unk_BoxMode* unk_0;
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 pad_1E[0x2];
    s16 unk_20;
    u8 pad_22[0x1A];
    u32 unk_3C;
};

struct Unk_BoxTask {
    u32 unk_0;
    Unk_BoxState unk_4;
    u8 pad_44[0xC];
    Unk_BoxWork* unk_50;
};

struct Unk_BoxFilter {
    u16 species;
    u8 gender;
    u8 unk_3;
    u32 level;
};

extern const u32 data_DllBox_00020790[8];
extern const u32 data_DllBox_000207B0[16];
extern const u32 data_DllBox_000207F0[24];
extern const u32 data_DllBox_00020850[32];

extern "C" {



bool f_DllBox_000003E0(void* layout, u32 a1, u32 pane, u32 a3, u32 a4, u32 a5);
}

//! DllBox:0x0001BBAC f_DllBox_0001BBAC set=fpreg
static const u32* Panes(u32 count) {
    if (count == 7) {
        return data_DllBox_00020790;
    }
    if (count == 15) {
        return data_DllBox_000207B0;
    }
    if (count == 23) {
        return data_DllBox_000207F0;
    }
    return data_DllBox_00020850;
}
extern "C" u32 f_DllBox_0001BBAC(Unk_BoxView* view, u32 count, u32 x, u32 y) {
    const u32* panes = Panes(count);
    for (u32 i = 0; i < count; i++) {
        if (f_DllBox_000003E0(view->m_layout, 2, panes[i], x, y, 0)) {
            return i;
        }
    }
    if (count == 30) {
        if (f_DllBox_000003E0(view->m_layout, 2, panes[31], x, y, 0)) {
            return count;
        }
    } else {
        if (f_DllBox_000003E0(view->m_layout, 2, panes[count], x, y, 0)) {
            return count;
        }
    }
    return count + 1;
}
