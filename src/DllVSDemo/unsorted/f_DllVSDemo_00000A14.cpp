// file: src/main/unsorted/_ZN3app7vs_demo10MainSystemD1Ev__DllVSDemo_0x00000A14.cpp
//! DllVSDemo:0x00000A14 _ZN3app7vs_demo10MainSystemD1Ev
#include "types.h"
struct t_DllVSDemo_000001F0 { ~t_DllVSDemo_000001F0(); };
void f_DllVSDemo_000001E8(t_DllVSDemo_000001F0* heap);
class Unk_VSDemo_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_VSDemo_View();
    u8 pad_4[0x78];
    u32 m_7C;

    void SetMode(bool mode) { m_7C = mode ? 1 : 0; }
};
class Unk_VSDemo_Sub {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~Unk_VSDemo_Sub();
    virtual void vf9();
    virtual void vf10();
};
namespace app {
namespace vs_demo {
class VSDemoUIListener {
public:
    virtual ~VSDemoUIListener() {}
};
class MainSystem : public VSDemoUIListener {
public:
    virtual ~MainSystem();
    Unk_VSDemo_View* m_4;
    Unk_VSDemo_Sub* m_8;
    t_DllVSDemo_000001F0 m_heap;
};
static inline void Release(MainSystem* me) {
    if (me->m_4) {
        me->m_4->SetMode(false);
    }
    if (me->m_8) {
        me->m_8->vf10();
        if (me->m_8) {
            delete me->m_8;
            me->m_8 = 0;
        }
    }
    if (me->m_4) {
        delete me->m_4;
        me->m_4 = 0;
    }
    f_DllVSDemo_000001E8(&me->m_heap);
}
MainSystem::~MainSystem() {
    Release(this);
}
}
}
