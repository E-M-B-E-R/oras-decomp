// file: src/main/unsorted/_ZN3app3bag10MainSystemD0Ev__DllBag_0x00011D64.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

extern "C" {
void f_DllBag_000009B8(void*);
}

class t_DllBag_000009C0 {
public:
    ~t_DllBag_000009C0();

    u8 pad_0[0x18];
};

struct Unk_BagLayout {
    u8 pad_0[0x30];
    void* m_30;
};

namespace app {
namespace tool {
namespace PaneList {
class CallBack {
public:
    virtual ~CallBack() {}
};
}
}
namespace bag {
class MainSystem : public tool::PaneList::CallBack {
public:
    virtual ~MainSystem();

    u32 unk_4;
    Unk_BagLayout* m_8;
    u8 pad_C[0x50];
    t_DllBag_000009C0 m_heap;
};
}
}

//! DllBag:0x00011D64 _ZN3app3bag10MainSystemD0Ev set=fpreg
app::bag::MainSystem::~MainSystem() {
    f_DllBag_000009B8(m_8->m_30);
}
