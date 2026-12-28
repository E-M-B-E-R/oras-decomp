// file: src/main/unsorted/sub_0052B1FC__0x0052B1FC.cpp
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
//! 0x0052B1FC sub_0052B1FC
extern "C" void sub_003EFAFC();
extern "C" void sub_003EF9B4();
namespace field {
class EventFieldClose : public t_001094C4 {
public:
    EventFieldClose(Unk_Heap* heap) : t_001094C4(heap), unk_18(0), unk_1C(2), unk_28(0) {
        unk_20 = sub_003EFAFC;
        unk_24 = sub_003EF9B4;
    }
    virtual ~EventFieldClose();
    virtual bool v2();
    u32 unk_18;
    u8 unk_1C;
    void (*unk_20)();
    void (*unk_24)();
    u32 unk_28;
};
}
extern "C" field::EventFieldClose* sub_0052B1FC(Unk_Events* manager) {
    return Unk_AddEvent<field::EventFieldClose>(manager);
}
