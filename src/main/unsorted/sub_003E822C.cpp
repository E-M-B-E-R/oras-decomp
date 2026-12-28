// file: src/main/unsorted/_ZN5field16EventShopBuyCallD0Ev.cpp
#include "types.h"

// Names and layout are guesses; offsets are from the binary.
// base: gamesystem::GameEvent (vtable 0x005D47C0, empty destructor at code.bin 0x001E838C)
struct t_001E838C {
    virtual ~t_001E838C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// member at +0x28 with empty out-of-line constructor/destructor; the address
// 0x003E8460 (a lone return right after this class's code) is a guess
struct t_003E8460 {
    ~t_003E8460();
    u8 pad[0x234];
};

// app::util::Heap (vtable 0x005DD490, destructor at code.bin 0x003612E8)
struct Unk_main_vtable_005DD490 {
    virtual ~Unk_main_vtable_005DD490();
    void sub_00361208();
};

namespace field {

class EventShopBuyCall : public t_001E838C {
public:
    virtual ~EventShopBuyCall();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 pad_04[0x24];
    t_003E8460 m_states;
    Unk_main_vtable_005DD490 m_heap;
};

//! 0x003E822C _ZN5field16EventShopBuyCallD0Ev set=fpreg
EventShopBuyCall::~EventShopBuyCall()
{
    m_heap.sub_00361208();
}

}  // namespace field
