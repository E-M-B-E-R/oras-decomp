// file: src/main/unsorted/_ZN5field11secret_base14SecretBaseViewD1Ev__DllUSSecretBase_0x0000B2DC.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllUSSecretBase:0x0000B2DC _ZN5field11secret_base14SecretBaseViewD1Ev
class t_DllUSSecretBase_00000660 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllUSSecretBase_00000660();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
    virtual void lf1();
    virtual void lf2();
    virtual void lf3();
};
extern "C" {
void f_DllUSSecretBase_00000638(void*);
void f_DllUSSecretBase_00000620(void*);
void f_DllUSSecretBase_00000640(void*);
void f_DllUSSecretBase_00000648(void*);
void f_DllUSSecretBase_00000650(void*);
void f_DllUSSecretBase_00000658(void*);
}

class Unk_MsgCallback {
public:
    virtual void mf0();
};
struct t_DllUSSecretBase_00000540 { ~t_DllUSSecretBase_00000540(); };  // known by their destructors
struct t_DllUSSecretBase_00000468 { ~t_DllUSSecretBase_00000468(); };
namespace field { namespace secret_base {
class SecretBaseView : public ::t_DllUSSecretBase_00000660, public ::Unk_InputListener, public ::Unk_MsgCallback {
public:
    virtual ~SecretBaseView();
    u8 pad_7C[0xC];
    Unk_Owned* m_88;
    Unk_Owned* m_8C;
    Unk_Owned* m_90;
    u8 pad_94[4];
    ::t_DllUSSecretBase_00000468* m_98;
    ::t_DllUSSecretBase_00000468* m_9C;
    u8 pad_A0[0x2C];
    ::t_DllUSSecretBase_00000540* m_CC;
    ::t_DllUSSecretBase_00000540* m_D0;
};
SecretBaseView::~SecretBaseView() {
    SafeDelete(m_D0);
    SafeDelete(m_CC);
    SafeDelete(m_98);
    SafeDelete(m_9C);
    if (m_90 != 0) {
        f_DllUSSecretBase_00000638(m_90);
        SafeDelete(m_90);
    }
    if (m_8C != 0) {
        f_DllUSSecretBase_00000638(m_8C);
        SafeDelete(m_8C);
    }
    f_DllUSSecretBase_00000620(m_5C);
    f_DllUSSecretBase_00000640(m_5C);
    f_DllUSSecretBase_00000648(this);
    if (m_88 != 0) {
        f_DllUSSecretBase_00000650(m_88);
        f_DllUSSecretBase_00000658(m_88);
        SafeDelete(m_88);
    }
}
} }
