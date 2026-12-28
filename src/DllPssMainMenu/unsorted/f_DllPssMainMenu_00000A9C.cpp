// file: src/main/unsorted/f_DllPssMainMenu_00000A9C__DllPssMainMenu_0x00000A9C.cpp
#include "types.h"
// Names and layouts here are guesses.
struct MenuHeap;
struct MenuContext;
class MenuScene {
public:
    virtual ~MenuScene();
    virtual void vf2();
    virtual bool IsDone(MenuContext* context);
    virtual void vf4();
    virtual void End(MenuContext* context);
    u8 m_04[0xc];
    MenuHeap* m_heap;
};
struct MenuGame {
    u8* m_save;
};
struct MenuSystem {
    u8 m_00[0x1c];
    MenuGame* m_game;
    u8 m_20[4];
    void* m_sound;
    u8 m_28[0x10];
    void* m_link;
};
struct MenuContext {
    u8 m_00[0x14];
    MenuSystem* m_system;
};
struct MenuView {
    u8 m_00[0x5c];
    void* m_layout;
};
struct MenuText {
    u32 m_pane;
    u32 m_message;
};
struct MainMenu {
    u8 m_00[4];
    MenuView* m_view;
    u8 m_08[0x1c];
    u8 m_state;
    u8 m_25[3];
    MenuContext* m_context;
    u8 m_2c[0x60];
    MenuScene* m_scene;
    u8 m_90[0x1d];
    u8 m_leaving;
    u8 m_ae[2];
    u32 m_kind;
    void* m_messages;
    void* m_heaps;
};
extern "C" void* f_DllPssMainMenu_00000210();
extern "C" void f_DllPssMainMenu_00000218(void*, MenuHeap*);
extern "C" u32 f_DllPssMainMenu_000001C8(MenuView*, u32);
extern "C" bool f_DllPssMainMenu_00000248(void*, u32, u32);
extern "C" void f_DllPssMainMenu_00000250(void*, u32);
extern "C" void f_DllPssMainMenu_000001E8(void*, u32);
extern "C" void* f_DllPssMainMenu_00000258(void*);
extern "C" void f_DllPssMainMenu_00000260(void*, MenuGame*);
extern "C" void f_DllPssMainMenu_00000268(void*);
extern "C" void* f_DllPssMainMenu_00000270(void*);
extern "C" void f_DllPssMainMenu_00000278(void*, u32);
extern "C" void f_DllPssMainMenu_00000280(void*);
extern "C" u32 f_DllPssMainMenu_00000288(void*, u8);
extern "C" void f_DllPssMainMenu_00000290(void*, u32, u32, u32);
extern "C" u32 f_DllPssMainMenu_000012C8(MainMenu*, u32, u32);
extern "C" const MenuText data_DllPssMainMenu_00003200[12];

//! DllPssMainMenu:0x00000A9C f_DllPssMainMenu_00000A9C set=fpreg
template <class T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static void CloseScene(MainMenu* self) {
    if (self->m_scene != 0) {
        self->m_scene->End(self->m_context);
        MenuHeap* heap = self->m_scene->m_heap;
        SafeDelete(self->m_scene);
        if (heap != 0) {
            f_DllPssMainMenu_00000218(f_DllPssMainMenu_00000210(), heap);
        }
    }
}
static void SaveGame(MenuSystem* system) {
    void* link = system->m_link;
    void* record = f_DllPssMainMenu_00000258(link);
    f_DllPssMainMenu_00000260(record, system->m_game);
    f_DllPssMainMenu_00000268(record);
    f_DllPssMainMenu_00000278(f_DllPssMainMenu_00000270(system->m_sound), 0);
    f_DllPssMainMenu_00000280(link);
}
static void ShowTexts(MainMenu* self) {
    MenuView* view = self->m_view;
    void* messages = self->m_messages;
    for (u32 i = 0; i < 12; i++) {
        u32 pane = data_DllPssMainMenu_00003200[i].m_pane;
        u8 id = data_DllPssMainMenu_00003200[i].m_message;
        f_DllPssMainMenu_00000290(view->m_layout, 0, pane, f_DllPssMainMenu_00000288(messages, id));
    }
}
extern "C" void f_DllPssMainMenu_00000A9C(MainMenu* self) {
    if (!self->m_scene->IsDone(self->m_context)) {
        return;
    }
    if (self->m_leaving) {
        CloseScene(self);
        self->m_state = 1;
        f_DllPssMainMenu_000001C8(self->m_view, 1);
        return;
    }
    bool isNew = f_DllPssMainMenu_00000248(self->m_context->m_system->m_game->m_save + 0x129A0, 5, self->m_kind);
    CloseScene(self);
    f_DllPssMainMenu_00000250(self->m_heaps, 9);
    f_DllPssMainMenu_000001E8(self->m_messages, 4);
    if (isNew) {
        SaveGame(self->m_context->m_system);
    }
    ShowTexts(self);
    self->m_state = 4;
    f_DllPssMainMenu_000012C8(self, 0x19, 4);
}
