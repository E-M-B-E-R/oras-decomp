// file: src/main/unsorted/sub_003D67A8__0x003D67A8.cpp
// The same shape as 0x003D6738 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003D67A8 sub_003D67A8 set=fpreg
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
struct t_005DF4E0 : Unk_EventBase {
    t_005DF4E0(void* heap) : Unk_EventBase(heap) {}
    virtual ~t_005DF4E0();
};
extern "C" void* sub_0012BC9C(void* manager);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void sub_003EDFEC(t_005DF4E0* event, Unk_Owner* owner);
inline void* operator new(unsigned int, void* memory) { return memory; }
extern "C" t_005DF4E0* sub_003D67A8(Unk_Owner* owner) {
    void* manager = owner->m_manager;
    void* memory = sub_001235A8(0x7c, sub_0012BC9C(manager));
    t_005DF4E0* event = memory != 0 ? new (memory) t_005DF4E0(sub_0012BC9C(manager)) : 0;
    sub_003EDFEC(event, owner);
    return event;
}
