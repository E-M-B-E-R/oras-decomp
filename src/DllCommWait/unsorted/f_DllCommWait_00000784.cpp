// file: src/main/unsorted/_ZN6netapp9comm_wait10MainSystemD1Ev__DllCommWait_0x00000784.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllCommWait_000001C0(void*);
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
class t_DllCommWait_000001E0 {
public:
    ~t_DllCommWait_000001E0();
    u8 unk_0[0x18];
};
namespace netapp {
namespace comm_wait {
class MainSystem {
public:
    virtual ~MainSystem();
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllCommWait_000001C0(&m_heap);
    }
    ::Unk_Window* m_window;
    ::t_DllCommWait_000001E0 m_heap;
};
}  // namespace comm_wait
}  // namespace netapp
namespace netapp {
namespace comm_wait {
//! DllCommWait:0x00000784 _ZN6netapp9comm_wait10MainSystemD1Ev
MainSystem::~MainSystem() {
    Release();
}
}  // namespace comm_wait
}  // namespace netapp
