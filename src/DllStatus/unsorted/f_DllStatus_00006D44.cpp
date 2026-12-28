// file: src/main/unsorted/_ZN3app6status4Info3Vf2Ev__DllStatus_0x00006D44.cpp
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
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_00000290(void*, u32);
void f_DllStatus_00000298(void*, void*, u32, void*, u32);
extern void* data_DllStatus_00015530;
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

//! DllStatus:0x00006D44 _ZN3app6status4Info3Vf2Ev set=fpreg
void app::status::Info::Vf2() {
    void* screen = data_DllStatus_00015530;
    void* state = f_DllStatus_00000290(screen, 1);
    f_DllStatus_00000298(f_DllStatus_00000200(static_cast<util::G2dLayoutContainer*>(this), 0), screen, 1, state, 0);
}
