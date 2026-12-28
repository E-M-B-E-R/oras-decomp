// file: src/main/unsorted/_ZN3app7townmap10MainSystemD1Ev__DllTownmap_0x00001878.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the type information has them.
//! DllTownmap:0x00001878 _ZN3app7townmap10MainSystemD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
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
class t_DllTownmap_000002E0 { public: ~t_DllTownmap_000002E0(); u32 unk_0[9]; };  // app::util::Heap
extern "C" void f_DllTownmap_000002B0(t_DllTownmap_000002E0* heap);
namespace app { namespace townmap {
class MainSystem {
public:
    virtual ~MainSystem();
    void CloseView() {
        if (m_18 != 0) {
            m_18->Close();
            m_18 = 0;
        }
    }
    u8 pad_4[0x14];
    ::Unk_View* m_18;
    ::Unk_Owned* m_1C;
    ::t_DllTownmap_000002E0 m_heap;
};
MainSystem::~MainSystem() {
    CloseView();
    if (m_1C != 0) {
        delete m_1C;
        m_1C = 0;
    }
    f_DllTownmap_000002B0(&m_heap);
}
} }
