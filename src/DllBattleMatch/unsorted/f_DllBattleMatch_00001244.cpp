// file: src/main/unsorted/f_DllBattleMatch_00001244__DllBattleMatch_0x00001244.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllBattleMatch:0x00001244 f_DllBattleMatch_00001244 set=fpreg
struct Unk_Setup { u32 m_first; u32 unk_4; u8 m_mode; u8 pad_9[7]; u32 m_second; };
struct Unk_Heaps { u32 unk_0; void* m_main; u8 pad_8[0x10]; };
struct Unk_View {
    u8 pad_0[0x18];
    void* m_layout;
    u8 pad_1C[0x40];
    void* m_screen;
    u8 pad_60[0x14];
    u32 m_group;
};
extern "C" u32 data_DllBattleMatch_0001D000[];
extern "C" u32 data_DllBattleMatch_0001D008[];
extern "C" void* f_DllBattleMatch_000001D4(u32 id);
extern "C" void f_DllBattleMatch_000001DC(Unk_Heaps* heaps, void* parentA, void* parentB, u32 a, u32 b, u32 c, u32 d);
extern "C" void* f_DllBattleMatch_000001E4(u32 size, void* heap);
class t_DllBattleMatch_00001868 : public Unk_View {
public:
    t_DllBattleMatch_00001868(Unk_Heaps* heaps, u32 first);
    u8 pad_78[0x5C];
};
extern "C" void f_DllBattleMatch_000001EC(void* screen, void* layout, u32 count, const u32* table, u32 group, u32 kind);
extern "C" void* f_DllBattleMatch_000001F4(Unk_View* view);
extern "C" void f_DllBattleMatch_000001FC(void* screen, void* layout, u32 side, u32 count, const u32* table, u32 group, u32 kind);
extern "C" void f_DllBattleMatch_0000149C(Unk_View* view);
extern "C" void f_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
inline void* operator new(unsigned int size, void* heap) throw() { return f_DllBattleMatch_000001E4(size, heap); }
namespace netapp { namespace battle_match {
class ProcManager {
public:
    ProcManager(Unk_Heaps* heaps, u32 first, u32 second, const Unk_Setup* setup)
        : m_heaps(heaps), m_first(first), m_view(0), m_game(0), m_second(second), m_setup(setup), m_proc(0), m_20(false), m_21(false) {}
    virtual ~ProcManager();
    Unk_Heaps* m_heaps;
    u32 m_first;
    Unk_View* m_view;
    void* m_game;
    u32 m_second;
    const Unk_Setup* m_setup;
    void* m_proc;
    bool m_20;
    bool m_21;
};
} }
extern "C" void f_DllBattleMatch_0000F410(netapp::battle_match::ProcManager* manager, u32 kind, u32 flag);
struct Unk_System {
    u32 unk_0;
    netapp::battle_match::ProcManager* m_manager;
    Unk_View* m_view;
    void* m_game;
    Unk_Heaps m_heaps;
    const Unk_Setup* m_setup;
};
static void Start(netapp::battle_match::ProcManager* manager, Unk_View* view, void* game, u32 kind) {
    if (view == 0) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    manager->m_game = game;
    manager->m_view = view;
    f_DllBattleMatch_0000F410(manager, kind, 1);
}
static void Play(Unk_View* view, u32 side) { f_DllBattleMatch_000001FC(view->m_screen, f_DllBattleMatch_000001F4(view), side, side, data_DllBattleMatch_0001D008, view->m_group, 0); }
static void SetupView(Unk_View* view) {
    f_DllBattleMatch_000001EC(view->m_screen, view->m_layout, 1, data_DllBattleMatch_0001D000, view->m_group, 1);
    Play(view, 1);
    f_DllBattleMatch_0000149C(view);
}
static void MakeManager(Unk_System* self) {
    self->m_manager = new (self->m_heaps.m_main) netapp::battle_match::ProcManager(&self->m_heaps, self->m_setup->m_first, self->m_setup->m_second, self->m_setup);
}
static void MakeView(Unk_System* self) {
    self->m_view = new (self->m_heaps.m_main) t_DllBattleMatch_00001868(&self->m_heaps, self->m_setup->m_first);
    SetupView(self->m_view);
}
extern "C" void f_DllBattleMatch_00001244(Unk_System* self) {
    void* second = f_DllBattleMatch_000001D4(0x17);
    void* first = f_DllBattleMatch_000001D4(0x16);
    f_DllBattleMatch_000001DC(&self->m_heaps, first, second, 0x182, 0x50000, 0x183, 0x400000);
    MakeManager(self);
    MakeView(self);
    switch (self->m_setup->m_mode) {
    case 0:
        Start(self->m_manager, self->m_view, self->m_game, 1);
        break;
    case 1:
        Start(self->m_manager, self->m_view, self->m_game, 0xF);
        break;
    case 2:
        Start(self->m_manager, self->m_view, self->m_game, 0xA);
        break;
    case 3:
        Start(self->m_manager, self->m_view, self->m_game, 0x15);
        break;
    default:
        f_DllBattleMatch_000001BC(0, 0, 0);
        break;
    }
}
