// file: src/main/unsorted/_ZN3app3pss12pss_favorite10MainSystemD1Ev__DllPssFavorite_0x000006B8.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllPssFavorite_000001A8(void*);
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
class t_DllPssFavorite_000001B0 {
public:
    ~t_DllPssFavorite_000001B0();
    u8 unk_0[0x18];
};
namespace app {
namespace pss {
namespace pss_favorite {
class PssFavoriteUIListener {
public:
    virtual void Vf0();
};
}  // namespace pss_favorite
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_favorite {
class MainSystem : public ::app::pss::pss_favorite::PssFavoriteUIListener {
public:
    virtual ~MainSystem();
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllPssFavorite_000001A8(&m_heap);
    }
    ::Unk_Window* m_window;
    ::t_DllPssFavorite_000001B0 m_heap;
};
}  // namespace pss_favorite
}  // namespace pss
}  // namespace app
namespace app {
namespace pss {
namespace pss_favorite {
//! DllPssFavorite:0x000006B8 _ZN3app3pss12pss_favorite10MainSystemD1Ev
MainSystem::~MainSystem() {
    Release();
}
}  // namespace pss_favorite
}  // namespace pss
}  // namespace app
