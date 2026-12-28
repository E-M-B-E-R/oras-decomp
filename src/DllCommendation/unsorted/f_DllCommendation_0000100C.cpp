// file: src/main/unsorted/_ZN3app12commendation4ViewD0Ev__DllCommendation_0x0000100C.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllCommendation:0x0000100C _ZN3app12commendation4ViewD0Ev set=fpreg
class t_DllCommendation_00000350 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllCommendation_00000350();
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
class Unk_Listener {
public:
    virtual void Listener_vf0();
};
extern "C" {
void f_DllCommendation_000001F0(u32, u32, u32);
void f_DllCommendation_00000340(void*);
void f_DllCommendation_00000348(void*);
}
extern "C" bool f_DllCommendation_00000338(void*);
namespace app { namespace commendation {
class View : public ::t_DllCommendation_00000350, public ::Unk_Listener {
public:
    virtual ~View();
    u8 pad_78[0x24];
    ::Unk_Owned* m_9C;
    u8 pad_A0[4];
    ::Unk_Owned* m_A4;
};
View::~View() {
    if (m_9C != 0) {
        delete m_9C;
        m_9C = 0;
    }
    if (m_A4 != 0) {
        if (!f_DllCommendation_00000338(m_A4)) {
            f_DllCommendation_000001F0(0, 0, 0);
        }
        if (m_A4 != 0) {
            delete m_A4;
            m_A4 = 0;
        }
    }
    f_DllCommendation_00000340(this);
    f_DllCommendation_00000348(this);
}
} }
