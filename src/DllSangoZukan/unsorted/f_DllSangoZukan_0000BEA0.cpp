// file: src/main/unsorted/f_DllSangoZukan_0000BEA0__DllSangoZukan_0x0000BEA0.cpp
#include "types.h"

// Steps and small parts of the Pokedex's processes. All names are guesses.

struct Unk_ZukanDeletable {
    virtual ~Unk_ZukanDeletable();
    virtual void Update();
};

struct Unk_ZukanPane {
    u8 pad_0[0xB7];
    u8 m_flags;

    void Hide() { m_flags &= 0xFE; }
};

struct Unk_ZukanProc {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_ZukanView {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_ZukanScreen {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_ZukanView* unk_1C;
};

struct Unk_ZukanRes : Unk_ZukanProc {
    u8 pad_8[0x10];
    Unk_ZukanScreen* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u8 pad_28[8];
    Unk_ZukanDeletable* unk_30;
    Unk_ZukanDeletable* unk_34;
    bool unk_38;
};

struct Unk_ZukanMaskCube : Unk_ZukanProc {
    u8 pad_8[0x10];
    Unk_ZukanScreen* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u8 pad_28[8];
    Unk_ZukanDeletable* unk_30;
    Unk_ZukanDeletable* unk_34[2];
    bool unk_3C;
};

struct Unk_ZukanSearch : Unk_ZukanProc {
    u8 pad_8[0x2C];
    Unk_ZukanPane* unk_34;
    u32 unk_38;
    Unk_ZukanPane* unk_3C;
    u32 unk_40;
    Unk_ZukanPane* unk_44;
    u8 pad_48[0x23C];
    Unk_ZukanScreen* unk_284;
};

struct Unk_ZukanDeskmat : Unk_ZukanProc {
    u8 pad_8[0x14];
    Unk_ZukanDeletable* unk_1C;
    u8 pad_20[8];
    Unk_ZukanDeletable* unk_28;
    Unk_ZukanDeletable* unk_2C;
};

struct Unk_ZukanPlace {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_ZukanGroup {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_ZukanGroupFunc : Unk_ZukanProc {
    Unk_ZukanPlace unk_8;
    Unk_ZukanGroup* unk_14;
};

struct Unk_ZukanMenuCursor : Unk_ZukanProc {
    void* m_heap;
    u8 pad_C[8];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    void* unk_20;
};

struct Unk_ZukanBarListener {
    virtual void vf0(u32 button);
    virtual u32 vf1(u32 button);
};

struct Unk_ZukanTouchBar {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0xCC];
    Unk_ZukanBarListener* m_listener;
    u32 m_button;
    u32 unk_E8;
    u32 m_count;
};

struct Unk_ZukanBarButton {
    u8 m_id;
    u8 pad_1[7];
};

struct Unk_ZukanModel {
    u8 pad_0[0x1D4];
    void* unk_1D4;
    u8 pad_1D8[0x54];
    f32 unk_22C;
};

struct Unk_ZukanModelDisp : Unk_ZukanProc {
    u8 pad_8[0x1C];
    Unk_ZukanDeletable* unk_24;
    u8 pad_28[0xC];
    u8 unk_34;
    u8 unk_35;
    u8 unk_36;
    u8 unk_37;
    void* unk_38;
    void* unk_3C;
};

struct Unk_ZukanState {
    u8 pad_0[0xBFC];
    u32 unk_BFC;
};

struct Unk_ZukanDrumListener {
    void* unk_0;
    Unk_ZukanState* m_state;
    u32* unk_8;
    u32* unk_C;
    u8* unk_10;
};

extern "C" {
void f_DllSangoZukan_000001A0(void* a, f32 b);
void f_DllSangoZukan_000007A0(void* a, void* b, u32 c);
Unk_ZukanModel* f_DllSangoZukan_00016268(Unk_ZukanModelDisp* self);
}

template <typename T>
static inline void Delete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoZukan:0x0000BEA0 f_DllSangoZukan_0000BEA0
extern "C" void f_DllSangoZukan_0000BEA0(Unk_ZukanModelDisp* self) {
    self->unk_37 = 0;
    if (self->unk_36 != 0 && self->unk_34 != 0 && self->unk_38 != 0 && self->unk_35 != 0) {
        self->unk_37 = 1;
    }
    self->unk_36 = 0;
    if (self->unk_24 != 0) {
        self->unk_24->Update();
    }
    if (self->unk_38 != 0) {
        f_DllSangoZukan_000007A0(self->unk_38, self->unk_3C, 0);
        Unk_ZukanModel* model = f_DllSangoZukan_00016268(self);
        if (model != 0) {
            f_DllSangoZukan_000001A0(model->unk_1D4, model->unk_22C);
        }
    }
}
