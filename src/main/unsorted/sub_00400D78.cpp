// file: src/main/unsorted/sub_00400D78__0x00400D78.cpp
// The same shape as DllField:0x00041F38 with other constants or offsets; type and field names are guesses.
#include "Vec3.h"

struct Unk_Model {
    u8 pad_0[0x1CC];
    void* unk_1CC;
    u8 pad_1D0[0xA];
    bool unk_1DA;
    u8 pad_1DB[0x76];
    bool unk_251;
    u8 pad_252[0x2D2];
    bool unk_524;
};

struct Unk_ModelList {
    Unk_Model** m_items;
    u32 m_count;
};

struct Unk_Unit;
struct Unk_Archive;

struct Unk_Slot {
    u32 m_id;
    bool unk_4;
    u8 pad_5[1];
    u8 unk_8[0x4C];
    u8 unk_54[0x4C];
};

struct Unk_Cell {
    u8 unk_0[0xB8];
};

struct Unk_Load {
    u32 unk_0;
    u8 m_state;
};

struct Unk_ModelManager {
    u8 pad_0[0x10];
    u8 m_state;
    u8 pad_25[7];
    void* unk_2C;
    Unk_Unit* m_units[0];
    Unk_Archive* unk_38;
    Unk_Archive* unk_3C;
    Unk_Slot m_slots[0x21];
    Unk_Cell m_cells[0x22];
    u8 pad_2D50[0x140];
    Unk_ModelList unk_2E90;
    Unk_ModelList unk_2E98;
    Unk_Load* m_load;
};

struct Unk_EffectPool;

struct Unk_EffectKind {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void* work, u32 a2, u32 a3);
    virtual void vf18();
    virtual s32 vf1C(void* entry, Unk_EffectPool* pool, u32 a3);
    virtual void vf20();
    virtual bool vf24(void* entry, u32 a2);
};

struct Unk_Effect {
    u32 unk_0;
    u32 m_state;
    u32 unk_8;
    Unk_EffectKind* m_kind;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 m_work[0x140];

    void Update() {
        switch (m_state) {
        case 0:
            break;
        case 1:
            m_kind->vf14(m_work, unk_10, unk_14);
            break;
        }
    }
};

struct Unk_EffectPool {
    u8 pad_0[0x34];
    Unk_EffectKind* m_kinds[0x29];
    Unk_Effect* m_effects;
    u32 m_count;
};

void sub_0014EA9C(u32 a0, u32 a1, u32 a2);
//! 0x00400D78 sub_00400D78
extern "C" void sub_00400D78(Unk_ModelManager* self) {
    if (self->m_state == 0) {
        self->m_state = 1;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
