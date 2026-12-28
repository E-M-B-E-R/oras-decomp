// file: src/main/unsorted/f_DllSangoZukan_0001C448__DllSangoZukan_0x0001C448.cpp
#include "types.h"

// Last steps of the Pokedex's search, map, drum and info pages: wait until what they own is
// ready to go, then take it down one step at a time. All names are guesses.

struct Unk_EndObject {
    virtual ~Unk_EndObject();
};

struct Unk_EndDeletable {
    virtual ~Unk_EndDeletable();

    u8 m_state;
    u8 pad_5[0x397F];
    u32 unk_3984;
};

struct Unk_EndPane {
    u8 pad_0[0xB7];
    u8 m_flags;

    void Hide() { m_flags &= 0xFE; }
};

struct Unk_EndLoader {
    virtual ~Unk_EndLoader();

    u8 pad_4[0x30];
    u8 unk_34;
    u8 unk_35;
    u8 pad_36[0x46];
    void* m_lock;
};

struct Unk_EndLayouts {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_EndCamera {
    u8 pad_0[0xE0];
    u32 unk_E0;

    void SetMode(bool on) { unk_E0 = on ? 1 : 0; }
};

struct Unk_EndView {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_EndTiles {
    u8 pad_0[0xC];
    Unk_EndObject* m_tiles[7][7];
    Unk_EndObject* unk_D0;
    u8 pad_D4[0xC];
    u8 m_keep;
    u8 m_count;
};

struct Unk_EndRes {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[4];
    u32 m_ids[7];
    u8 pad_3C[0x58];
    u8 m_keep;
    u8 m_count;
};

struct Unk_EndBgRes {
    u8 pad_0[0x40];
    void* unk_40;
};

struct Unk_EndMsg {
    u8 pad_0[0x50];
    u32 unk_50;
};

struct Unk_EndCommon {
    u8 pad_0[0x1C];
    Unk_EndLayouts* unk_1C;
    u8 pad_20[0xC];
    Unk_EndCamera* unk_2C;
    Unk_EndView* unk_30;
    Unk_EndTiles* unk_34;
    Unk_EndRes* unk_38;
    Unk_EndMsg* unk_3C;
    Unk_EndBgRes* unk_40;
    Unk_EndDeletable* unk_44;
    void* unk_48;
};

struct Unk_EndProc {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_EndSearch : Unk_EndProc {
    u8 pad_8[0x10];
    Unk_EndCommon* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    void* unk_28;
    u8 pad_2C[4];
    void* unk_30;
    u8 pad_34[4];
    void* unk_38;
    u8 pad_3C[4];
    void* unk_40;
    u8 pad_44[0xC];
    u32 m_state;
    u8 pad_54[0x1C4];
    Unk_EndObject* unk_218;
    void* unk_21C;
    void* unk_220;
    u8 pad_224[0x60];
    Unk_EndObject* unk_284;
    u8 pad_288[0xB6C];
    Unk_EndObject* unk_DF4;
    u8 pad_DF8[0xBA8];
    Unk_EndLoader* unk_19A0;
};

struct Unk_EndMap : Unk_EndProc {
    u8 pad_8[0x10];
    Unk_EndCommon* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    void* unk_28;
    void* unk_2C;
    void* unk_30;
    u8 pad_34[0xF4];
    void* unk_128;
    void* unk_12C;
    u8 pad_130[0xC];
    u32 m_state;
    u8 pad_140[0x2C];
    u32 m_kind;
    u8 pad_170[8];
    void* unk_178;
    void* unk_17C;
};

struct Unk_EndDrum : Unk_EndProc {
    u8 pad_8[0x27C];
    Unk_EndCommon* unk_284;
    u8 pad_288[0x14];
    void* unk_29C;
    void* unk_2A0;
    void* unk_2A4;
    void* unk_2A8;
    void* unk_2AC;
    u8 pad_2B0[0xC];
    void* unk_2BC;
    void* unk_2C0;
    u8 pad_2C4[4];
    Unk_EndDeletable* unk_2C8;
    Unk_EndDeletable* unk_2CC;
    u8 pad_2D0[8];
    void* unk_2D8;
    void* unk_2DC;
    u8 pad_2E0[4];
    Unk_EndDeletable* unk_2E4;
    Unk_EndDeletable* unk_2E8;
    u8 pad_2EC[7];
    s8 unk_2F3;
    u8 pad_2F4[4];
    u32 m_state;
    u8 pad_2FC[0x24];
    Unk_EndObject* unk_320;
    void* unk_324;
    u8 pad_328[8];
    Unk_EndObject* unk_330;
    u8 pad_334[0x20];
    u32 unk_354;
};

struct Unk_EndInfo : Unk_EndProc {
    u8 pad_8[0x10];
    Unk_EndCommon* unk_18;
    u8 pad_1C[0x10];
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    u8 pad_40[0x5D0];
    Unk_EndObject* unk_610;
    u8 pad_614[0x1C];
    Unk_EndObject* unk_630;
    Unk_EndDeletable* unk_634;
    u32 unk_638;
    void* unk_63C;
    Unk_EndObject* unk_640;
    u8 pad_644[0x18];
    u32 m_state;
    u8 pad_660[0x24];
    u32 m_kind;
    u8 pad_688[8];
    Unk_EndObject* unk_690;
    void* unk_694;
    Unk_EndObject* unk_698;
    Unk_EndObject* unk_69C;
    u8 pad_6A0[0xC];
    Unk_EndObject* unk_6AC;
};

extern "C" {
void f_DllSangoZukan_00000180(void* p);
void f_DllSangoZukan_000001E8(void* p);
void f_DllSangoZukan_00000220(void* p);
void f_DllSangoZukan_000003F0(void* layouts, void* layout);
void f_DllSangoZukan_000003F8(void* layouts, void* res);
void f_DllSangoZukan_00000C78(void* p);
void* f_DllSangoZukan_00000C80(void* p);
u32 f_DllSangoZukan_00000C88();
void f_DllSangoZukan_00000C90();
void f_DllSangoZukan_000145E8(void* p);
void f_DllSangoZukan_000152BC(void* p, u32 a);
}

//! DllSangoZukan:0x0001C448 f_DllSangoZukan_0001C448
template <class T> static inline void Delete(T*& p) { if (p) { delete p; p = 0; } }
static inline void Free(void*& p) { if (p) { f_DllSangoZukan_000001E8(p); p = 0; } }

extern "C" u32 f_DllSangoZukan_0001C448(Unk_EndDrum* me) {
    switch (me->m_state) {
    case 0:
        f_DllSangoZukan_000145E8(me);
        if (me->unk_2F3 != 0 && me->unk_2F3 != 5) {
            break;
        }
        if (me->unk_2C8) {
            me->unk_2C8->m_state = 6;
        }
        if (me->unk_2CC) {
            me->unk_2CC->unk_3984 = 0;
            me->unk_2CC->m_state = 6;
        }
        if (me->unk_2E4) {
            me->unk_2E4->m_state = 6;
        }
        if (me->unk_2E8) {
            me->unk_2E8->m_state = 6;
        }
        me->m_state++;
    case 1: {
        bool done = true;
        if (me->unk_2C8 && me->unk_2C8->m_state) {
            done = false;
        }
        if (me->unk_2CC && me->unk_2CC->m_state) {
            done = false;
        }
        if (me->unk_2E4 && me->unk_2E4->m_state) {
            done = false;
        }
        if (me->unk_2E8 && me->unk_2E8->m_state) {
            done = false;
        }
        if (!done) {
            break;
        }
        Delete(me->unk_2E8);
        Delete(me->unk_2E4);
        Delete(me->unk_2CC);
        Delete(me->unk_2C8);
        f_DllSangoZukan_00000220(me->unk_2DC);
        f_DllSangoZukan_00000220(me->unk_2D8);
        me->unk_2D8 = 0;
        me->unk_2DC = 0;
        f_DllSangoZukan_000152BC(me, 1);
        me->m_state++;
    }
    case 2:
        me->unk_284->unk_2C->SetMode(false);
        Delete(me->unk_320);
        Free(me->unk_324);
        Delete(me->unk_330);
        f_DllSangoZukan_00000C78(me->unk_2BC);
        if (me->unk_2C0) {
            f_DllSangoZukan_000001E8(f_DllSangoZukan_00000C80(me->unk_2C0));
            me->unk_2C0 = 0;
        }
        f_DllSangoZukan_00000C78(me->unk_2A8);
        if (me->unk_2AC) {
            f_DllSangoZukan_000001E8(f_DllSangoZukan_00000C80(me->unk_2AC));
            me->unk_2AC = 0;
        }
        f_DllSangoZukan_000003F0(me->unk_284->unk_1C->unk_50, me->unk_2BC);
        me->unk_2BC = 0;
        f_DllSangoZukan_000003F0(me->unk_284->unk_1C->unk_50, me->unk_2A8);
        me->unk_2A8 = 0;
        f_DllSangoZukan_000003F0(me->unk_284->unk_1C->unk_50, me->unk_2A4);
        me->unk_2A4 = 0;
        f_DllSangoZukan_000003F8(me->unk_284->unk_1C->unk_50, me->unk_2A0);
        me->unk_2A0 = 0;
        if (me->unk_29C) {
            f_DllSangoZukan_00000180(me->unk_29C);
            me->unk_29C = 0;
        }
        me->m_state++;
    case 3:
        if (f_DllSangoZukan_00000C88()) {
            break;
        }
        f_DllSangoZukan_00000C90();
        me->m_state++;
        me->unk_354 = 0;
    case 4:
        me->NextStep();
        return 0;
    }
    return 1;
}
