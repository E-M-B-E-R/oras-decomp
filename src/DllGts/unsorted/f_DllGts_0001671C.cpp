// file: src/main/unsorted/_ZN6netapp3gts17SearchGraphicWorkD1Ev__DllGts_0x0001671C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllGts:0x0001671C _ZN6netapp3gts17SearchGraphicWorkD1Ev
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
extern "C" {
void f_DllGts_0000099C(void* layout);
void f_DllGts_000009A4(void* layout);
void f_DllGts_00000874(void* text);
void f_DllGts_0000087C(void* text);
void f_DllGts_00000884(void* text);
void f_DllGts_0000088C(void* text);
void f_DllGts_00000894(void* view);
void f_DllGts_0000089C(void* view);
}
namespace netapp {
namespace gts {
class SearchGraphicWork : public t_DllGts_000008A4, public Unk_InputListener {
public:
    virtual ~SearchGraphicWork();
    void End() {
        Unk_Part* pane = unk_C8;
        f_DllGts_0000099C(pane);
        f_DllGts_000009A4(pane);
        delete pane;
        f_DllGts_00000874(unk_A0);
        f_DllGts_0000087C(unk_A0);
        f_DllGts_00000884(unk_A0);
        f_DllGts_0000088C(unk_A0);
        delete unk_A0;
        f_DllGts_00000894(this);
        f_DllGts_0000089C(this);
    }
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 pad_78[0x28];
    Unk_Part* unk_A0;
    u8 pad_A4[0x24];
    Unk_Part* unk_C8;
    u8 pad_CC[0x5CC];
    Unk_Part* unk_698;
};
SearchGraphicWork::~SearchGraphicWork() {
    delete unk_698;
    End();
}
}
}
