// file: src/main/unsorted/f_DllHologramMail_00001F2C__DllHologramMail_0x00001F2C.cpp
#include "types.h"

// The hologram mail's screens. app::hologrammail::NetworkProc and HologramView are the game's names; every other
// name is a guess: only the offsets, the types and the calls are the game's.

struct Unk_MailPane;

struct Unk_MailEvent {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_MailTop {
    u8 pad_0[0x5C];
    void* unk_5C;
};

struct Unk_MailScreen {
    u8 pad_0[0x58];
    void* unk_58;
    u8 pad_5C[0x18];
    u32 m_step;
    u8 pad_78[0xC];
    Unk_MailEvent* unk_84;
    u8 pad_88[0x4];
    Unk_MailTop* unk_8C;
};

struct Unk_MailParent {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_NetworkProc {
    u32 unk_0;
    u32 m_step;
    u8 pad_8[0x14];
    Unk_MailParent* unk_1C;
    Unk_MailScreen* m_screen;
    void* unk_24;
    u8 pad_28[0x8];
    u32 unk_30;
    void* m_heap;
};

struct Unk_MailItem {
    u8 pad_0[0x8];
    u8 m_id;
};

struct Unk_MailItems {
    Unk_MailItem* Find(u32 id) const {
        for (u32 i = 0; i < m_count; i++) {
            if (m_items[i]->m_id == id) {
                return m_items[i];
            }
        }
        return 0;
    }

    u8 pad_0[0xC];
    Unk_MailItem* m_items[4];
    u32 m_count;
};

struct Unk_MailHeaps {
    u32 unk_0;
    void* m_heap;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_MailBuffer {
    u8* m_data;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_MailGame {
    u8 pad_0[0x1C];
    Unk_MailBuffer* unk_1C;
};

struct Unk_MailSize {
    u8 pad_0[0xA4];
    f32 unk_A4;
    f32 unk_A8;
};

class Unk_MailCamera {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Show(bool on);
};

class Unk_HologramView {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(Unk_MailHeaps* heaps, Unk_MailGame* game);

    u8 pad_4[0x54];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    Unk_MailHeaps* m_heaps;
    u32 unk_7C;
    Unk_MailGame* m_game;
    void* unk_84;
    u32 unk_88;
    Unk_MailItems* m_items;
    Unk_MailCamera* m_camera;
    u32 unk_94;
    u32 m_step;
    u8 pad_9C[0x10];
    void* unk_AC[2];
    u8 pad_B4[0x9];
    bool unk_BD;
    void* unk_C0;
};

// which layouts and panes the view is made of
struct Unk_MailTables {
    u32 unk_0[5];
    u32 unk_14[4];
};

extern "C" {
void* f_DllHologramMail_000001A8(u32 size, void* heap);
void* f_DllHologramMail_00000348(void* memory);
Unk_MailSize* f_DllHologramMail_00000350(void* p, u32 a);
void f_DllHologramMail_00000358(void* p, f32 a, f32 b, f32 c);
void* f_DllHologramMail_00000360(void* memory);
void f_DllHologramMail_00000368(void* p, void* heap, u32 b, void* c, u32 d, u32 e);
void f_DllHologramMail_00000370(void* p, u32 a, u32 b, u32 c);
void f_DllHologramMail_00000378(void* p, u32 a);
void* f_DllHologramMail_00000380(void* memory, u32 size, void* heap);
void f_DllHologramMail_00001F2C(Unk_HologramView* view, Unk_MailHeaps* heaps, u32 b, u32 c);
}

//! DllHologramMail:0x00001F2C f_DllHologramMail_00001F2C set=fpreg
extern "C" void f_DllHologramMail_00001F2C(Unk_HologramView* self, Unk_MailHeaps* source, u32 first, u32 c) {
    u32 b = first;
    Unk_MailHeaps* heaps = source;
    void* memory = f_DllHologramMail_000001A8(0x1D4, self->m_heaps->m_heap);
    self->unk_C0 = memory != 0 ? f_DllHologramMail_00000348(memory) : 0;
    Unk_MailSize* size = f_DllHologramMail_00000350(self->unk_84, 1);
    f_DllHologramMail_00000358(self->unk_C0, size->unk_A8, size->unk_A4, -1.0f);
    void* camera = f_DllHologramMail_000001A8(0x74, heaps->m_heap);
    self->m_camera = static_cast<Unk_MailCamera*>(camera != 0 ? f_DllHologramMail_00000360(camera) : 0);
    f_DllHologramMail_00000368(self->m_camera, heaps->m_heap, heaps->unk_10, self->unk_58, b, c);
    f_DllHologramMail_00000370(self->m_camera, heaps->unk_8, 1, 0);
    f_DllHologramMail_00000378(self->m_camera, 0);
    self->m_camera->Show(false);
    for (s32 i = 0; i < 2; i++) {
        void* buffer = f_DllHologramMail_000001A8(0x10, heaps->m_heap);
        self->unk_AC[i] = buffer != 0 ? f_DllHologramMail_00000380(buffer, 0x400, heaps->m_heap) : 0;
    }
}
