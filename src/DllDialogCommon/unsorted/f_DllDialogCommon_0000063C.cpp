// file: src/main/unsorted/_ZN3app6dialog10MainSystemD1Ev__DllDialogCommon_0x0000063C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllDialogCommon_000001A8(void*);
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
class t_DllDialogCommon_000001E8 {
public:
    ~t_DllDialogCommon_000001E8();
    u8 unk_0[0x18];
};
namespace app {
namespace dialog {
class DialogCommonUIListener {
public:
    virtual void Vf0();
};
}  // namespace dialog
}  // namespace app
namespace app {
namespace dialog {
class MainSystem : public ::app::dialog::DialogCommonUIListener {
public:
    virtual ~MainSystem();
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllDialogCommon_000001A8(&m_heap);
    }
    ::Unk_Window* m_window;
    ::t_DllDialogCommon_000001E8 m_heap;
};
}  // namespace dialog
}  // namespace app
namespace app {
namespace dialog {
//! DllDialogCommon:0x0000063C _ZN3app6dialog10MainSystemD1Ev
MainSystem::~MainSystem() {
    Release();
}
}  // namespace dialog
}  // namespace app
