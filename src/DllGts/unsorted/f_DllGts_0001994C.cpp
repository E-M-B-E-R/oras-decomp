// file: src/main/unsorted/_ZN6netapp3gts20SelectionGraphicWorkD1Ev__DllGts_0x0001994C.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! DllGts:0x0001994C _ZN6netapp3gts20SelectionGraphicWorkD1Ev
class t_DllGts_000008A4 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllGts_000008A4();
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
extern "C" void f_DllGts_0000099C(void* layout);
extern "C" void f_DllGts_000009A4(void* layout);
extern "C" void f_DllGts_00000874(void* text);
extern "C" void f_DllGts_0000087C(void* text);
extern "C" void f_DllGts_00000884(void* text);
extern "C" void f_DllGts_0000088C(void* text);
extern "C" void f_DllGts_00000894(void* view);
extern "C" void f_DllGts_0000089C(void* view);
namespace netapp {
namespace gts {
class SelectionGraphicWork : public t_DllGts_000008A4, public Unk_InputListener {
public:
    virtual ~SelectionGraphicWork();
    void End() {
        Unk_Owned* pane = unk_C8;
        f_DllGts_0000099C(pane);
        f_DllGts_000009A4(pane);
        delete pane;
        f_DllGts_00000874(unk_9C);
        f_DllGts_0000087C(unk_9C);
        f_DllGts_00000884(unk_9C);
        f_DllGts_0000088C(unk_9C);
        delete unk_9C;
        f_DllGts_00000894(this);
        f_DllGts_0000089C(this);
    }
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 pad_78[0x24];
    Unk_Owned* unk_9C;
    u8 pad_A0[0x28];
    Unk_Owned* unk_C8;
};
SelectionGraphicWork::~SelectionGraphicWork() {
    End();
}
}
}
