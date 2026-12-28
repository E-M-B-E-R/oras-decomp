// file: src/main/unsorted/_ZN3app12hologrammail11NetworkProcD0Ev__DllHologramMail_0x00001D84.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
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

//! DllHologramMail:0x00001D84 _ZN3app12hologrammail11NetworkProcD0Ev set=fpreg
extern "C" void f_DllHologramMail_00000320(void* memory);
class t_DllHologramMail_00000318 {
public:
    ~t_DllHologramMail_00000318();
    u32 unk_0[9];
};
extern "C" void f_DllHologramMail_00000310(t_DllHologramMail_00000318* heap);
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllHologramMail_00000320(m_14);
            m_14 = 0;
        }
    }
    virtual bool Vf2();
    virtual bool Vf3();
    virtual void Vf4();
    virtual bool Vf5();
    u8 pad_4[0x10];
    void* m_14;
    u8 pad_18[8];
};
}
}
namespace app {
namespace hologrammail {
class NetworkProc : public gfl::proc::BaseProcess {
public:
    virtual ~NetworkProc();
    u8 pad_20[0x10];
    t_DllHologramMail_00000318 m_heap;
};
NetworkProc::~NetworkProc() {
    f_DllHologramMail_00000310(&m_heap);
}
}
}
