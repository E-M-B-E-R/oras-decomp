// file: src/main/unsorted/f_DllSangoZukan_000217C4__DllSangoZukan_0x000217C4.cpp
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
void f_DllSangoZukan_00000188(void* a, void* b);
void f_DllSangoZukan_000001E8(void* p);
void f_DllSangoZukan_000003E8(void* view, u32 a);
void f_DllSangoZukan_000003F0(void* layouts, void* layout);
void f_DllSangoZukan_000003F8(void* layouts, void* res);
u32 f_DllSangoZukan_00000560(void* p);
s32 f_DllSangoZukan_00011F4C(void* p);
void f_DllSangoZukan_000175F8(void* p);
void f_DllSangoZukan_00017B00(void* p);
s32 f_DllSangoZukan_00018E38(void* p);
void f_DllSangoZukan_00028018(void* p);
}

//! DllSangoZukan:0x000217C4 f_DllSangoZukan_000217C4 set=fpreg
template <class T> static inline void Delete(T*& p) { if (p) { delete p; p = 0; } }

static inline void ClearTiles(Unk_EndTiles* tiles) {
    for (s32 i = 0; i < 7; i++) {
        for (s32 j = 0; j < 7; j++) {
            if (tiles->m_keep != j) {
                if (tiles->m_tiles[i][j]) {
                    delete tiles->m_tiles[i][j];
                    tiles->m_tiles[i][j] = 0;
                }
            }
        }
    }
    tiles->m_count = 0;
}

static inline void ClearOne(Unk_EndRes* res, u8 i) {
    if (res->m_keep != i && res->m_ids[i] != 0xFFFF) {
        f_DllSangoZukan_000003F8(res->unk_18, reinterpret_cast<void*>(res->m_ids[i]));
        res->m_ids[i] = 0xFFFF;
    }
}

static inline void ClearRes(Unk_EndRes* res) {
    for (s32 i = 0; i < 7; i++) {
        ClearOne(res, i);
    }
    res->m_count = 0;
}

extern "C" u32 f_DllSangoZukan_000217C4(Unk_EndInfo* me) {
    switch (me->m_state) {
    case 0:
        if (me->unk_610) {
            f_DllSangoZukan_00028018(me->unk_610);
        }
        if (me->unk_630) {
            f_DllSangoZukan_00017B00(me->unk_630);
        }
        if (me->unk_634) {
            me->unk_634->m_state = 6;
        }
        f_DllSangoZukan_00000560(me->unk_698);
        if (me->m_kind != 3 && me->unk_18->unk_44) {
            me->unk_18->unk_44->m_state = 6;
        }
        me->m_state++;
    case 1: {
        bool done = true;
        if (me->unk_610 && f_DllSangoZukan_00011F4C(me->unk_610) > 0) {
            done = false;
        }
        if (me->unk_630 && f_DllSangoZukan_00018E38(me->unk_630) > 0) {
            done = false;
        }
        if (me->unk_634 && me->unk_634->m_state) {
            done = false;
        }
        if (!f_DllSangoZukan_00000560(me->unk_698)) {
            done = false;
        }
        if (me->m_kind != 3 && me->unk_18->unk_44 && me->unk_18->unk_44->m_state) {
            done = false;
        }
        if (!done) {
            break;
        }
        Delete(me->unk_634);
        Delete(me->unk_610);
        Delete(me->unk_630);
        if (me->m_kind != 3 && me->unk_18->unk_44) {
            delete me->unk_18->unk_44;
            me->unk_18->unk_44 = 0;
        }
        me->m_state++;
    }
    case 2:
        if (me->m_kind != 3) {
            f_DllSangoZukan_000175F8(me->unk_18->unk_48);
        }
        if (me->m_kind != 3 && me->unk_18->unk_30) {
            f_DllSangoZukan_000003E8(me->unk_18->unk_30->unk_20, 0);
        }
        me->unk_18->unk_2C->SetMode(false);
        Delete(me->unk_698);
        Delete(me->unk_69C);
        Delete(me->unk_690);
        if (me->unk_694) {
            f_DllSangoZukan_000001E8(me->unk_694);
            me->unk_694 = 0;
        }
        Delete(me->unk_6AC);
        f_DllSangoZukan_00000188(me->unk_63C, me->unk_640);
        if (me->unk_640) {
            delete me->unk_640;
        }
        me->unk_640 = 0;
        me->unk_63C = 0;
        me->unk_638 = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_3C);
        me->unk_3C = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_38);
        me->unk_38 = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_34);
        me->unk_34 = 0;
        f_DllSangoZukan_000003F8(me->unk_18->unk_1C->unk_50, me->unk_30);
        me->unk_30 = 0;
        if (me->unk_2C) {
            f_DllSangoZukan_00000180(me->unk_2C);
            me->unk_2C = 0;
        }
        if (me->m_kind != 3) {
            ClearTiles(me->unk_18->unk_34);
            ClearRes(me->unk_18->unk_38);
        }
        me->m_state++;
    case 3:
        me->NextStep();
        return 0;
    }
    return 1;
}
