// file: src/main/unsorted/f_DllStartMenu_000019AC__DllStartMenu_0x000019AC.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllStartMenu:0x000019AC f_DllStartMenu_000019AC set=fpreg
struct t_DllStartMenu_00000448 {
    t_DllStartMenu_00000448();
    u8 pad_0[0x18];
};
struct Unk_Save;
struct Unk_Link {
    u8 unk_0;
    u8 unk_1;
    u8 busy;
};
namespace app {
namespace title_menu {
class MainSystem {
public:
    MainSystem(Unk_Link* a) {
        link = a;
        unk_18 = 0;
        unk_34 = 0;
        unk_35 = 0;
        unk_38 = 0xB;
        unk_60 = 0;
        if (a) {
            a->busy = 0;
        }
        step = 4;
        unk_14 = 0;
    }
    virtual ~MainSystem();
    virtual void Vf2();

    Unk_Link* link;
    u32 step;
    u8 pad_C[8];
    u32 unk_14;
    u32 unk_18;
    t_DllStartMenu_00000448 heap;
    u8 unk_34;
    u8 unk_35;
    u32 unk_38;
    Unk_Save* save;
    u8* unk_40;
    u8* unk_44;
    u32 unk_48;
    u8* unk_4C;
    u8* unk_50;
    u8 unk_54;
    u8 unk_55;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
};
}
}
struct Unk_Save {
    u8* data;
    u8 pad_4[0x14];
    u32 unk_18;
};
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Save* save;
};
struct Unk_ProcManager {
    u8 pad_0[0x14];
    Unk_Game* game;
};
struct Unk_MenuProc {
    u8 pad_0[0x20];
    void* heap;
    app::title_menu::MainSystem* system;
    Unk_Link* link;
};
extern "C" void f_DllStartMenu_00000438(u32);
extern "C" void* f_DllStartMenu_000002C0(u32);
extern "C" void* f_DllStartMenu_00000440(void* parent, u32, u32, u32, u32);
extern "C" void* f_DllStartMenu_000001A8(u32 size, void* heap);
extern "C" u8 f_DllStartMenu_00000450(u8* flags, u32 id);
extern "C" u8 f_DllStartMenu_00000458(u8* data);
extern "C" u32 f_DllStartMenu_00000460(Unk_Game* game);
extern "C" u32 f_DllStartMenu_00000468(Unk_Game* game);
inline void* operator new(unsigned int size, void* heap) throw() {
    return f_DllStartMenu_000001A8(size, heap);
}
extern "C" u32 f_DllStartMenu_000019AC(Unk_MenuProc* me, Unk_ProcManager* manager) {
    f_DllStartMenu_00000438(0x80002);
    me->heap = f_DllStartMenu_00000440(f_DllStartMenu_000002C0(0x16), 0xD4, 0x1000, 0, 0);
    app::title_menu::MainSystem* system = new (me->heap) app::title_menu::MainSystem(me->link);
    me->system = system;
    Unk_Game* game = manager->game;
    Unk_Save* save = game->save;
    system->save = save;
    system->unk_40 = save->data + 0x129A0;
    system->unk_44 = save->data + 0x13648;
    system->unk_48 = save->unk_18;
    system->unk_4C = save->data + 0x3418;
    system->unk_50 = save->data + 0xEF0;
    system->unk_54 = f_DllStartMenu_00000450(save->data + 0x13140, 0xAA2);
    system->unk_55 = f_DllStartMenu_00000458(system->save->data + 0x1DE60);
    system->unk_58 = f_DllStartMenu_00000460(game);
    system->unk_5C = f_DllStartMenu_00000468(game);
    return 1;
}
