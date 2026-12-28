// file: src/main/unsorted/_ZN6netapp4sbqr16SecretBaseQRViewD1Ev__DllSecretBaseQR_0x00003D38.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllSecretBaseQR:0x00003D38 _ZN6netapp4sbqr16SecretBaseQRViewD1Ev
class Unk_QRPart {
public:
    virtual ~Unk_QRPart();
};
class Unk_QRScreen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
extern "C" {
void f_DllSecretBaseQR_000006C0(void* a, u32 on);
void f_DllSecretBaseQR_000006C8(Unk_QRPart* part);
void f_DllSecretBaseQR_000006D0(Unk_QRPart* part);
void f_DllSecretBaseQR_00000190(void* memory);
void f_DllSecretBaseQR_00000200(void* view, u32 on);
void f_DllSecretBaseQR_000006D8(void* a);
void f_DllSecretBaseQR_000006E0(void* view);
void f_DllSecretBaseQR_000006E8(void* view);
}
class t_DllSecretBaseQR_000001F8 {  // known by its destructor
public:
    ~t_DllSecretBaseQR_000001F8();
    void operator delete(void* memory) { f_DllSecretBaseQR_00000190(memory); }
};
class t_DllSecretBaseQR_000006F0 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllSecretBaseQR_000006F0();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x14];
};
class Unk_QRListener {
public:
    virtual void Listener_vf0();
};
class Unk_QRInput {
public:
    virtual void Input_vf0();
};
namespace netapp {
namespace sbqr {
class SecretBaseQRView : public ::t_DllSecretBaseQR_000006F0, public ::Unk_QRListener, public ::Unk_QRInput {
public:
    virtual ~SecretBaseQRView();
    u8 pad_7C[0xC];
    ::Unk_QRPart* unk_88;
    ::t_DllSecretBaseQR_000001F8* unk_8C;
    u8 pad_90[4];
    ::Unk_QRPart* unk_94;
    ::Unk_QRPart* unk_98;
    u8 pad_9C[0x158];
    ::Unk_QRScreen* unk_1F4;
    u8 pad_1F8[4];
    ::Unk_QRPart* unk_1FC;
    u8 pad_200[0x14];
    ::Unk_QRPart* unk_214;
};
SecretBaseQRView::~SecretBaseQRView() {
    f_DllSecretBaseQR_000006C0(unk_5C, 0);
    if (unk_214 != 0) {
        f_DllSecretBaseQR_000006C8(unk_214);
        f_DllSecretBaseQR_000006D0(unk_214);
        if (unk_214 != 0) {
            delete unk_214;
            unk_214 = 0;
        }
    }
    if (unk_1FC != 0) {
        delete unk_1FC;
        unk_1FC = 0;
    }
    if (unk_1F4 != 0) {
        unk_1F4->Close();
        unk_1F4 = 0;
    }
    if (unk_8C != 0) {
        delete unk_8C;
        unk_8C = 0;
    }
    if (unk_98 != 0) {
        delete unk_98;
        unk_98 = 0;
    }
    if (unk_94 != 0) {
        delete unk_94;
        unk_94 = 0;
    }
    f_DllSecretBaseQR_00000200(this, 1);
    if (unk_88 != 0) {
        delete unk_88;
        unk_88 = 0;
    }
    f_DllSecretBaseQR_000006D8(unk_5C);
    f_DllSecretBaseQR_000006E0(this);
    f_DllSecretBaseQR_000006E8(this);
}
}
}
