// file: src/main/unsorted/f_DllHologramMail_00001A40__DllHologramMail_0x00001A40.cpp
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
void* f_DllHologramMail_000001D0();
bool f_DllHologramMail_000001D8(void* manager);
void* f_DllHologramMail_000001E0();
void f_DllHologramMail_000001F0(u32, u32, u32);
void f_DllHologramMail_00000210(void* layout, u32 a, u32 b, u32 c);
bool f_DllHologramMail_00000270(u32 a);
void f_DllHologramMail_00000280(u32 a);
void* f_DllHologramMail_00000288(void* p);
void* f_DllHologramMail_00000290(void* p);
void* f_DllHologramMail_00000298(void* p);
void* f_DllHologramMail_000002A0();
void f_DllHologramMail_000002A8(void* p, void* heap);
void f_DllHologramMail_000002B0(void* p, u32 a);
void f_DllHologramMail_000002B8(void* p, u32 a);
void f_DllHologramMail_000002C0(void* p, u32 a, u32 b, u32 c);
void* f_DllHologramMail_0000510C(void* memory, u32* a, void* b);
}

//! DllHologramMail:0x00001A40 f_DllHologramMail_00001A40
extern "C" u32 f_DllHologramMail_00001A40(Unk_NetworkProc* self) {
    if (f_DllHologramMail_000001D8(f_DllHologramMail_000001D0())) {
        if (!f_DllHologramMail_00000270(1)) {
            f_DllHologramMail_00000280(1);
        }
    } else {
        f_DllHologramMail_00000288(f_DllHologramMail_000001E0());
        f_DllHologramMail_00000290(f_DllHologramMail_000001E0());
        f_DllHologramMail_00000298(f_DllHologramMail_000001E0());
    }
    switch (self->m_step) {
    case 0: {
        void* parent = self->unk_1C->unk_14;
        void* memory = f_DllHologramMail_000001A8(0x94, self->m_heap);
        self->m_screen = static_cast<Unk_MailScreen*>(memory != 0 ? f_DllHologramMail_0000510C(memory, &self->unk_30, parent) : 0);
        self->unk_24 = f_DllHologramMail_000002A0();
        f_DllHologramMail_000002A8(self->unk_24, self->m_heap);
        self->m_step++;
        break;
    }
    case 1: {
        Unk_MailScreen* screen = self->m_screen;
        const Unk_MailEvent& parent = *screen->unk_84;
        u32 event = parent.unk_10;
        switch (screen->m_step) {
        default:
            f_DllHologramMail_000001F0(0, 0, 0);
        case 0:
            f_DllHologramMail_000002B0(screen->unk_58, event);
            f_DllHologramMail_000002B8(screen->unk_58, 1);
            screen->m_step = 1;
            break;
        case 1:
            screen->m_step = 2;
            break;
        case 2:
            f_DllHologramMail_00000210(screen->unk_8C->unk_5C, 0, 0, 1);
            f_DllHologramMail_000002C0(self->m_screen->unk_8C->unk_5C, 0, 0, 0xFF);
            return 1;
        }
        break;
    }
    }
    return 0;
}
