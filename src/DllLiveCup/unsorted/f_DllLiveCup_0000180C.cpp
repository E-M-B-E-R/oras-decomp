// file: src/main/unsorted/_ZN6netapp8live_cup10ParentViewD1Ev__DllLiveCup_0x0000180C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllLiveCup:0x0000180C _ZN6netapp8live_cup10ParentViewD1Ev
class t_DllLiveCup_00000368 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllLiveCup_00000368();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x70];
};
typedef t_DllLiveCup_00000368 Unk_View;
extern "C" {
void f_DllLiveCup_00000340(Unk_View* view);
void* f_DllLiveCup_00000348();
void f_DllLiveCup_00000350(void* a0);
void f_DllLiveCup_00000358(Unk_View* view);
void f_DllLiveCup_00000360(Unk_View* view);
}
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace netapp {
namespace live_cup {
class ParentView : public Unk_View {
public:
    virtual ~ParentView();
    u32 unk_74;
    Unk_Part* unk_78;
    u8 pad_7C[0x14];
    Unk_View* unk_90;
    Unk_View* unk_94;
    Unk_View* unk_98;
    Unk_View* unk_9C;
    Unk_View* unk_A0;
    Unk_View* unk_A4;
    Unk_View* unk_A8;
    Unk_View* unk_AC;
};
ParentView::~ParentView() {
    f_DllLiveCup_00000340(unk_AC);
    SafeDelete(unk_AC);
    f_DllLiveCup_00000340(unk_A8);
    SafeDelete(unk_A8);
    f_DllLiveCup_00000340(unk_A4);
    SafeDelete(unk_A4);
    f_DllLiveCup_00000340(unk_A0);
    SafeDelete(unk_A0);
    f_DllLiveCup_00000340(unk_9C);
    SafeDelete(unk_9C);
    f_DllLiveCup_00000340(unk_98);
    SafeDelete(unk_98);
    f_DllLiveCup_00000340(unk_94);
    SafeDelete(unk_94);
    f_DllLiveCup_00000340(unk_90);
    SafeDelete(unk_90);
    SafeDelete(unk_78);
    f_DllLiveCup_00000350(f_DllLiveCup_00000348());
    f_DllLiveCup_00000358(this);
    f_DllLiveCup_00000360(this);
}
}
}
