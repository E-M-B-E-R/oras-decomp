// file: src/main/unsorted/_ZN3app7pc_menu11GraphicWorkD1Ev__DllPCMenu_0x000026D0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPCMenu:0x000026D0 _ZN3app7pc_menu11GraphicWorkD1Ev
struct Unk_PCMenuPart {
    virtual ~Unk_PCMenuPart();
};
extern "C" void f_DllPCMenu_00000458(Unk_PCMenuPart* message);
extern "C" void f_DllPCMenu_00000460(Unk_PCMenuPart* message);
extern "C" void f_DllPCMenu_00000468(Unk_PCMenuPart* layout);
extern "C" void f_DllPCMenu_00000470(Unk_PCMenuPart* layout);
extern "C" void f_DllPCMenu_00000478(Unk_PCMenuPart* layout);
extern "C" void f_DllPCMenu_00000480(Unk_PCMenuPart* layout);
extern "C" void f_DllPCMenu_00000488(Unk_PCMenuPart* layout);
extern "C" void f_DllPCMenu_00000490();
extern "C" void f_DllPCMenu_00000498(void* heap);
namespace print {
class MsgCallback {
public:
    virtual u32 vf0(u32 event) = 0;
    virtual ~MsgCallback() {}
};
}
namespace app {
namespace pc_menu {
class GraphicWork : public print::MsgCallback {
public:
    virtual u32 vf0(u32 event);
    virtual ~GraphicWork();

    void* m_heap;
    Unk_PCMenuPart* m_layout;
    Unk_PCMenuPart* m_message;
};
GraphicWork::~GraphicWork() {
    f_DllPCMenu_00000458(m_message);
    f_DllPCMenu_00000460(m_message);
    delete m_message;
    f_DllPCMenu_00000468(m_layout);
    f_DllPCMenu_00000470(m_layout);
    f_DllPCMenu_00000478(m_layout);
    f_DllPCMenu_00000480(m_layout);
    f_DllPCMenu_00000488(m_layout);
    delete m_layout;
    f_DllPCMenu_00000490();
    f_DllPCMenu_00000498(m_heap);
}
}
}
