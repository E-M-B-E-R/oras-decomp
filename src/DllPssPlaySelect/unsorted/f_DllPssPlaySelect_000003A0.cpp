// file: src/main/unsorted/_ZN3app3pss15pss_play_select10MainSystemD0Ev__DllPssPlaySelect_0x000003A0.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssPlaySelect_000001B0(void*);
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
class t_DllPssPlaySelect_000001B8 {
public:
    ~t_DllPssPlaySelect_000001B8();
    u8 unk_0[0x18];
};
namespace app {
namespace pss {
namespace pss_play_select {
class PssPlaySelectUIListener {
public:
    virtual void Vf0();
};
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_play_select {
class MainSystem : public ::app::pss::pss_play_select::PssPlaySelectUIListener {
public:
    virtual ~MainSystem();
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllPssPlaySelect_000001B0(&m_heap);
    }
    ::Unk_Window* m_window;
    ::t_DllPssPlaySelect_000001B8 m_heap;
};
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_play_select {
//! DllPssPlaySelect:0x000003A0 _ZN3app3pss15pss_play_select10MainSystemD0Ev
MainSystem::~MainSystem() {
    Release();
}
}  // namespace pss_play_select
}  // namespace pss
}  // namespace app
