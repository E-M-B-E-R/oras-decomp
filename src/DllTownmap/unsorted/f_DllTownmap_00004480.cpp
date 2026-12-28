// file: src/main/unsorted/_ZN3app7townmap13TB_CursorViewD1Ev__DllTownmap_0x00004480.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllTownmap:0x00004480 _ZN3app7townmap13TB_CursorViewD1Ev
class t_DllTownmap_00000550 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllTownmap_00000550();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x70];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
class t_DllTownmap_00000600 { public: ~t_DllTownmap_00000600(); u32 unk_0; };
extern "C" void f_DllTownmap_000002E8(void* memory);
inline void operator delete(void* memory) { f_DllTownmap_000002E8(memory); }
extern "C" void f_DllTownmap_00000608(void* part);
extern "C" void f_DllTownmap_00000540(void* view);
namespace app { namespace townmap {
class TB_CursorView : public t_DllTownmap_00000550, public Unk_InputListener {
public:
    virtual ~TB_CursorView();
    virtual void vf12();
    void End() {
    if (m_84 != 0) {
        delete m_84;
        m_84 = 0;
    }
    if (m_80 != 0) {
        f_DllTownmap_00000608(m_80);
        if (m_80 != 0) {
            delete m_80;
            m_80 = 0;
        }
    }
    f_DllTownmap_00000540(this);
    }
    u8 pad_78[8];
    Unk_Owned* m_80;
    t_DllTownmap_00000600* m_84;
};
TB_CursorView::~TB_CursorView() {
    End();
}
} }
