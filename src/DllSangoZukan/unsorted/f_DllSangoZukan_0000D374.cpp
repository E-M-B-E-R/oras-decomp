// file: src/main/unsorted/f_DllSangoZukan_0000D374__DllSangoZukan_0x0000D374.cpp
#include "types.h"

// Set-up step of the Pokedex's background: makes its layouts and keeps the panes it needs
// later. All names are guesses.

struct Unk_BgPane {
    u8 pad_0[0xC];
    Unk_BgPane* m_parent;
    u8 pad_10[0xA7];
    u8 m_flags;

    void Hide() { m_flags &= 0xFE; }
};

struct Unk_BgHeaps {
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
    virtual void vf12();
    virtual u32 GetSize();
};

struct Unk_BgLayouts {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_BgStep {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];
    Unk_BgHeaps* unk_8;
    void* unk_C;
    u8 pad_10[4];
    void* unk_14;
    u8 pad_18[4];
    Unk_BgLayouts* unk_1C;
    void* unk_20;
    u32 unk_24;
    u8 pad_28[4];
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    void* unk_40;
    void* unk_44;
    Unk_BgPane* unk_48;
    Unk_BgPane* unk_4C;
    Unk_BgPane* unk_50;
    Unk_BgPane* unk_54;
    Unk_BgPane* unk_58;

    void NextStep() { m_step = (m_step + 1) % 12; }
};

extern "C" {
extern const u8 data_DllSangoZukan_0002C004[];
extern const u8 data_DllSangoZukan_0002C008[];
extern const u8 data_DllSangoZukan_0002C00C[];
extern const u8 data_DllSangoZukan_0002C02C[];
extern const u8 data_DllSangoZukan_0002FB94[];
extern u8 data_DllSangoZukan_00037E9C[];
extern u8 data_DllSangoZukan_00037EC0[];

u32 f_DllSangoZukan_00000248(void* file);
void* f_DllSangoZukan_00000250(void* heap, u32 size, u32 align);
void f_DllSangoZukan_00000258(void* file, u32 id, void* buffer, u32 size);
void* f_DllSangoZukan_000002C0(void* layouts, void* heap, void* data, u32 a, u32 b);
void* f_DllSangoZukan_000002D8(void* layouts, void* res, u32 id, const void* anims, u32 animCount,
                               u32 viewCount, const void* views, u32 a, u32 b, u32 c);
Unk_BgPane* f_DllSangoZukan_000002E0(void* layout, u32 id);
void f_DllSangoZukan_000002F0(void* layout);
void f_DllSangoZukan_000005E0(void* layout, u32 on);
void f_DllSangoZukan_00000858(void* layouts, void* res, u32 size);
void* f_DllSangoZukan_00000860(void* layouts, u32 at);
void f_DllSangoZukan_00000868(void* layout, void* a, void* b);
void f_DllSangoZukan_0000CEDC(void* self);
void f_DllSangoZukan_0000CFA8(void* self);
void* f_DllSangoZukan_00015EC0(void* layouts, u32 at);
}

//! DllSangoZukan:0x0000D374 f_DllSangoZukan_0000D374 set=fpreg
static inline void ReadFile(Unk_BgStep* me) {
    me->unk_2C = f_DllSangoZukan_00000250(me->unk_C, f_DllSangoZukan_00000248(me->unk_20), 0x80);
    f_DllSangoZukan_00000258(me->unk_20, me->unk_24, me->unk_2C, me->unk_8->GetSize());
}

static inline void* Load(Unk_BgStep* me) {
    Unk_BgLayouts* layouts = me->unk_1C;
    return f_DllSangoZukan_000002C0(layouts->unk_50, me->unk_14, me->unk_2C, 1, 0);
}

static inline void* Make(Unk_BgStep* me, u32 id, const void* anims, u32 count,
                         const void* views) {
    Unk_BgLayouts* layouts = me->unk_1C;
    return f_DllSangoZukan_000002D8(layouts->unk_50, me->unk_30, id, anims, count, count, views, 1, 0, 0);
}

static inline Unk_BgPane* GetRoot(void* layout, u32 id) {
    Unk_BgPane* root = 0;
    for (Unk_BgPane* pane = f_DllSangoZukan_000002E0(layout, id); pane != 0; pane = pane->m_parent) {
        root = pane;
    }
    return root;
}

extern "C" u32 f_DllSangoZukan_0000D374(Unk_BgStep* me) {
    ReadFile(me);
    me->unk_30 = Load(me);
    f_DllSangoZukan_00000858(me->unk_1C->unk_50, me->unk_30, 0x30000);

    me->unk_34 = Make(me, 10, data_DllSangoZukan_0002FB94, 3, data_DllSangoZukan_00037E9C);
    f_DllSangoZukan_000005E0(me->unk_34, 0);
    f_DllSangoZukan_000002F0(me->unk_34);
    f_DllSangoZukan_00000868(me->unk_34, f_DllSangoZukan_00015EC0(me->unk_1C, 4),
                             f_DllSangoZukan_00000860(me->unk_1C->unk_50, 1));
    me->unk_48 = GetRoot(me->unk_34, 0x29);

    me->unk_38 = Make(me, 11, data_DllSangoZukan_0002C004, 1, data_DllSangoZukan_00037E9C);
    f_DllSangoZukan_000005E0(me->unk_38, 0);
    f_DllSangoZukan_000002F0(me->unk_38);
    f_DllSangoZukan_00000868(me->unk_38, f_DllSangoZukan_00015EC0(me->unk_1C, 3),
                             f_DllSangoZukan_00000860(me->unk_1C->unk_50, 1));
    me->unk_4C = GetRoot(me->unk_38, 0xBF);

    me->unk_3C = Make(me, 12, data_DllSangoZukan_0002C02C, 2, data_DllSangoZukan_00037E9C);
    f_DllSangoZukan_000005E0(me->unk_3C, 0);
    f_DllSangoZukan_000002F0(me->unk_3C);
    f_DllSangoZukan_00000868(me->unk_3C, f_DllSangoZukan_00015EC0(me->unk_1C, 2),
                             f_DllSangoZukan_00000860(me->unk_1C->unk_50, 1));
    me->unk_50 = GetRoot(me->unk_3C, 0xC6);

    me->unk_40 = Make(me, 8, data_DllSangoZukan_0002C008, 1, data_DllSangoZukan_00037EC0);
    f_DllSangoZukan_000005E0(me->unk_40, 0);
    f_DllSangoZukan_000002F0(me->unk_40);
    me->unk_54 = GetRoot(me->unk_40, 0);

    me->unk_44 = Make(me, 9, data_DllSangoZukan_0002C00C, 1, data_DllSangoZukan_00037EC0);
    f_DllSangoZukan_000005E0(me->unk_44, 0);
    f_DllSangoZukan_000002F0(me->unk_44);
    me->unk_58 = GetRoot(me->unk_44, 0x14);
    f_DllSangoZukan_000002E0(me->unk_44, 0x15)->Hide();

    f_DllSangoZukan_0000CEDC(me);
    f_DllSangoZukan_0000CFA8(me);
    me->NextStep();
    return 0;
}
