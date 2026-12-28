// file: src/main/unsorted/_ZN6netapp5eshop9EShopViewD1Ev__DllEshop_0x00002610.cpp
#include "types.h"
// Class names are the game's; the other names are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
class t_DllEshop_00000530 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllEshop_00000530();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x14];
};
class Unk_Listener {
public:
    virtual void Listener_vf0();
};
extern "C" {
void f_DllEshop_000004C8(void*, u32);
void f_DllEshop_00000188(void*);
void f_DllEshop_000001C0(void*, u32);
void f_DllEshop_00000518(void*);
void f_DllEshop_00000520(void*);
void f_DllEshop_00000528(void*);
}
class t_DllEshop_000001B8 {  // known by its destructor
public:
    ~t_DllEshop_000001B8();
    void operator delete(void* memory) { f_DllEshop_00000188(memory); }
};
//! DllEshop:0x00002610 _ZN6netapp5eshop9EShopViewD1Ev
namespace netapp { namespace eshop {
class EShopView : public ::t_DllEshop_00000530, public ::Unk_Listener {
public:
    virtual ~EShopView();
    u8 pad_78[0xC];
    ::Unk_Owned* m_84;
    ::t_DllEshop_000001B8* m_88;
    u8 pad_8C[4];
    ::Unk_Owned* m_90;
    ::Unk_Owned* m_94;
    u8 pad_98[0x98];
    ::Unk_Owned* m_130;
    ::Unk_Owned* m_134;
};
EShopView::~EShopView() {
    f_DllEshop_000004C8(unk_5C, 0);
    if (m_130 != 0) {
        delete m_130;
        m_130 = 0;
    }
    if (m_134 != 0) {
        delete m_134;
        m_134 = 0;
    }
    if (m_88 != 0) {
        delete m_88;
        m_88 = 0;
    }
    if (m_94 != 0) {
        delete m_94;
        m_94 = 0;
    }
    if (m_90 != 0) {
        delete m_90;
        m_90 = 0;
    }
    f_DllEshop_000001C0(this, 1);
    if (m_84 != 0) {
        delete m_84;
        m_84 = 0;
    }
    f_DllEshop_00000518(unk_5C);
    f_DllEshop_00000520(this);
    f_DllEshop_00000528(this);
}
} }
