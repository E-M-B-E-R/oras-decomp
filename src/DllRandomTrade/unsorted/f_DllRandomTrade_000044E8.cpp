// file: src/main/unsorted/_ZN6netapp11randomtrade4ProcD1Ev__DllRandomTrade_0x000044E8.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllRandomTrade:0x000044E8 _ZN6netapp11randomtrade4ProcD1Ev
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_Handle {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
class t_DllRandomTrade_000008F0 {
public:
    ~t_DllRandomTrade_000008F0();
    u32 unk_0[4];
};
class t_DllRandomTrade_000008F8 {  // the heap of app::util
public:
    ~t_DllRandomTrade_000008F8();
    u32 unk_0[6];
};
extern "C" {
void f_DllRandomTrade_00000180(void* memory);
void* f_DllRandomTrade_00000470();
void f_DllRandomTrade_000008E8(void* a0);
}
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllRandomTrade_00000180(unk_14);
            unk_14 = 0;
        }
    }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x10];
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
};
}
}
namespace netapp {
namespace randomtrade {
class Proc : public gfl::proc::BaseProcess {
public:
    virtual ~Proc();
    u8 pad_20[8];
    Unk_Handle* unk_28;
    Unk_Handle* unk_2C;
    Unk_Owned* unk_30;
    u8 pad_34[0x738];
    Unk_Owned* unk_76C;
    Unk_Owned* unk_770;
    t_DllRandomTrade_000008F8 m_heap;
    void* unk_78C;
    u32 unk_790;
    Unk_Owned* unk_794;
    u8 pad_798[0x10];
    t_DllRandomTrade_000008F0 unk_7A8;
};
Proc::~Proc() {
    if (unk_76C != 0) {
        delete unk_76C;
        unk_76C = 0;
    }
    if (unk_770 != 0) {
        delete unk_770;
        unk_770 = 0;
    }
    delete unk_30;
    if (unk_28 != 0) {
        unk_28->Release();
    }
    if (unk_2C != 0) {
        unk_2C->Release();
    }
    if (unk_794 != 0) {
        delete unk_794;
        unk_794 = 0;
    }
    f_DllRandomTrade_00000180(unk_78C);
    f_DllRandomTrade_000008E8(f_DllRandomTrade_00000470());
}
}
}
