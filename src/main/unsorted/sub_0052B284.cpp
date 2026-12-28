// file: src/main/unsorted/sub_0052B284__0x0052B284.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
class Unk_Heap;
class Unk_Events;
class t_001094C4 {  // the base event, known by its constructor
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x14];
};
extern "C" Unk_Heap* sub_0012BC9C(Unk_Events* manager);
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
extern "C" void sub_00108D40(Unk_Events* manager, t_001094C4* event);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
template <class T>
T* Unk_AddEvent(Unk_Events* manager) {
    T* event = new (sub_0012BC9C(manager)) T(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
//! 0x0052B284 sub_0052B284 set=fpreg
namespace field {
class EventScriptCall : public t_001094C4 {
public:
    EventScriptCall(Unk_Heap* heap)
        : t_001094C4(heap), unk_18(0), unk_1C(1), unk_20(0), unk_24(0), unk_28(9), unk_29(0), unk_2C(0) {}
    virtual ~EventScriptCall();
    virtual bool v2();
    u32 unk_18;
    u8 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u8 unk_28;
    u8 unk_29;
    u32 unk_2C;
};
}
extern "C" field::EventScriptCall* sub_0052B284(Unk_Events* manager) {
    return Unk_AddEvent<field::EventScriptCall>(manager);
}
