// file: src/main/unsorted/f_DllShinkaDemo_000019B0__DllShinkaDemo_0x000019B0.cpp
#include "types.h"

// The yes/no choice of the evolution scene: input turned into an action, then the action done. Names are guesses.

struct Unk_ShinkaUi {
    u32 unk_0;
    void* m_pad;
    u32 unk_8;
    void* m_buttons;
    u32 unk_10;
    void* m_touch;
};
struct Unk_ShinkaTop {
    u8 unk_0[0x18];
    void* m_layout;
    u8 unk_1C[0x50];
    void* m_cursor;
};
struct Unk_ShinkaSystem {
    Unk_ShinkaTop* m_top;
    Unk_ShinkaUi* m_ui;
};
struct Unk_ShinkaGame {
    u32 unk_0;
    u32 unk_4;
    Unk_ShinkaSystem* m_system;
};
struct Unk_ShinkaChoice {
    u8 unk_0[0x2C];
    u32 m_at;
};

extern "C" {
extern const u32 data_DllShinkaDemo_000040B8[2];
u32 f_DllShinkaDemo_00000520(void* touch);
u32 f_DllShinkaDemo_00000528(void* buttons, u32 mask, u32 a2);
u32 f_DllShinkaDemo_00000530(void* pad, u32 mask);
void f_DllShinkaDemo_000002C0(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllShinkaDemo_00000538(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);
u32 f_DllShinkaDemo_00000540(void* layout, u32 a1);
void f_DllShinkaDemo_00000548(void* cursor, u32 pane, u32 to);
u32 f_DllShinkaDemo_00000550(void* touch);
u32 f_DllShinkaDemo_00000558(void* touch);
}

//! DllShinkaDemo:0x000019B0 f_DllShinkaDemo_000019B0
static u32 Input(Unk_ShinkaUi* ui) {
    switch (f_DllShinkaDemo_00000520(ui->m_touch)) {
    case 0:
        break;
    case 1:
        return 6;
    case 2:
    case 4:
        return 0;
    case 3:
        return 5;
    }
    if (f_DllShinkaDemo_00000528(ui->m_buttons, 0x10, 0)) {
        return 1;
    }
    if (f_DllShinkaDemo_00000528(ui->m_buttons, 0x20, 0)) {
        return 2;
    }
    if (f_DllShinkaDemo_00000530(ui->m_pad, 4)) {
        return 3;
    }
    if (f_DllShinkaDemo_00000530(ui->m_pad, 8)) {
        return 4;
    }
    return 0;
}
static void Show(Unk_ShinkaTop* top, u32 pane) {
    f_DllShinkaDemo_00000538(top->m_layout, 1, pane, 1, 1);
}
static void Point(Unk_ShinkaTop* top, u32 at) {
    f_DllShinkaDemo_00000548(top->m_cursor, f_DllShinkaDemo_00000540(top->m_layout, 1), data_DllShinkaDemo_000040B8[at]);
}
extern "C" u32 f_DllShinkaDemo_000019B0(Unk_ShinkaChoice* self, Unk_ShinkaGame* game) {
    switch (Input(game->m_system->m_ui)) {
    case 1:
        f_DllShinkaDemo_000002C0(0x60001, 0, -1, 0);
        Show(game->m_system->m_top, self->m_at + 10);
        return 1;
    case 2:
        f_DllShinkaDemo_000002C0(0x60003, 0, -1, 0);
        self->m_at = 1;
        Show(game->m_system->m_top, 11);
        return 1;
    case 3:
    case 4:
        self->m_at ^= 1;
        Point(game->m_system->m_top, self->m_at);
        f_DllShinkaDemo_000002C0(0x60004, 0, -1, 0);
        break;
    case 5:
        self->m_at = f_DllShinkaDemo_00000550(game->m_system->m_ui->m_touch);
        return 5;
    case 6: {
        u32 at = f_DllShinkaDemo_00000558(game->m_system->m_ui->m_touch);
        if (self->m_at != at) {
            self->m_at = at;
            Point(game->m_system->m_top, self->m_at);
        }
        break;
    }
    }
    return 0;
}
