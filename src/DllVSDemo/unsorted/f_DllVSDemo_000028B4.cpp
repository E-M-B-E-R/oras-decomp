// file: src/main/unsorted/f_DllVSDemo_000028B4.cpp
#include "types.h"

// The names and field meanings are guesses; only the offsets are the game's.
extern "C" {
void* f_DllVSDemo_00000380(u32 id);
void* f_DllVSDemo_00000388(void* parent, u32 a, u32 size, u32 b, u32 c);
void* f_DllVSDemo_000001A0(u32 size, void* heap);
u32 f_DllVSDemo_00000398(void* p);
}

inline void* operator new(unsigned int size, void* heap) throw() {
    return f_DllVSDemo_000001A0(size, heap);
}

// a member object built by an imported constructor
struct t_DllVSDemo_00000390 {
    t_DllVSDemo_00000390();
    u8 pad[0x18];
};

struct Unk_Game {
    u8 pad[0x1C];
    u32 m_1C;
};

struct Unk_Manager {
    u8 pad[0x14];
    Unk_Game* m_game;
};

namespace app {
namespace vs_demo {
class MainSystem;
}
}
using app::vs_demo::MainSystem;
void f_DllVSDemo_00001A28(MainSystem* self);
namespace app {
namespace vs_demo {
class MainSystem {
public:
    MainSystem(f32 v) : m_member() {
        m_value28 = v;
        m_flag24 = 0;
        m_flag25 = 1;
        m_flag2C = 0;
        m_value4 = 0;
        m_value8 = 0;
        m_value34 = 0;
        m_value30 = 0;
        f_DllVSDemo_00001A28(this);
    }
    virtual void vf0();
    virtual ~MainSystem();

    u32 m_value4;
    u32 m_value8;
    t_DllVSDemo_00000390 m_member;
    u8 m_flag24;
    u8 m_flag25;
    u8 pad26[2];
    f32 m_value28;
    u8 m_flag2C;
    u8 pad2D[3];
    u32 m_value30;
    u32 m_value34;
};
}
}

struct Unk_VSDemoProc {
    u8 pad[0x20];
    void* m_heap;
    MainSystem* m_system;
    f32 m_value28;
};

//! DllVSDemo:0x000028B4 f_DllVSDemo_000028B4 set=fpreg
bool f_DllVSDemo_000028B4(Unk_VSDemoProc* self, Unk_Manager* manager)
{
    self->m_heap = f_DllVSDemo_00000388(f_DllVSDemo_00000380(0x16), 0xD7, 0x1000, 0, 0);
    MainSystem* sys = new (self->m_heap) MainSystem(self->m_value28);
    self->m_system = sys;
    sys->m_value30 = manager->m_game->m_1C;
    sys->m_value34 = f_DllVSDemo_00000398(manager->m_game);
    return true;
}
