// file: src/main/unsorted/f_DllSparringMenu_0000241C__DllSparringMenu_0x0000241C.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! DllSparringMenu:0x0000241C f_DllSparringMenu_0000241C
struct Unk_Owned { virtual ~Unk_Owned(); };
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
struct Unk_Scene {
    void* unk_0;
    u32 unk_4;
    Unk_Owned* unk_8;
};
struct Unk_Screen { Unk_Scene* scene; Unk_View* view; };
struct Unk_Menu {
    u32 unk_0[2];
    Unk_Owned* unk_8;
    Unk_Owned* unk_C;
    Unk_Owned* unk_10;
    Unk_Owned* unk_14;
    u8 pad_18[0x10];
    Unk_Screen* screen;
    u32 heap;
};
extern "C" {
void f_DllSparringMenu_00000460(Unk_Owned*);
void f_DllSparringMenu_00005660(Unk_Scene*);
void f_DllSparringMenu_00000468(void*);
void f_DllSparringMenu_00000470();
void f_DllSparringMenu_00000478(void*);
void f_DllSparringMenu_00000480(void*);
}
static inline void EndScene(Unk_Scene* scene) {
    if (scene != 0) {
        f_DllSparringMenu_00000460(scene->unk_8);
        delete scene->unk_8;
        f_DllSparringMenu_00005660(scene);
        f_DllSparringMenu_00000468(scene->unk_0);
        f_DllSparringMenu_00000470();
        f_DllSparringMenu_00000478(scene);
    }
}
extern "C" void f_DllSparringMenu_0000241C(Unk_Menu* menu) {
    delete menu->unk_14;
    delete menu->unk_10;
    delete menu->unk_C;
    delete menu->unk_8;
    EndScene(menu->screen->scene);
    if (menu->screen->view != 0) {
        menu->screen->view->Close();
    }
    f_DllSparringMenu_00000478(menu->screen);
    menu->screen = 0;
    f_DllSparringMenu_00000480(&menu->heap);
}
