// file: src/main/unsorted/f_DllSangoZukan_0001F568__DllSangoZukan_0x0001F568.cpp
#include "types.h"

// Steps of the Pokedex's background, map, drum, page and reel. All names are guesses.

struct Unk_VfPane {
    u8 pad_0[0xB7];
    u8 m_flags;

    void Hide() { m_flags &= 0xFE; }
};

struct Unk_VfObject {
    virtual void vf0();
    virtual ~Unk_VfObject();
    virtual void Update();
    virtual void vf3();
};

struct Unk_VfDeletable {
    virtual ~Unk_VfDeletable();
};

struct Unk_VfLayouts {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_VfRes {
    u8 pad_0[0xC];
    void* unk_C;
    Unk_VfPane* unk_10;
};

struct Unk_VfState {
    u8 pad_0[0x37];
    u8 unk_37;
    u8 pad_38[0xD];
    u8 unk_45;
};

struct Unk_VfScreen {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x38];
    Unk_VfState* unk_44;
    Unk_VfRes* unk_48;
    u32 unk_4C;
    u8 pad_50[0x10];
    u32 unk_60;
};

struct Unk_VfNumber;

struct Unk_VfTouchBar {
    u8 pad_0[0x18];
    Unk_VfNumber* unk_18;
    u8 pad_1C[0x10];
    f32 unk_2C;
};

struct Unk_VfProc {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_VfBg : Unk_VfProc {
    u8 pad_8[0x14];
    Unk_VfLayouts* unk_1C;
    u8 pad_20[0xC];
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    void* unk_40;
    void* unk_44;
    Unk_VfPane* unk_48;
    Unk_VfPane* unk_4C;
    Unk_VfPane* unk_50;
    Unk_VfPane* unk_54;
    Unk_VfPane* unk_58;
    bool unk_5C;

    bool IsLoaded() { return unk_34 && unk_38 && unk_3C && unk_40 && unk_44; }
};

struct Unk_VfMap : Unk_VfProc {
    u8 pad_8[0x10];
    Unk_VfScreen* unk_18;
    u8 pad_1C[0x18];
    Unk_VfPane* unk_34;
    Unk_VfPane* unk_38;
};

struct Unk_VfDrum : Unk_VfProc {
    u8 pad_8[0x27C];
    Unk_VfScreen* unk_284;
    u8 pad_288[0x1C];
    void* unk_2A4;
    u8 pad_2A8[8];
    Unk_VfPane* unk_2B0;
    Unk_VfPane* unk_2B4;
    u8 pad_2B8[4];
    void* unk_2BC;
    u8 pad_2C0[4];
    Unk_VfPane* unk_2C4;
    u8 pad_2C8[0x2B];
    u8 unk_2F3;
    u8 pad_2F4[0x14];
    u32 unk_308;
    u8 pad_30C[0x24];
    Unk_VfTouchBar* unk_330;
};

struct Unk_VfInfo : Unk_VfProc {
    u8 pad_8[0x10];
    Unk_VfScreen* unk_18;
    u8 pad_1C[0x18];
    void* unk_34;
    u8 pad_38[4];
    void* unk_3C;
    Unk_VfPane* unk_40;
    Unk_VfPane* unk_44;
    Unk_VfPane* unk_48;
    u8 pad_4C[0x5C4];
    Unk_VfObject* unk_610;
    u8 pad_614[0x1C];
    Unk_VfObject* unk_630;
    void* unk_634;
    u8 pad_638[8];
    Unk_VfPane* unk_640;
    u8 pad_644[0x1C];
    s32 unk_660;
    u8 pad_664[0xA];
    u8 unk_66E;
    u8 pad_66F[5];
    u32 unk_674;
    u8 pad_678[8];
    u8 unk_680;
    u8 pad_681[0x17];
    Unk_VfObject* unk_698;
    u8 pad_69C[0x10];
    Unk_VfTouchBar* unk_6AC;
};

struct Unk_VfReelPane {
    Unk_VfPane* m_pane;
    u8 pad_4[0x10];
    s32 m_index;

    void Clear() {
        m_pane->Hide();
        m_index = -1;
    }
};

struct Unk_VfReelIcon {
    u32 m_state;
    void* m_icon;
    u8 pad_8[0x14];
    u32 m_flags;
};

struct Unk_VfReelRes {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_VfReel : Unk_VfProc {
    u8 pad_8[0xC];
    Unk_VfReelRes* unk_14;
    u8 pad_18[4];
    void* unk_1C;
    Unk_VfReelPane m_panes[3];
    Unk_VfReelIcon m_icons[6];
};

struct Unk_VfVec2 {
    f32 x;
    f32 y;
};

struct Unk_VfMain {
    u8 pad_0[0x20];
    void* unk_20;
    void* unk_24;
    Unk_VfDeletable* unk_28;
    Unk_VfDeletable* unk_2C;
    u8 unk_30[4];
};

void f_DllSangoZukan_000004D8(void* model);
void f_DllSangoZukan_0001DDBC(Unk_VfInfo* self);
void f_DllSangoZukan_00012D50(Unk_VfInfo* self);
void f_DllSangoZukan_00021C1C(Unk_VfInfo* self);
void f_DllSangoZukan_0001F5FC(Unk_VfInfo* self);
void f_DllSangoZukan_0001E380(Unk_VfInfo* self);
void f_DllSangoZukan_0001E678(Unk_VfInfo* self);

//! DllSangoZukan:0x0001F568 f_DllSangoZukan_0001F568
u32 f_DllSangoZukan_0001F568(Unk_VfInfo* self) {
    f_DllSangoZukan_0001DDBC(self);
    if (self->unk_660 >= 9) f_DllSangoZukan_00012D50(self);
    if (self->unk_610) f_DllSangoZukan_00021C1C(self);
    switch (self->unk_674) {
    case 1:
        break;
    case 2:
        f_DllSangoZukan_0001E380(self);
        break;
    case 3:
        f_DllSangoZukan_0001E678(self);
        break;
    case 4:
        f_DllSangoZukan_0001F5FC(self);
        break;
    }
    if (self->unk_3C) f_DllSangoZukan_000004D8(self->unk_3C);
    if (self->unk_34) f_DllSangoZukan_000004D8(self->unk_34);
    return 1;
}
