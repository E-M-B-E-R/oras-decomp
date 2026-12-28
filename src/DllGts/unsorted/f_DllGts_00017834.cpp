// file: src/main/unsorted/_ZN6netapp3gts19SelectionMainSystemD0Ev__DllGts_0x00017834.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllGts_0000031C(void*);
class Unk_Window {  // a window, closed by its own method
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
};
class t_DllGts_0000032C {  // a member type known by its destructor
public:
    ~t_DllGts_0000032C();
    u8 unk_0[0x18];
};
namespace netapp {
namespace gts {
class GtsSubSystem {
public:
    virtual void Vf0();
    u8 pad_4[0x1C];
};
}  // namespace gts
}  // namespace netapp
namespace netapp {
namespace gts {
class SelectionMainSystem : public ::netapp::gts::GtsSubSystem {
public:
    virtual ~SelectionMainSystem();
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllGts_0000031C(&m_heap);
    }
    ::Unk_Window* m_window;
    ::t_DllGts_0000032C m_heap;
};
}  // namespace gts
}  // namespace netapp
namespace netapp {
namespace gts {
//! DllGts:0x00017834 _ZN6netapp3gts19SelectionMainSystemD0Ev
SelectionMainSystem::~SelectionMainSystem() {
    Release();
}
}  // namespace gts
}  // namespace netapp
