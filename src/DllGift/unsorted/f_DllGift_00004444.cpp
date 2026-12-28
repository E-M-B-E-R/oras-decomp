// file: src/main/unsorted/_ZN6netapp4gift14WonderGiftProcD0Ev__DllGift_0x00004444.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllGift:0x00004444 _ZN6netapp4gift14WonderGiftProcD0Ev
extern "C" void f_DllGift_00000180(void* memory);
class t_DllGift_00000510 {
public:
    ~t_DllGift_00000510();
    u32 unk_0[6];
};
struct Unk_GiftListenerA {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
};
struct Unk_GiftListenerB {
    virtual void b0();
    virtual void b1();
    virtual void b2();
};
struct Unk_GiftListenerC {
    virtual void c0();
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_14 != 0) {
            f_DllGift_00000180(m_14);
            m_14 = 0;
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    u8 pad_4[0x10];
    void* m_14;
    u32 unk_18;
    u32 unk_1C;
};
}
}
namespace netapp {
namespace gift {
class WonderGiftProc : public ::gfl::proc::BaseProcess, public ::Unk_GiftListenerA, public ::Unk_GiftListenerB, public ::Unk_GiftListenerC {
public:
    virtual ~WonderGiftProc();
    ::t_DllGift_00000510 m_2C;
};
WonderGiftProc::~WonderGiftProc() {
}
}
}
