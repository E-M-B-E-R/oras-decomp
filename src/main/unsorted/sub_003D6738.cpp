// file: src/main/unsorted/sub_003D6738__0x003D6738.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x003D6738 sub_003D6738 set=fpreg
struct Unk_Owner {
    u8 pad_0[0x18];
    void* m_manager;
};
struct t_001094C4 {
    t_001094C4(void* heap);
    virtual ~t_001094C4();
    u8 pad_4[0x14];
};
struct Unk_EventBase : t_001094C4 {
    Unk_EventBase(void* heap) : t_001094C4(heap), unk_18(0) {
        unk_1C = 0;
        unk_1D = 0;
    }
    u32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 pad_1E[0x5e];
};
struct t_005DF458 : Unk_EventBase {
    t_005DF458(void* heap) : Unk_EventBase(heap) {}
    virtual ~t_005DF458();
};
extern "C" void* sub_0012BC9C(void* manager);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void sub_003EDFEC(t_005DF458* event, Unk_Owner* owner);
inline void* operator new(unsigned int, void* memory) { return memory; }
extern "C" t_005DF458* sub_003D6738(Unk_Owner* owner) {
    void* manager = owner->m_manager;
    void* memory = sub_001235A8(0x7c, sub_0012BC9C(manager));
    t_005DF458* event = memory != 0 ? new (memory) t_005DF458(sub_0012BC9C(manager)) : 0;
    sub_003EDFEC(event, owner);
    return event;
}
