// file: src/main/unsorted/_ZN3app7townmap14SecretBaseViewD1Ev__DllTownmap_0x000051AC.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
extern "C" void f_DllTownmap_00000540(void*);
extern "C" void f_DllTownmap_00000608(void*);
class t_DllTownmap_000006C8 { public: ~t_DllTownmap_000006C8(); u32 unk_0; };
class t_DllTownmap_000006D0 { public: ~t_DllTownmap_000006D0(); u32 unk_0; };
struct Unk_Owned { virtual ~Unk_Owned(); };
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
class Unk_InputListener {  // app::ui::UIInputListener
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
class Unk_PaneCallBack {  // app::tool::PaneList::CallBack
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
class Unk_NaviUtil {  // app::townmap::NaviUtil
public:
    virtual void vf0();
};
//! DllTownmap:0x000051AC _ZN3app7townmap14SecretBaseViewD1Ev
namespace app {
namespace townmap {
class SecretBaseView : public t_DllTownmap_00000550, public Unk_InputListener, public Unk_PaneCallBack, public Unk_NaviUtil {
public:
    virtual ~SecretBaseView();
    void End() {
        delete m_5B0;
        if (m_9C) { delete m_9C; m_9C = 0; }
        if (m_98) { delete m_98; m_98 = 0; }
        if (m_94) { f_DllTownmap_00000608(m_94); if (m_94) { delete m_94; m_94 = 0; } }
        f_DllTownmap_00000540(this);
    }
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 pad_80[0x14];
    Unk_Owned* m_94;
    t_DllTownmap_000006D0* m_98;
    t_DllTownmap_000006C8* m_9C;
    u8 pad_A0[0x510];
    Unk_Owned* m_5B0;
};
SecretBaseView::~SecretBaseView() {
    End();
}
}
}
