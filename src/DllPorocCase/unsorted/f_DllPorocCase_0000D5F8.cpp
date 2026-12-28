// file: src/main/unsorted/_ZN3app10poroc_case7blender10View_UpperD0Ev__DllPorocCase_0x0000D5F8.cpp
#include "types.h"

// The destructor of the blender's upper view. Class names are the game's, except the Unk_ and t_ ones; the
// fields and what the called steps do are guesses.

class t_DllPorocCase_00000C84 {
public:
    ~t_DllPorocCase_00000C84();
};

extern "C" {
void f_DllPorocCase_00000B3C(void*);
void f_DllPorocCase_00000C8C(void*);
void f_DllPorocCase_000004EC(void*);
void f_DllPorocCase_0000020C(void*);
}

// app::ui::UIView
class t_DllPorocCase_00000214 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPorocCase_00000214();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 unk_4[0x58];
    void* m_5C;
    u8 unk_60[0x14];
};

namespace print {
class MsgCallback {
public:
    virtual void MsgCallback_vf0();
};
}

namespace app {
namespace poroc_case {
namespace blender {
class View_Upper : public t_DllPorocCase_00000214, public print::MsgCallback {
public:
    virtual ~View_Upper();
    virtual u32 vf12(u32 a1);
    u8 unk_78[8];
    t_DllPorocCase_00000C84* m_80;
};
}
}
}

//! DllPorocCase:0x0000D5F8 _ZN3app10poroc_case7blender10View_UpperD0Ev set=fpreg
app::poroc_case::blender::View_Upper::~View_Upper() {
    if (m_80 != 0) {
        delete m_80;
        m_80 = 0;
    }
    f_DllPorocCase_00000B3C(m_5C);
    f_DllPorocCase_00000C8C(m_5C);
    f_DllPorocCase_000004EC(this);
    f_DllPorocCase_0000020C(this);
}
