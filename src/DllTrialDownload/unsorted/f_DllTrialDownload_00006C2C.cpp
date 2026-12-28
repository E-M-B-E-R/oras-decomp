// file: src/main/unsorted/_ZN6netapp5trial17TrialDownloadViewD1Ev__DllTrialDownload_0x00006C2C.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllTrialDownload:0x00006C2C _ZN6netapp5trial17TrialDownloadViewD1Ev
extern "C" {
void* f_DllTrialDownload_000006C8(void*);
void f_DllTrialDownload_00000188(void*);
void f_DllTrialDownload_00000268(void*, u32);
void f_DllTrialDownload_00000270(void*, u32);
void f_DllTrialDownload_000006D0(void*);
void f_DllTrialDownload_000006D8(void*);
void f_DllTrialDownload_000006E0(void*);
void f_DllTrialDownload_000006E8(void*);
void f_DllTrialDownload_000006F0(void*);
}
class t_DllTrialDownload_00000258 {
public:
    ~t_DllTrialDownload_00000258();
    void operator delete(void* memory) { f_DllTrialDownload_00000188(memory); }
};
class t_DllTrialDownload_000006F8 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllTrialDownload_000006F8();
    u8 unk_4[0x58];
    void* m_5C;
    u8 unk_60[0x14];
};
namespace netapp {
namespace trial {
class TrialDownloadView : public t_DllTrialDownload_000006F8 {
public:
    virtual ~TrialDownloadView();
    u8 unk_74[0xC];
    Unk_Owned* unk_80;
    Unk_Owned* unk_84;
    t_DllTrialDownload_00000258* unk_88;
    u32 unk_8C;
    Unk_Owned* unk_90;
    Unk_Owned* unk_94;
    u32 unk_98;
    Unk_View* unk_9C;
    u32 unk_A0;
    void* unk_A4;
};
TrialDownloadView::~TrialDownloadView() {
    if (unk_A4 != 0) {
        f_DllTrialDownload_00000188(f_DllTrialDownload_000006C8(unk_A4));
        unk_A4 = 0;
    }
    if (unk_9C != 0) {
        unk_9C->Close();
        unk_9C = 0;
    }
    if (unk_88 != 0) {
        delete unk_88;
        unk_88 = 0;
    }
    if (unk_94 != 0) {
        delete unk_94;
        unk_94 = 0;
    }
    if (unk_90 != 0) {
        delete unk_90;
        unk_90 = 0;
    }
    if (unk_9C != 0) {
        f_DllTrialDownload_00000268(unk_9C, 1);
    }
    f_DllTrialDownload_00000270(this, 1);
    if (unk_84 != 0) {
        delete unk_84;
        unk_84 = 0;
    }
    f_DllTrialDownload_000006D0(m_5C);
    if (unk_80 != 0) {
        f_DllTrialDownload_000006D8(unk_80);
        f_DllTrialDownload_000006E0(unk_80);
        if (unk_80 != 0) {
            delete unk_80;
            unk_80 = 0;
        }
    }
    f_DllTrialDownload_000006E8(this);
    f_DllTrialDownload_000006F0(this);
}
}
}
