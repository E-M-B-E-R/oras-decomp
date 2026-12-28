// file: src/main/unsorted/_ZN3app10title_menu11GraphicWorkD0Ev__DllStartMenu_0x0000181C.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllStartMenu:0x0000181C _ZN3app10title_menu11GraphicWorkD0Ev
#include "Unk_DestructibleMember.h"
struct t_DllStartMenu_00000418 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllStartMenu_00000418();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();

    u8 pad_4[0x70];
};
struct Unk_InputListener {
    virtual void Vf0();
    virtual void Vf1();
};
struct Unk_TagProcBase {
    virtual ~Unk_TagProcBase() {}
};
// print::XYTagProc in the game
struct Unk_main_vtable_005DF96C : Unk_TagProcBase {
    virtual ~Unk_main_vtable_005DF96C() {}
    virtual void Vf2();
    Unk_DestructibleMember m_member;
};
extern "C" void f_DllStartMenu_00000408(void* view);
extern "C" void f_DllStartMenu_00000410(void* view);
namespace app {
namespace title_menu {
class GraphicWork : public t_DllStartMenu_00000418, public Unk_InputListener {
public:
    virtual ~GraphicWork();

    void* m_owner;
    Unk_main_vtable_005DF96C m_tagProc;
};
GraphicWork::~GraphicWork() {
    f_DllStartMenu_00000408(this);
    f_DllStartMenu_00000410(this);
}
}
}
