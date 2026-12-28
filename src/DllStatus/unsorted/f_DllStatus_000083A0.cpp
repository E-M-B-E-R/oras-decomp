// file: src/main/unsorted/_ZN3app6status4InfoD1Ev__DllStatus_0x000083A0.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace util {
class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();

    u8 pad_4[0x10];
};
}
}

namespace app {
namespace status {
class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};
}
}

class t_DllStatus_00000318 {
public:
    virtual ~t_DllStatus_00000318();

    u32 unk_4;
};

extern "C" {
void f_DllStatus_00000410(void*);
}

namespace app {
namespace status {
class Info : public IDrawer, public util::G2dLayoutContainer, public t_DllStatus_00000318 {
public:
    virtual ~Info();
    virtual void Vf2();

    Unk_Owned* m_24;
    Unk_Owned* m_28[6];
};
}
}

//! DllStatus:0x000083A0 _ZN3app6status4InfoD1Ev set=fpreg
app::status::Info::~Info() {
    for (u8 i = 0; i < 6; i++) {
        if (m_28[i] != 0) {
            delete m_28[i];
            m_28[i] = 0;
        }
    }
    SafeDelete(m_24);
    f_DllStatus_00000410(static_cast<util::G2dLayoutContainer*>(this));
}
