// file: src/main/unsorted/_ZN3app12hologrammail17NetworkParentViewD1Ev__DllHologramMail_0x000053A8.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllHologramMail:0x000053A8 _ZN3app12hologrammail17NetworkParentViewD1Ev
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct Unk_View {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_View();
};
extern "C" {
void f_DllHologramMail_000007F0(void*);
void f_DllHologramMail_000007F8(void*);
void f_DllHologramMail_00000800(void*);
}
class t_DllHologramMail_00000478 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllHologramMail_00000478();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    u8 pad_4[0x58];
    Unk_Owned* m_5C;
    u8 pad_60[0x1C];
};
namespace app {
namespace hologrammail {
class Unk_Listener7C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
class Unk_Listener80 {
public:
    virtual void w0();
};
class NetworkParentView : public t_DllHologramMail_00000478, public Unk_Listener7C, public Unk_Listener80 {
public:
    virtual ~NetworkParentView();

    u8 pad_84[4];
    Unk_View* m_88;
    Unk_View* m_8C;
};
NetworkParentView::~NetworkParentView() {
    f_DllHologramMail_000007F0(m_8C);
    if (m_8C) {
        delete m_8C;
        m_8C = 0;
    }
    f_DllHologramMail_000007F0(m_88);
    if (m_88) {
        delete m_88;
        m_88 = 0;
    }
    f_DllHologramMail_000007F8(m_5C);
    if (m_5C) {
        delete m_5C;
        m_5C = 0;
    }
    if (m_88) {
        delete m_88;
        m_88 = 0;
    }
    f_DllHologramMail_00000800(this);
}
}
}
