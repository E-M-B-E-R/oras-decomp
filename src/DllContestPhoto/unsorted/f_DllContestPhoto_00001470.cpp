// file: src/main/unsorted/_ZN7contest5photo10View_LowerD1Ev__DllContestPhoto_0x00001470.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! DllContestPhoto:0x00001470 _ZN7contest5photo10View_LowerD1Ev
class t_DllContestPhoto_00000588 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllContestPhoto_00000588();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x70];
};
class t_DllContestPhoto_00000568 { public: ~t_DllContestPhoto_00000568(); u32 unk_0; };
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" void* f_DllContestPhoto_000003D0(void* view);
extern "C" void f_DllContestPhoto_00000560(void* layout);
extern "C" void f_DllContestPhoto_00000570(void* layout);
extern "C" void f_DllContestPhoto_00000578(void* view);
extern "C" void f_DllContestPhoto_00000580(void* view);
namespace contest {
namespace photo {
class View_Lower : public t_DllContestPhoto_00000588, public Unk_InputListener {
public:
    virtual ~View_Lower();
    void End() {
    View_Lower* view = this;
    if (view->unk_80 != 0) {
        delete view->unk_80;
        view->unk_80 = 0;
    }
    if (unk_84 != 0) {
        delete unk_84;
        unk_84 = 0;
    }
    if (unk_88 != 0) {
        delete unk_88;
        unk_88 = 0;
    }
    f_DllContestPhoto_00000560(f_DllContestPhoto_000003D0(this));
    f_DllContestPhoto_00000570(f_DllContestPhoto_000003D0(this));
    f_DllContestPhoto_00000578(this);
    f_DllContestPhoto_00000580(this);
    }
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 pad_78[8];
    Unk_Owned* unk_80;
    t_DllContestPhoto_00000568* unk_84;
    Unk_Owned* unk_88;
};
View_Lower::~View_Lower() {
    End();
}
}
}
