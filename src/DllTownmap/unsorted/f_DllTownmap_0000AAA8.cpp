// file: src/main/unsorted/_ZN3app7townmap7MapViewD0Ev__DllTownmap_0x0000AAA8.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
extern "C" void f_DllTownmap_00000540(void*);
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
};
class Unk_NaviUtil {  // app::townmap::NaviUtil
public:
    virtual void vf0();
};
//! DllTownmap:0x0000AAA8 _ZN3app7townmap7MapViewD0Ev set=fpreg
namespace app {
namespace townmap {
class MapView : public t_DllTownmap_00000550, public Unk_InputListener {
public:
    virtual ~MapView();
    virtual void vf12();
    virtual void vf13();
};
MapView::~MapView() {
    f_DllTownmap_00000540(this);
}
}
}
