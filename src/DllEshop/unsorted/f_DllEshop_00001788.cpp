// file: src/main/unsorted/f_DllEshop_00001788__DllEshop_0x00001788.cpp
#include "types.h"
// Names and layouts here are guesses.

// a text buffer: made by one function of the game, ended by another
class t_DllEshop_00000218 {
public:
    ~t_DllEshop_00000218();
    u32 m_unk0[4];
};

class t_DllEshop_00000200 : public t_DllEshop_00000218 {
public:
    t_DllEshop_00000200(u32 size, void* heap);
};

struct EshopHeaps {
    u32 m_00;
    void* m_heap;
};

struct EshopScreen {
    u8 m_00[0x5C];
    void* m_layout;
    u8 m_60[0x18];
    EshopHeaps* m_heaps;
    u8 m_7c[8];
    void* m_button;
    u8 m_88[0x12];
    u8 m_text[2];
};

extern "C" void f_DllEshop_00000378(void*, u32, u32, u32);
extern "C" void f_DllEshop_000001A8(void*, u32);
extern "C" void f_DllEshop_000016E8(EshopScreen*, u32);
extern "C" void f_DllEshop_00000208(t_DllEshop_00000200* to, const u8* from);
extern "C" void f_DllEshop_00000210(void*, u32, t_DllEshop_00000200*, u32, u32);
extern "C" void f_DllEshop_000015B0(EshopScreen*, u32, u32, u32, u32);
extern "C" const u32 data_DllEshop_00003004[];
// the panes of the 14 rows: names, prices and icons are guesses
static const u32 s_names[14] = { 0xF, 0x13, 0x17, 0x1B, 0x1F, 0x23, 0x74, 0x48, 0x4A, 0x4C, 0x4E, 0x50, 0x52, 0x76 };
static const u32 s_prices[14] = { 0xD, 0x11, 0x15, 0x19, 0x1D, 0x21, 0x70, 0x54, 0x56, 0x58, 0x5A, 0x5C, 0x5E, 0x72 };
static const u32 s_icons[14] = { 0x3A, 0x3C, 0x3E, 0x40, 0x42, 0x44, 0x78, 0x60, 0x62, 0x64, 0x66, 0x68, 0x6A, 0x7A };

//! DllEshop:0x00001788 f_DllEshop_00001788 set=fpreg
static void Show(EshopScreen* self, u32 pane, u32 on) {
    f_DllEshop_00000378(self->m_layout, 0, pane, on);
}
static void SetText(EshopScreen* self) {
    t_DllEshop_00000200 text(0x200, self->m_heaps->m_heap);
    f_DllEshop_00000208(&text, self->m_text);
    f_DllEshop_00000210(self->m_layout, 0, &text, 0, 0);
}
extern "C" void f_DllEshop_00001788(EshopScreen* self, u32 kind) {
    Show(self, data_DllEshop_00003004[0], 0);
    if (self->m_button != 0) {
        f_DllEshop_000001A8(self->m_button, 0);
    }
    switch (kind) {
    case 0:
        f_DllEshop_000016E8(self, 0);
        break;
    case 2:
        SetText(self);
        f_DllEshop_000015B0(self, 6, 0, 1, 0);
        if (self->m_button != 0) {
        f_DllEshop_000001A8(self->m_button, 1);
    }
        break;
    case 3:
        f_DllEshop_000015B0(self, 0x10, 0, 1, 0);
        if (self->m_button != 0) {
        f_DllEshop_000001A8(self->m_button, 1);
    }
        break;
    case 4:
        SetText(self);
        f_DllEshop_000015B0(self, 6, 0, 1, 0);
        if (self->m_button != 0) {
        f_DllEshop_000001A8(self->m_button, 1);
    }
        f_DllEshop_00000378(self->m_layout, 0, 0x25, 1);
        for (u32 i = 0; i < 14; i++) {
            Show(self, s_names[i], 0);
            Show(self, s_prices[i], 0);
            Show(self, s_icons[i], 0);
        }
        break;
    case 9:
        if (self->m_button != 0) {
        f_DllEshop_000001A8(self->m_button, 1);
    }
        break;
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
        break;
    }
}
